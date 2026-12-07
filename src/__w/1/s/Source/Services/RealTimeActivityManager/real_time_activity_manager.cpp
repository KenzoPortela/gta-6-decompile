#include "fd_prelude.h"
#include "imports.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_manager.h"
#include "__w/1/s/Source/Services/Achievements/achievements_api.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_connection.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "__w/1/s/Source/Shared/user.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_141b332b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_1455ea160.h"
#include "americas/src/sub_story/game/network/network_1455ea590.h"
#include "americas/src/sub_story/game/network/network_1455eae20.h"
#include "americas/src/sub_story/game/network/network_1455eb6f0.h"
#include "americas/src/sub_story/game/network/network_1455eb7d0.h"
#include "americas/src/sub_story/game/network/network_1455eb890.h"
#include "americas/src/sub_story/game/network/network_1455eec70.h"
#include "americas/src/sub_story/game/network/network_1455fa210.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"
#include "americas/src/sub_story/game/network/network_1456138c0.h"
#include "americas/src/sub_story/game/network/network_1456138f0.h"
#include "americas/src/sub_story/game/network/network_145613940.h"
#include "americas/src/sub_story/game/network/network_145613950.h"
#include "americas/src/sub_story/game/network/network_145614340.h"
#include "americas/src/sub_story/game/network/network_145614570.h"
#include "americas/src/sub_story/game/network/network_145614dd0.h"
#include "americas/src/sub_story/game/network/network_145615060.h"
#include "americas/src/sub_story/game/network/network_14563a590.h"
uint64_t std__Throw_C_error(FD_ANYARGS);

uint64_t xbox__services__real_time_activity__RealTimeActivityManager__dtor(struct s_14563a720_0 *a1)
{
    struct s_14563a720_33 *v1;
    uint64_t v2;
    struct std__Ref_count_obj_alloc3_Ta0a767e2 *v3;
    uint32_t v4;

    HCTraceImplMessage(&g_1467e2070, 5, "xbox::services::real_time_activity::RealTimeActivityManager::~RealTimeActivityManager");
    _Mtx_destroy_in_situ(((char *)((void *)a1)) + 112);
    v1 = ((struct s_1455f7700_32 *)(*(ptr_u *)(a1->f0x58_64 + 8)));
    while (v1->f0x19_8 == 0) {
        sub_1455f95c0(((char *)((void *)a1)) + 88, ((char *)((void *)a1)) + 88, ((struct s_1455f7700_32 *)(v1->f0x10_64)));
        v1 = (struct s_14563a720_33 *)v1->f0x0_64;
        sub_145613720();
    }
    sub_145613720();
    sub_14563b8a0(((char *)((void *)a1)) + 64, ((char *)((void *)a1)) + 64, ((struct s_14563a590_33 *)(*(uint64_u *)(a1->f0x40_64 + 8))));
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x40_64, 0);
    sub_14563b8a0(((char *)((void *)a1)) + 48, ((char *)((void *)a1)) + 48, ((struct s_14563a590_33 *)(*(uint64_u *)(a1->f0x30_64 + 8))));
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x30_64, 0);
    sub_145613940(((char *)((void *)a1)) + 32);
    sub_14563b930(((char *)((void *)a1)) + 16, ((char *)((void *)a1)) + 16, ((struct s_14563a590_32 *)(*(uint64_u *)(a1->f0x10_64 + 8))));
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x10_64, 0);
    v3 = (struct std__Ref_count_obj_alloc3_Ta0a767e2 *)a1->f0x8_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
        if (v4 != 1) {
            v2 = v4;
        } else {
            v2 = v3->vt->vf1(v3);
        }
    }
    return v2;
}

void sub_14563a830(struct s_14563a830_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_14563a830_32 *v3;
    struct s_14563a830_33 *v4;
    uint64_t v5;
    struct s_14563a830_34 *v6;
    struct s_14563a830_35 *v7, *v8, *v9, *v10, *v11;
    uint8_t local_48[25];
    uint8_t local_28[32];

    v1 = ((char *)((void *)a1)) + 112;
    *(ptr_u *)&local_48[16] = v1;
    *(uint8_t *)&local_48[24] = 0;
    v2 = (uint32_t)_Mtx_lock(v1);
    if (v2 != 0) {
        std__Throw_C_error(v2);
        __trap("bp");
    }
    *(uint8_t *)&local_48[24] = 1;
    v3 = (struct s_14563a830_32 *)a1->f0x30_64;
    sub_14563b8a0(((char *)((void *)a1)) + 48, ((char *)((void *)a1)) + 48, ((struct s_14563a590_33 *)(v3->f0x8_64)));
    v3->f0x8_64 = (uint64_t)v3;
    v3->f0x0_64 = (uint64_t)v3;
    v3->f0x10_64 = (uint64_t)v3;
    a1->f0x38_64 = 0;
    *(uint128_u *)local_48 = 0;
    v4 = (struct s_14563a830_33 *)sub_1456136d0();
    if (v4 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v4->f0x0_64 = (uint64_t)v4;
    v4->f0x8_64 = (uint64_t)v4;
    v4->f0x10_64 = (uint64_t)v4;
    v4->f0x18_16 = 257;
    *(uint64_u *)local_48 = a1->f0x10_64;
    a1->f0x10_64 = (uint64_t)v4;
    v5 = *(uint64_u *)&local_48[8];
    *(uint64_u *)&local_48[8] = a1->f0x18_64;
    a1->f0x18_64 = v5;
    sub_14563b930(((char *)((void *)a1)) + 16, ((char *)((void *)a1)) + 16, ((struct s_14563a590_32 *)(v4->f0x8_64)));
    v4->f0x8_64 = (uint64_t)v4;
    v4->f0x0_64 = (uint64_t)v4;
    v4->f0x10_64 = (uint64_t)v4;
    a1->f0x18_64 = 0;
    if ((uint64_t)a1 == 0xffffffffffffff90) {
        sub_1455f5bc0(1);
    }
    _Mtx_unlock(v1);
    *(uint8_t *)&local_48[24] = 0;
    v6 = ((struct s_14563a830_34 *)(*(ptr_u *)local_48));
    v7 = (struct s_14563a830_35 *)v6->f0x0_64;
    if (v7->f0x19_8 == 0) {
        do {
            sub_14565e9c0(((struct s_14565e9c0_0 *)(v7->f0x28_64)));
            v8 = (struct s_14563a830_35 *)v7->f0x10_64;
            if (v8->f0x19_8 == 0) {
                v7 = (struct s_14563a830_35 *)v8->f0x0_64;
                if (v7->f0x19_8 != 0) {
                    v7 = v8;
                    continue;
                }
                for (;;) {
                    v9 = (struct s_14563a830_35 *)v7->f0x0_64;
                    if (v9->f0x19_8 == 0) {
                        v7 = v9;
                    } else {
                        break;
                    }
                }
            } else {
                v10 = (struct s_14563a830_35 *)v7->f0x8_64;
                if (v10->f0x19_8 == 0) {
                    while ((uint64_t)v7 == v10->f0x10_64) {
                        v11 = (struct s_14563a830_35 *)v10->f0x8_64;
                        if (v11->f0x19_8 != 0) {
                            v10 = v11;
                            break;
                        }
                        v7 = v10;
                        v10 = v11;
                    }
                }
                v7 = v10;
            }
        } while (v7->f0x19_8 == 0);
        v6 = ((struct s_14563a830_34 *)(*(ptr_u *)local_48));
    }
    sub_14563b930(local_48, local_48, ((struct s_14563a590_32 *)(v6->f0x8_64)));
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_48, 0);
    return;
}

void sub_14563aa10(struct s_14563aa10_0 *a1, struct s_145615980_0 *a2, struct s_14563aa10_2 *a3)
{
    void *v1, *v20, *v23, *v24;
    uint32_t v2, v10, v12, v18, v26, v27, v28;
    uint64_t v3, v8, v11, v14, v21, v22;
    struct s_14563aa10_32 *v4, *v5, *v7;
    uint8_t v6;
    struct s_14563aa10_33 *v9, *v15, *v17;
    bool v13, v16;
    struct xbox__services__Function_Tafcaf13e__Callable_Tfb3ec937 *v19;
    struct s_14563aa10_34 *v25;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[16];
    uint8_t local_50[24];
    uint8_t shadow_2[16];

    if (a3->f0x0_64 != 0) {
        v1 = ((char *)((void *)a1)) + 112;
        v2 = (uint32_t)_Mtx_lock(v1);
        if (v2 != 0) {
            std__Throw_C_error(v2);
            __trap("bp");
        }
        v3 = sub_145615980(a2);
        v4 = (struct s_14563aa10_32 *)a1->f0x10_64;
        v5 = (struct s_14563aa10_32 *)v4->f0x8_64;
        v6 = v5->f0x19_8;
        v7 = v4;
        for (; v6 == 0; v6 = v5->f0x19_8) {
            if (v5->f0x20_64 >= v3) {
                v7 = v5;
                v5 = (struct s_14563aa10_32 *)v5->f0x0_64;
            } else {
                v5 = (struct s_14563aa10_32 *)v5->f0x10_64;
            }
        }
        if (v7->f0x19_8 == 0) {
            if (v3 >= v7->f0x20_64 && v7 != v4) {
                *(uint64_u *)&shadow_2[8] = v7->f0x28_64;
                v8 = sub_145615980(a2);
                v9 = (struct s_14563aa10_33 *)a1->f0x8_64;
                if (v9 == NULL) {
                    sub_1455eb7b0();
                }
                v10 = v9->f0x8_32;
                if (v10 == 0) {
                    sub_1455eb7b0();
                }
                v11 = v10;
                for (;;) {
                    v12 = atomic_cas32((uint64_t)&v9->f0x8_32, (uint32_t)v11, (uint32_t)(v11 + 1));
                    v13 = (uint32_t)v11 == v12;
                    v11 = v13 ? v11 : (uint64_t)v12;
                    if (v13) break;
                    if ((uint32_t)v11 == 0) {
                        sub_1455eb7b0();
                    }
                }
                v14 = a1->f0x0_64;
                v15 = (struct s_14563aa10_33 *)a1->f0x8_64;
                v16 = v15 == NULL;
                if (v16) {
                    v14 = 0;
                    v17 = NULL;
                } else {
                    v18 = atomic_add32((uint64_t)&v15->f0xc_32, 1);
                    v17 = v15;
                }
                v19 = (struct xbox__services__Function_Tafcaf13e__Callable_Tfb3ec937 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(32, 0);
                if (v19 == NULL) {
                    ((struct class_146623640 *)((struct class_146623640 *)local_50))->ctor_4();
                    _CxxThrowException(local_50, &g_1467e1988);
                }
                v19->vt = ((struct xbox__services__Function_Tafcaf13e__Callable_Tfb3ec937_vtbl *)((void *)&vtable_xbox__services__Function_Tafcaf13e__Callable_Tfb3ec937));
                v19->f0x8_64 = v8;
                v19->f0x10_64 = v14;
                v19->f0x18_64 = (uint64_t)v17;
                v20 = (void *)sub_1456138c0(local_78, ((char *)((void *)a1)) + 32);
                sub_1456138f0(local_70, v20);
                local_68 = 0;
                v21 = v19->vt->vf2(v19, shadow_2);
                if ((uint64_t)&local_68 != v21) {
                    v22 = *(uint64_u *)v21;
                    *(uint64_u *)v21 = 0;
                    v23 = (void *)local_68;
                    local_68 = v22;
                    if (v23 != NULL) {
                        VCALL(v23, 0)(v23, 0);
                        sub_145613720();
                    }
                }
                v24 = *(ptr_u *)shadow_2;
                if (v24 != NULL) {
                    VCALL(v24, 0)(v24, 0);
                    sub_145613720();
                }
                sub_145613940(v20);
                v25 = (struct s_14563aa10_34 *)a3->f0x8_64;
                if (v25 != NULL) {
                    v26 = atomic_add32((uint64_t)&v25->f0x8_32, 1);
                    v25 = (struct s_14563aa10_34 *)a3->f0x8_64;
                }
                *(uint64_u *)local_60 = a3->f0x0_64;
                *(ptr_u *)&local_60[8] = v25;
                xbox__services__real_time_activity__Connection__RemoveSubscription(((struct s_14565eff0_0 *)(*(uint64_u *)&shadow_2[8])), ((struct s_14563aa10_2 *)(local_60)), ((struct s_1455f0850_2 *)(local_70)));
                v19->vt->vf0(v19, 0);
                sub_145613720();
                if (!v16) {
                    v27 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
                    if (v27 == 1) {
                        VCALL(v15, 0)(v15);
                        v28 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
                        if (v28 == 1) {
                            VCALL(v15, 1)(v15);
                        }
                    }
                }
                _Mtx_unlock(v1);
                sub_14563af70(a3);
                return;
            }
        }
        _Mtx_unlock(v1, v7, v4);
        sub_14563af70(a3);
    } else {
        sub_14563af70(a3);
    }
    return;
}

void sub_14563ace0(void *a1, struct s_145615980_0 *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;
    uint64_t shadow_0;
    uint32_t shadow_2;

    shadow_2 = a3;
    v1 = ((char *)(a1)) + 112;
    v2 = (uint32_t)_Mtx_lock(v1);
    if (v2 != 0) {
        std__Throw_C_error(v2);
        __trap("bp");
    }
    shadow_0 = sub_145615980(a2);
    sub_14563b540(((struct s_1455f7700_0 *)(sub_14563adf0(((struct s_1455f7700_0 *)(((char *)(a1)) + 48)), &shadow_0))), &shadow_2);
    _Mtx_unlock(v1); return;
}

void sub_14563ad50(void *a1, struct s_145615980_0 *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;
    uint64_t shadow_0;
    uint32_t shadow_2;

    shadow_2 = a3;
    v1 = ((char *)(a1)) + 112;
    v2 = (uint32_t)_Mtx_lock(v1);
    if (v2 != 0) {
        std__Throw_C_error(v2);
        __trap("bp");
    }
    shadow_0 = sub_145615980(a2);
    sub_14563b540(((struct s_1455f7700_0 *)(sub_14563adf0(((struct s_1455f7700_0 *)(((char *)(a1)) + 64)), &shadow_0))), &shadow_2);
    _Mtx_unlock(v1); return;
}

uint64_t sub_14563adc0(void *a1)
{
    sub_14563b930(a1, a1, ((struct s_14563a590_32 *)(*(uint64_u *)(*(uint64_u *)a1 + 8))));
    return ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)a1, 0);
}

void *sub_14563adf0(struct s_14563adf0_0 *a1, void *a2)
{
    struct s_14563adf0_32 *v1, *v2, *v4;
    uint64_t v3;
    struct s_14563adf0_33 *v5;
    struct s_14563adf0_34 *v6;
    uint8_t local_78[32];
    uint8_t local_50[24];
    uint8_t local_38[32];
    uint64_t shadow_0;

    v1 = (struct s_14563adf0_32 *)a1->f0x0_64;
    v2 = (struct s_14563adf0_32 *)v1->f0x8_64;
    *(ptr_u *)&local_78[16] = v2;
    *(uint32_u *)&local_78[24] = 0;
    v3 = *(uint64_u *)a2;
    v4 = v1;
    while (v2->f0x19_8 == 0) {
        *(ptr_u *)&local_78[16] = v2;
        if (!(v2->f0x20_64 >= v3)) {
            v2 = (struct s_14563adf0_32 *)v2->f0x10_64;
            *(uint32_u *)&local_78[24] = 0;
        } else {
            *(uint32_u *)&local_78[24] = 1;
            v4 = v2;
            v2 = (struct s_14563adf0_32 *)v2->f0x0_64;
        }
    }
    if (v4->f0x19_8 == 0 && *(uint64_u *)a2 >= v4->f0x20_64) {
        return ((char *)((void *)v4)) + 40;
    }
    if (a1->f0x8_64 == 0x492492492492492) {
        sub_1422158b0();
    } else {
        *(ptr_u *)local_78 = a1;
        *(uint64_u *)&local_78[8] = 0;
        v5 = (struct s_14563adf0_33 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(56);
        if (v5 != NULL) {
            *(ptr_u *)&local_78[8] = v5;
            v5->f0x20_64 = *(uint64_u *)a2;
            shadow_0 = (uint64_t)&v5->f0x28_64;
            v5->f0x28_64 = 0;
            v5->f0x30_64 = 0;
            v6 = (struct s_14563adf0_34 *)sub_1456136d0();
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                ((struct class_146623640 *)((struct class_146623640 *)local_38))->ctor_4();
                _CxxThrowException(local_38, &g_1467e1988);
            }
            v6->f0x0_64 = (uint64_t)v6;
            v6->f0x8_64 = (uint64_t)v6;
            v6->f0x10_64 = (uint64_t)v6;
            v6->f0x18_16 = 257;
            v5->f0x28_64 = (uint64_t)v6;
            v5->f0x0_64 = (uint64_t)v1;
            v5->f0x8_64 = (uint64_t)v1;
            v5->f0x10_64 = (uint64_t)v1;
            v5->f0x18_16 = 0;
            *(uint128_t *)local_78 = *(uint128_u *)&local_78[16];
            v4 = (struct s_14563adf0_32 *)sub_1455f7d50(a1, ((struct s_1455f7d50_1 *)(local_78)), ((struct s_1455f6a80_32 *)(v5)));
            return ((char *)((void *)v4)) + 40;
        }
    }
    ((struct class_146623640 *)((struct class_146623640 *)local_50))->ctor_4();
    _CxxThrowException(local_50, &g_1467e1988);
}

void sub_14563af70(struct s_14563af70_0 *a1)
{
    struct s_14563af70_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_14563af70_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        VCALL(v1, 0)(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    return;
}

uint64_t sub_14563afd0(struct s_14563afd0_0 *a1, struct s_14563afd0_1 *a2)
{
    struct s_14563afd0_34 *v1, *v9, *v11;
    struct s_14563afd0_32 *v2;
    struct s_14563afd0_33 *v3;
    uint32_t v4, v5, v8, v21, v22, v34, v36;
    bool v6;
    void *v7, *v18, *v25, *v32, *v37;
    uint64_t v10, v14;
    struct s_14563afd0_35 *v12, *v13, *v15;
    struct s_14563afd0_36 *v16;
    struct s_145614340_0 *v17;
    struct s_145614610_0 *v19;
    struct s_14563afd0_38 *v20;
    struct s_14563afd0_39 *v23;
    struct s_14563afd0_40 *v24, *v26, *v27, *v28, *v29;
    struct s_14563afd0_41 *v30, *v31;
    struct s_14563afd0_42 *v33;
    struct s_14563afd0_43 *v35;
    uint8_t local_258[57];
    uint8_t local_218[40];
    uint8_t local_1e0[24];
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[24];
    uint8_t local_190[40];
    uint8_t local_168[288];

    v1 = (struct s_14563afd0_34 *)(*(uint64_u *)&g_1467e2038 ^ (uint64_t)local_258);
    *(ptr_u *)&local_190[32] = a2;
    *(uint128_u *)&local_258[32] = 0;
    v2 = (struct s_14563afd0_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        v3 = ((struct s_14563afd0_33 *)(*(ptr_u *)&local_258[32]));
    } else {
        v4 = v2->f0x8_32;
        if (v4 == 0) {
            v1 = (struct s_14563afd0_34 *)(uint64_t)v4;
            v3 = ((struct s_14563afd0_33 *)(*(ptr_u *)&local_258[32]));
        } else {
            v1 = (struct s_14563afd0_34 *)(uint64_t)v4;
            for (;;) {
                v5 = atomic_cas32((uint64_t)&v2->f0x8_32, (uint32_t)(uint64_t)v1, (uint32_t)((uint64_t)v1 + 1));
                v6 = (uint32_t)(uint64_t)v1 == v5;
                v1 = (struct s_14563afd0_34 *)(v6 ? (uint64_t)v1 : (uint64_t)v5);
                if (v6) break;
                if ((uint32_t)(uint64_t)v1 == 0) {
                    v3 = ((struct s_14563afd0_33 *)(*(ptr_u *)&local_258[32]));
                    goto L_b5;
                }
            }
            v3 = (struct s_14563afd0_33 *)a1->f0x8_64;
            *(ptr_u *)&local_258[32] = v3;
            v1 = (struct s_14563afd0_34 *)a1->f0x10_64;
            *(ptr_u *)&local_258[40] = v1;
        }
    }
L_b5:
    if (v3 != NULL) {
        v7 = ((char *)((void *)v3)) + 112;
        *(ptr_u *)&local_258[48] = v7;
        *(uint8_t *)&local_258[56] = 0;
        v8 = (uint32_t)_Mtx_lock(v7, v2);
        if (v8 == 0) {
            *(uint8_t *)&local_258[56] = 1;
            *(ptr_u *)&local_218[16] = ((char *)((void *)v3)) + 16;
            v9 = (struct s_14563afd0_34 *)v3->f0x10_64;
            v1 = (struct s_14563afd0_34 *)v9->f0x8_64;
            v10 = a1->f0x0_64;
            v11 = v9;
            while (v1->f0x19_8 == 0) {
                if (v1->f0x20_64 >= v10) {
                    v11 = v1;
                    v1 = (struct s_14563afd0_34 *)v1->f0x0_64;
                } else {
                    v1 = (struct s_14563afd0_34 *)v1->f0x10_64;
                }
            }
            if (v11->f0x19_8 == 0) {
                v1 = (struct s_14563afd0_34 *)v11->f0x20_64;
                if (a1->f0x0_64 >= (uint64_t)v1 && v11 != v9) {
                    v1 = (struct s_14563afd0_34 *)sub_14565f6e0(((struct s_1400bd5f0_0 *)(v11->f0x28_64)));
                    if (v1 != NULL) {
                        v7 = *(ptr_u *)&local_258[48];
                    } else {
                        v12 = (struct s_14563afd0_35 *)v3->f0x58_64;
                        v13 = (struct s_14563afd0_35 *)v12->f0x8_64;
                        *(ptr_u *)&local_218[24] = v13;
                        *(uint32_u *)&local_218[32] = 0;
                        v14 = a1->f0x0_64;
                        v15 = v12;
                        while (v13->f0x19_8 == 0) {
                            *(ptr_u *)&local_218[24] = v13;
                            if (v13->f0x20_64 >= v14) {
                                *(uint32_u *)&local_218[32] = 1;
                                v15 = v13;
                                v13 = (struct s_14563afd0_35 *)v13->f0x0_64;
                            } else {
                                *(uint32_u *)&local_218[32] = 0;
                                v13 = (struct s_14563afd0_35 *)v13->f0x10_64;
                            }
                        }
                        if (v15->f0x19_8 == 0) {
                            v1 = (struct s_14563afd0_34 *)v15->f0x20_64;
                            if (a1->f0x0_64 >= (uint64_t)v1) goto L_b29;
                        }
                        if (v3->f0x60_64 == 0x555555555555555) {
                            sub_1422158b0();
                            goto L_b72;
                        }
                        *(ptr_u *)&local_1e0[8] = ((char *)((void *)v3)) + 88;
                        *(uint64_u *)&local_1e0[16] = 0;
                        v16 = (struct s_14563afd0_36 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(48);
                        if (v16 == NULL) goto L_b72;
                        v16->f0x20_64 = a1->f0x0_64;
                        v16->f0x28_64 = 0;
                        v16->f0x0_64 = (uint64_t)v12;
                        v16->f0x8_64 = (uint64_t)v12;
                        v16->f0x10_64 = (uint64_t)v12;
                        v16->f0x18_16 = 0;
                        local_1c8 = *(uint128_u *)&local_218[24];
                        v15 = (struct s_14563afd0_35 *)sub_1455f7d50(((struct s_1455f7700_0 *)(((char *)((void *)v3)) + 88)), ((struct s_1455f7d50_1 *)(&local_1c8)), v16);
                        v1 = (struct s_14563afd0_34 *)v15;
                    L_b29:
                        if (v15->f0x28_64 != 0) {
                            v7 = *(ptr_u *)&local_258[48];
                        } else {
                            v17 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(local_168)), 5, ((struct s_140a9ef80_0 *)(sub_1455ea590(((struct s_1455ea590_0 *)(local_190)), ((void *)(&g_145fc6a32))))));
                            v18 = ((char *)((void *)v17)) + 56;
                            sub_141b332b0(v18, ((void *)("xbox::services::real_time_activity::RealTimeActivityManager::RemoveSubscription::<lambda_53fd2ceff4d06ef12724e1dba7fc6525>::operator ()")));
                            sub_141b332b0(v18, ((void *)(": No remaining activations or subscriptions, tearing down connection")));
                            v19 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(local_1b8)))));
                            if (v19 != NULL) {
                                sub_145614610(v19, v17);
                            }
                            v20 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_1b8[8]));
                            if (v20 != NULL) {
                                v21 = atomic_add32((uint64_t)&v20->f0x8_32, 0xffffffff);
                                if (v21 == 1) {
                                    VCALL(v20, 0)(v20);
                                    v22 = atomic_add32((uint64_t)&v20->f0xc_32, 0xffffffff);
                                    if (v22 == 1) {
                                        VCALL(v20, 1)(v20);
                                    }
                                }
                                v3 = ((struct s_14563afd0_33 *)(*(ptr_u *)&local_258[32]));
                            }
                            sub_1455eaf20(((struct s_1455eaf20_0 *)(local_168)));
                            sub_14565e9c0(((struct s_14565e9c0_0 *)(v11->f0x28_64)));
                            sub_14563b4b0(((struct s_1455f7700_0 *)(*(uint64_u *)&local_218[16])), local_1e0, v11);
                            sub_14563b770(((struct s_14563b770_0 *)(local_218)), ((struct s_14563b770_1 *)(sub_14563adf0(((struct s_1455f7700_0 *)(((char *)((void *)v3)) + 48)), a1))));
                            v7 = *(ptr_u *)&local_258[48];
                            if (v7 == NULL) {
                                sub_1455f5bc0(1);
                            }
                            _Mtx_unlock(v7);
                            *(uint8_t *)&local_258[56] = 0;
                            v23 = ((struct s_14563afd0_39 *)(*(ptr_u *)local_218));
                            v24 = (struct s_14563afd0_40 *)v23->f0x0_64;
                            if (v24->f0x19_8 == 0) {
                                do {
                                    v25 = (void *)v24->f0x28_64;
                                    if (v25 != NULL) {
                                        VCALL(v25, 1)(v25, 2);
                                    }
                                    v26 = (struct s_14563afd0_40 *)v24->f0x10_64;
                                    if (v26->f0x19_8 == 0) {
                                        v24 = (struct s_14563afd0_40 *)v26->f0x0_64;
                                        if (v24->f0x19_8 != 0) {
                                            v24 = v26;
                                            continue;
                                        }
                                        for (;;) {
                                            v27 = (struct s_14563afd0_40 *)v24->f0x0_64;
                                            if (v27->f0x19_8 == 0) {
                                                v24 = v27;
                                            } else {
                                                break;
                                            }
                                        }
                                    } else {
                                        v28 = (struct s_14563afd0_40 *)v24->f0x8_64;
                                        if (v28->f0x19_8 == 0) {
                                            while ((uint64_t)v24 == v28->f0x10_64) {
                                                v29 = (struct s_14563afd0_40 *)v28->f0x8_64;
                                                if (v29->f0x19_8 != 0) {
                                                    v28 = v29;
                                                    break;
                                                }
                                                v24 = v28;
                                                v28 = v29;
                                            }
                                        }
                                        v24 = v28;
                                    }
                                } while (v24->f0x19_8 == 0);
                                v23 = ((struct s_14563afd0_39 *)(*(ptr_u *)local_218));
                            }
                            v30 = (struct s_14563afd0_41 *)v23->f0x8_64;
                            while (v30->f0x19_8 == 0) {
                                sub_145627fb0(local_218, local_218, ((struct s_1455f7700_32 *)(v30->f0x10_64)));
                                v31 = (struct s_14563afd0_41 *)v30->f0x0_64;
                                v32 = (void *)v30->f0x28_64;
                                if (v32 != NULL) {
                                    VCALL(v32, 0)(v32, 0);
                                    sub_145613720();
                                }
                                sub_145613720();
                                v30 = v31;
                            }
                            v1 = (struct s_14563afd0_34 *)sub_145613720();
                        }
                    }
                }
            }
            if (*(uint8_t *)&local_258[56] == 0) goto L_b62;
            v1 = (struct s_14563afd0_34 *)_Mtx_unlock(v7);
            goto L_b62;
        }
        std__Throw_C_error(v8);
        sub_1422158b0();
    L_b72:
        ((struct class_146623640 *)((struct class_146623640 *)local_1a8))->ctor_4();
        _CxxThrowException(local_1a8, &g_1467e1988);
    }
L_b62:
    v33 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_258[40]));
    if (v33 != NULL) {
        v34 = atomic_add32((uint64_t)&v33->f0x8_32, 0xffffffff);
        if (v34 != 1) {
            v1 = (struct s_14563afd0_34 *)(uint64_t)v34;
        } else {
            v35 = ((struct s_140057810_32 *)(*(ptr_u *)&local_258[40]));
            v1 = (struct s_14563afd0_34 *)VCALL(v35, 0)(v35);
            v36 = atomic_add32((uint64_t)&v35->f0xc_32, 0xffffffff);
            if (v36 == 1) {
                v37 = *(ptr_u *)&local_258[40];
                v1 = (struct s_14563afd0_34 *)VCALL(v37, 1)(v37);
            }
        }
    }
    if (a2->f0x20_64 >= 16) {
        v1 = (struct s_14563afd0_34 *)((uint64_t (*)(FD_ANYARGS))sub_145613720)(a2->f0x8_64, 0);
    }
    a2->f0x18_64 = 0;
    a2->f0x20_64 = 15;
    a2->f0x8_8 = 0;
    return (uint64_t)v1;
}

void sub_14563b4b0(struct s_1455f79b0_0 *a1, void *a2, struct s_14563b4b0_2 *a3)
{
    struct s_14563b4b0_2 *v1, *v2, *v3, *v4, *v5;

    v1 = (struct s_14563b4b0_2 *)a3->f0x10_64;
    if (v1->f0x19_8 == 0) {
        v2 = (struct s_14563b4b0_2 *)v1->f0x0_64;
        if (v2->f0x19_8 == 0) {
            for (;;) {
                v3 = (struct s_14563b4b0_2 *)v2->f0x0_64;
                if (v3->f0x19_8 == 0) {
                    v2 = v3;
                } else {
                    v1 = v2;
                    break;
                }
            }
        }
    } else {
        v1 = (struct s_14563b4b0_2 *)a3->f0x8_64;
        if (v1->f0x19_8 == 0) {
            v4 = a3;
            while ((uint64_t)v4 == v1->f0x10_64) {
                v5 = (struct s_14563b4b0_2 *)v1->f0x8_64;
                if (v5->f0x19_8 != 0) {
                    v1 = v5;
                    break;
                }
                v4 = v1;
                v1 = v5;
            }
        }
    }
    sub_14563bc70(((uint64_t)(a1)), ((struct s_14563bc70_1 *)(sub_1455f79b0(a1, a3))));
    *(ptr_u *)a2 = v1;
    return;
}

uint64_t sub_14563b540(struct s_14563b540_0 *a1, void *a2)
{
    struct s_14563b540_32 *v1, *v2, *v4, *v5, *v6, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v21, *v22, *v23, *v24;
    int32_t v3, v7, v8;
    bool v9;
    uint64_t v10;
    void *v25;

    v1 = (struct s_14563b540_32 *)a1->f0x0_64;
    v2 = (struct s_14563b540_32 *)v1->f0x8_64;
    v3 = *(uint32_u *)a2;
    v4 = v2;
    v5 = v1;
    v6 = v1;
    while (v4->f0x19_8 == 0) {
        v7 = v4->f0x20_32;
        if (v7 >= v3) {
            if (v5->f0x19_8 != 0) {
                v5 = v3 < v7 ? v4 : v5;
            }
            v6 = v4;
            v4 = (struct s_14563b540_32 *)v4->f0x0_64;
        } else {
            v4 = (struct s_14563b540_32 *)v4->f0x10_64;
        }
    }
    if (v5->f0x19_8 == 0) {
        v2 = (struct s_14563b540_32 *)v5->f0x0_64;
    }
    v8 = *(uint32_u *)a2;
    while (v2->f0x19_8 == 0) {
        if (v8 >= (int32_t)v2->f0x20_32) {
            v2 = (struct s_14563b540_32 *)v2->f0x10_64;
        } else {
            v5 = v2;
            v2 = (struct s_14563b540_32 *)v2->f0x0_64;
        }
    }
    v9 = v6 == v5;
    if (v9) {
        v10 = 0;
    } else {
        v11 = v6;
        v10 = 0;
        do {
            v12 = (struct s_14563b540_32 *)v11->f0x10_64;
            v10 = v10 + 1;
            if (__builtin_expect(!!(!(v12->f0x19_8 == 0)), 0)) {
                for (;;) {
                    v14 = (struct s_14563b540_32 *)v11->f0x8_64;
                    if (v14->f0x19_8 != 0) {
                        v11 = v14;
                        break;
                    }
                    v15 = v11;
                    v11 = v14;
                    if ((uint64_t)v15 != v11->f0x10_64) break;
                }
            } else {
                v11 = (struct s_14563b540_32 *)v12->f0x0_64;
                if (v11->f0x19_8 != 0) {
                    v11 = v12;
                    continue;
                }
                for (;;) {
                    v13 = (struct s_14563b540_32 *)v11->f0x0_64;
                    if (v13->f0x19_8 == 0) {
                        v11 = v13;
                    } else {
                        break;
                    }
                }
            }
        } while (v11 != v5);
    }
    if ((uint64_t)v6 != v1->f0x0_64 || v5->f0x19_8 == 0) {
        if (v9) {
            return v10;
        }
        do {
            v16 = (struct s_14563b540_32 *)v6->f0x10_64;
            if (v16->f0x19_8 == 0) {
                v17 = (struct s_14563b540_32 *)v16->f0x0_64;
                if (v17->f0x19_8 == 0) {
                    for (;;) {
                        v18 = (struct s_14563b540_32 *)v17->f0x0_64;
                        if (__builtin_expect(!!(v18->f0x19_8 == 0), 1)) {
                            v17 = v18;
                        } else {
                            v16 = v17;
                            break;
                        }
                    }
                }
                v19 = ((struct s_1455f7700_32 *)(*(ptr_u *)v6->f0x10_64));
                while (v19->f0x19_8 == 0) {
                    v19 = (struct s_14563b540_32 *)v19->f0x0_64;
                }
            } else {
                v16 = (struct s_14563b540_32 *)v6->f0x8_64;
                if (v16->f0x19_8 == 0) {
                    v20 = v6;
                    while ((uint64_t)v20 == v16->f0x10_64) {
                        v21 = (struct s_14563b540_32 *)v16->f0x8_64;
                        if (v21->f0x19_8 != 0) {
                            v16 = v21;
                            break;
                        }
                        v20 = v16;
                        v16 = v21;
                    }
                }
                v22 = (struct s_14563b540_32 *)v6->f0x8_64;
                if (v22->f0x19_8 == 0) {
                    v23 = v6;
                    while ((uint64_t)v23 == v22->f0x10_64) {
                        v24 = (struct s_14563b540_32 *)v22->f0x8_64;
                        if (v24->f0x19_8 != 0) break;
                        v23 = v22;
                        v22 = v24;
                    }
                }
            }
            v25 = *(ptr_u *)(sub_1455f79b0(a1, v6) + 40);
            if (v25 != NULL) {
                VCALL(v25, 0)(v25, 0);
                sub_145613720();
            }
            sub_145613720();
            v6 = v16;
        } while (v6 != v5);
    } else {
        sub_145627fb0(a1, a1, ((struct s_1455f7700_32 *)(v1->f0x8_64)));
        v1->f0x8_64 = (uint64_t)v1;
        v1->f0x0_64 = (uint64_t)v1;
        v1->f0x10_64 = (uint64_t)v1;
        a1->f0x8_64 = 0;
    }
    return v10;
}

struct s_14563b770_0 *sub_14563b770(struct s_14563b770_0 *a1, struct s_14563b770_1 *a2)
{
    struct s_14563b770_32 *v1, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11;
    uint64_t v2;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[32];
    uint8_t shadow_0[8];

    *(ptr_u *)shadow_0 = a1;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    local_38 = (uint64_t)a1;
    local_30 = (uint64_t)a1;
    v1 = (struct s_14563b770_32 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(48);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v1->f0x0_64 = (uint64_t)v1;
    v1->f0x8_64 = (uint64_t)v1;
    v1->f0x10_64 = (uint64_t)v1;
    v1->f0x18_16 = 257;
    a1->f0x0_64 = (uint64_t)v1;
    v2 = sub_14563bce0(a1, ((struct s_14563bce0_1 *)(*(uint64_u *)(a2->f0x0_64 + 8))), v1, *(uint8_t *)shadow_0);
    *(uint64_u *)(a1->f0x0_64 + 8) = v2;
    a1->f0x8_64 = a2->f0x8_64;
    v3 = (struct s_14563b770_32 *)a1->f0x0_64;
    v4 = (struct s_14563b770_32 *)v3->f0x8_64;
    if (v4->f0x19_8 != 0) {
        v5 = (struct s_14563b770_32 *)a1->f0x0_64;
        v3->f0x0_64 = (uint64_t)v3;
        v5->f0x10_64 = (uint64_t)v5;
    } else {
        v6 = (struct s_14563b770_32 *)v4->f0x0_64;
        if (v6->f0x19_8 == 0) {
            for (;;) {
                v7 = (struct s_14563b770_32 *)v6->f0x0_64;
                if (v7->f0x19_8 == 0) {
                    v6 = v7;
                } else {
                    v4 = v6;
                    break;
                }
            }
        }
        v8 = (struct s_14563b770_32 *)a1->f0x0_64;
        v3->f0x0_64 = (uint64_t)v4;
        v9 = (struct s_14563b770_32 *)v8->f0x8_64;
        v10 = (struct s_14563b770_32 *)v9->f0x10_64;
        if (v10->f0x19_8 == 0) {
            for (;;) {
                v11 = (struct s_14563b770_32 *)v10->f0x10_64;
                if (__builtin_expect(!!(v11->f0x19_8 == 0), 1)) {
                    v10 = v11;
                } else {
                    v9 = v10;
                    break;
                }
            }
        }
        v8->f0x10_64 = (uint64_t)v9;
    }
    return a1;
}

uint64_t sub_14563b870(void *a1)
{
    sub_145627fb0(a1, a1, ((struct s_1455f7700_32 *)(*(uint64_u *)(*(uint64_u *)a1 + 8))));
    return ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)a1, 0);
}

void sub_14563b8a0(void *a1, void *a2, struct s_14563b8a0_2 *a3)
{
    struct s_14563b8a0_2 *v1;

    while (a3->f0x19_8 == 0) {
        sub_14563b8a0(a1, a2, ((struct s_14563a590_33 *)(a3->f0x10_64)));
        v1 = (struct s_14563b8a0_2 *)a3->f0x0_64;
        sub_145627fb0(((char *)((void *)a3)) + 40, ((char *)((void *)a3)) + 40, ((struct s_1455f7700_32 *)(*(uint64_u *)(a3->f0x28_64 + 8))));
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a3->f0x28_64, 0);
        sub_145613720();
        a3 = v1;
    }
    return;
}

void sub_14563b930(void *a1, void *a2, struct s_14563b930_2 *a3)
{
    struct s_14563b930_2 *v1;
    struct s_14563b930_32 *v2;
    uint32_t v3, v4;

    if (a3->f0x19_8 != 0) {
        return;
    }
    do {
        sub_14563b930(a1, a2, ((struct s_14563a590_32 *)(a3->f0x10_64)));
        v1 = (struct s_14563b930_2 *)a3->f0x0_64;
        v2 = (struct s_14563b930_32 *)a3->f0x30_64;
        if (v2 == NULL) goto continue_b6;
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 != 1) goto continue_b6;
        VCALL(v2, 0)(v2);
        v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v2, 1)(v2);
        }
    continue_b6:
        sub_145613720();
        a3 = v1;
    } while (a3->f0x19_8 == 0);
    return;
}

uint64_t xbox__services__Function_Tafcaf13e__Callable_Tfb3ec937::vf1(struct s_14563b9f0_1 *a2)
{
    void *v1, *v3, *v6;
    int64_t v2, v4, v5, v7;
    uint8_t local_88[40];
    uint8_t local_58[32];

    *(ptr_u *)&local_58[24] = a2;
    v1 = ((char *)((void *)this)) + 8;
    *(uint32_u *)local_88 = a2->f0x0_32;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint64_u *)&local_88[32] = 0;
    v2 = a2->f0x18_64;
    if (a2->f0x20_64 < 16) {
        v3 = ((char *)((void *)a2)) + 8;
    } else {
        v3 = (void *)a2->f0x8_64;
    }
    if (v2 > 15) {
        v4 = v2 | 0xf;
        v5 = v4 > 0x7fffffffffffffff ? 0x7fffffffffffffff : v4;
        v6 = (void *)((void * (*)(FD_ANYARGS))sub_1456136d0)(v5 + 1, 0);
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            ((struct class_146623640 *)((struct class_146623640 *)local_58))->ctor_4();
            _CxxThrowException(local_58, &g_1467e1988);
        }
        *(ptr_u *)&local_88[8] = v6;
        memcpy(v6, v3, v2 + 1);
    } else {
        *(uint128_u *)&local_88[8] = *(uint128_u *)v3;
        v5 = 15;
    }
    *(uint64_u *)&local_88[24] = v2;
    *(uint64_u *)&local_88[32] = v5;
    v7 = sub_14563afd0(((struct s_14563afd0_0 *)(v1)), ((struct s_1455eb890_0 *)(local_88)));
    if (a2->f0x20_64 >= 16) {
        v7 = ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a2->f0x8_64, 0);
    }
    a2->f0x18_64 = 0;
    a2->f0x20_64 = 15;
    a2->f0x8_8 = 0;
    return v7;
}

void *xbox__services__Function_Tafcaf13e__Callable_Tfb3ec937::vf2(void *a2)
{
    struct xbox__services__Function_Tafcaf13e__Callable_Tfb3ec937 *v1;
    struct s_14563bb20_32 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_38;
    uint8_t local_30[16];
    uint8_t local_20[24];

    v1 = (struct xbox__services__Function_Tafcaf13e__Callable_Tfb3ec937 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(32, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_20))->ctor_4();
        _CxxThrowException(local_20, &g_1467e1988, v1);
    }
    v2 = (struct s_14563bb20_32 *)this->f0x18_64;
    v3 = this->f0x8_64;
    local_38 = v3;
    *(uint128_u *)local_30 = 0;
    if (v2 != NULL) {
        *(uint64_u *)local_30 = this->f0x10_64;
        *(ptr_u *)&local_30[8] = v2;
        v4 = atomic_add32((uint64_t)&v2->f0xc_32, 1);
        v3 = local_38;
    }
    v1->f0x8_64 = v3;
    v1->f0x10_64 = *(uint64_u *)local_30;
    v1->f0x18_64 = *(uint64_u *)&local_30[8];
    v1->vt = ((struct xbox__services__Function_Tafcaf13e__Callable_Tfb3ec937_vtbl *)((void *)&vtable_xbox__services__Function_Tafcaf13e__Callable_Tfb3ec937));
    *(ptr_u *)a2 = v1;
    return a2;
}

struct xbox__services__Function_Tafcaf13e__Callable_Tfb3ec937 *xbox__services__Function_Tafcaf13e__Callable_Tfb3ec937::vf0(uint8_t a2)
{
    struct s_14563bbd0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14563bbd0_32 *)this->f0x18_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void sub_14563bc30(struct s_14563bc30_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    sub_145627fb0(v1, ((void *)(a1->f0x0_64)), ((struct s_1455f7700_32 *)(*(uint64_u *)(*(uint64_u *)v1 + 8))));
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)v1, 0); return;
}

void sub_14563bc70(uint64_t a1, struct s_14563bc70_1 *a2)
{
    struct s_14563bc70_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_14563bc70_32 *)a2->f0x30_64;
    if (v1 == NULL) {
        sub_145613720(); return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        VCALL(v1, 0)(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    sub_145613720(); return;
}

uint64_t sub_14563bce0(void *a1, struct s_14563bce0_1 *a2, void *a3, uint8_t a4)
{
    struct s_14563bce0_32 *v1, *v2;
    void *v3, *v6, *v7;
    uint64_t v4, v5;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[32];
    uint64_t shadow_0;
    uint8_t shadow_1[16];

    *(ptr_u *)&shadow_1[8] = a3;
    shadow_0 = (uint64_t)a1;
    v1 = ((struct s_14563bce0_32 *)(*(ptr_u *)a1));
    if (a2->f0x19_8 != 0) {
        return (uint64_t)v1;
    }
    local_68 = (uint64_t)a1;
    local_60 = 0;
    v2 = (struct s_14563bce0_32 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(48);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_58))->ctor_4();
        _CxxThrowException(local_58, &g_1467e1988);
    }
    local_60 = (uint64_t)v2;
    v2->f0x20_32 = a2->f0x20_32;
    v2->f0x28_64 = 0;
    v3 = (void *)a2->f0x28_64;
    if (v3 != NULL) {
        v4 = VCALL(v3, 2)(v3, shadow_1);
        if ((uint64_t)&v2->f0x28_64 != v4) {
            *(uint64_u *)v4 = 0;
            v5 = *(uint64_u *)v4;
            v6 = (void *)v2->f0x28_64;
            v2->f0x28_64 = v5;
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 0);
                sub_145613720();
            }
            a3 = *(ptr_u *)&shadow_1[8];
        }
        v7 = *(ptr_u *)shadow_1;
        if (v7 != NULL) {
            VCALL(v7, 0)(v7, 0);
            sub_145613720();
        }
    }
    v2->f0x0_64 = (uint64_t)v1;
    v2->f0x10_64 = (uint64_t)v1;
    v2->f0x18_16 = 0;
    v2->f0x8_64 = (uint64_t)a3;
    v2->f0x18_8 = a2->f0x18_8;
    v1 = v1->f0x19_8 != 0 ? v2 : v1;
    local_68 = (uint64_t)v1;
    v2->f0x0_64 = sub_14563bce0(a1, ((struct s_14563bce0_1 *)(a2->f0x0_64)), v2, a4);
    v2->f0x10_64 = sub_14563bce0(a1, ((struct s_14563bce0_1 *)(a2->f0x10_64)), v2, a4);
    return (uint64_t)v1;
}

struct s_14563be60_0 *sub_14563be60(struct s_14563be60_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v21;
    struct s_14563be60_0 *v13, *v17, *v18, *v22, *v24;
    void *v15, *v16, *v19, *v20, *v23;
    uint8_t local_58[32];
    uint64_t shadow_0;
    uint64_t shadow_1;

    v1 = a1->f0x10_64;
    if (v1 < a2) {
        sub_1455f2eb0();
        __trap("bp");
    }
    v2 = a5;
    v3 = v1 - a2;
    v4 = v3 < a3 ? v3 : a3;
    if (v4 != v2) {
        v5 = v3 - v4 + 1;
        shadow_0 = v5;
        if (v2 >= v4) {
            v6 = v2 - v4;
            v7 = a1->f0x18_64;
            if (__builtin_expect(!!(v6 > v7 - v1), 0)) {
                if (0x7fffffffffffffff - v1 < v6) {
                    sub_14220b8a0();
                    __trap("bp");
                }
                v8 = v1 + v6;
                shadow_1 = v8;
                v9 = v8 | 0xf;
                if (v9 > 0x7fffffffffffffff) {
                    v10 = 0x7fffffffffffffff;
                } else {
                    v11 = v7 >> 1;
                    if (v7 > 0x7fffffffffffffff - v11) {
                        v10 = 0x7fffffffffffffff;
                    } else {
                        v12 = v11 + v7;
                        v10 = v9 < v12 ? v12 : v9;
                    }
                }
                v13 = (struct s_14563be60_0 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(__noarg, 0);
                if (__builtin_expect(!!(v13 == NULL), 0)) {
                    ((struct class_146623640 *)((struct class_146623640 *)local_58))->ctor_4();
                    _CxxThrowException(local_58, &g_1467e1988);
                }
                v14 = shadow_1;
                a1->f0x18_64 = v10;
                v15 = ((char *)((void *)v13)) + a2;
                a1->f0x10_64 = v14;
                v16 = ((char *)(v15)) + v2;
                shadow_1 = (uint64_t)v16;
                if (!(v7 < 16)) {
                    v17 = (struct s_14563be60_0 *)a1->f0x0_64;
                    memcpy(v13, v17, a2);
                    memcpy(v15, a4, v2);
                    memcpy(((void *)(shadow_1)), ((char *)((void *)v17)) + a2 + v4, shadow_0);
                    sub_145613720();
                } else {
                    memcpy(v13, a1, a2);
                    memcpy(v15, a4, v2);
                    memcpy(v16, ((char *)((void *)a1)) + (a2 + v4), shadow_0);
                }
                a1->f0x0_64 = (uint64_t)v13;
            } else {
                a1->f0x10_64 = v6 + v1;
                if (v7 < 16) {
                    v18 = a1;
                } else {
                    v18 = (struct s_14563be60_0 *)a1->f0x0_64;
                }
                v19 = ((char *)((void *)v18)) + a2;
                v20 = ((char *)(v19)) + v4;
                if (__builtin_expect(!!((uint64_t)a4 + v2 <= (uint64_t)v19 || (uint64_t)a4 > (uint64_t)v18 + v1), 0)) {
                    v21 = v2;
                } else if ((uint64_t)v20 > (uint64_t)a4) {
                    v21 = (uint64_t)v20 - (uint64_t)a4;
                } else {
                    v21 = 0;
                }
                memmove(((char *)(v20)) + v6, v20, v5);
                memmove(v19, a4, v21);
                memcpy(((char *)(v19)) + v21, ((char *)(a4)) + (v21 + v6), v2 - v21);
            }
        } else {
            a1->f0x10_64 = v1 - v4 + v2;
            if (a1->f0x18_64 < 16) {
                v22 = a1;
            } else {
                v22 = (struct s_14563be60_0 *)a1->f0x0_64;
            }
            v23 = ((char *)((void *)v22)) + a2;
            memmove(v23, a4, v2);
            memmove(((char *)(v23)) + v2, ((char *)(v23)) + v4, shadow_0);
        }
    } else {
        if (a1->f0x18_64 < 16) {
            v24 = a1;
        } else {
            v24 = (struct s_14563be60_0 *)a1->f0x0_64;
        }
        memmove(((char *)((void *)v24)) + a2, a4, v2);
    }
    return a1;
}

uint64_t xbox__services__log_hc_output__vf2(uint64_t a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v10, v12, v13, v14;
    void *v4, *v9, *v11;
    uint8_t local_78[3];
    uint8_t local_70[24];
    uint8_t local_58[32];
    uint8_t local_28[8];

    *(uint16_u *)local_78 = 9509;
    *(uint8_t *)&local_78[2] = 0;
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[16] = 0;
    *(uint64_u *)&local_58[24] = 15;
    *(uint8_t *)local_58 = 0;
    v1 = *(uint64_u *)(a3 + 16);
    v2 = a3 + 24;
    if (*(uint64_u *)v2 < 16) {
        v3 = a3;
    } else {
        v3 = *(uint64_u *)a3;
    }
    if (v1 != 0) {
        v4 = (void *)memchr(((void *)(v3)), 37, v1);
        if (v4 != NULL) {
            v5 = (uint64_t)v4 - v3;
            if (v5 != -1) {
                if ((uint64_t)local_58 == a3) {
                    v6 = 0;
                } else {
                    if (*(uint64_u *)v2 >= 16) {
                        a3 = *(uint64_u *)a3;
                    }
                    if (__builtin_expect(!!(v1 > 15), 1)) {
                        if (v1 > 0x7fffffffffffffff) {
                            sub_14220b8a0();
                            __trap("bp");
                        }
                        v7 = v1 | 0xf;
                        if (v7 > 0x7fffffffffffffff) {
                            v8 = 0x7fffffffffffffff;
                        } else {
                            v8 = v7 < 22 ? 22 : v7;
                        }
                        v9 = (void *)((void * (*)(FD_ANYARGS))sub_1456136d0)(__noarg, 0);
                        if (__builtin_expect(!!(v9 == NULL), 0)) {
                            ((struct class_146623640 *)((struct class_146623640 *)local_70))->ctor_4();
                            _CxxThrowException(local_70, &g_1467e1988);
                        }
                        *(uint64_u *)&local_58[16] = v1;
                        *(uint64_u *)&local_58[24] = v8;
                        memcpy(v9, ((void *)(a3)), v1);
                        *(uint8_t *)(((char *)(v9)) + v1) = 0;
                        *(ptr_u *)local_58 = v9;
                        v6 = *(uint64_u *)&local_58[16];
                    } else {
                        *(uint64_u *)&local_58[16] = v1;
                        memmove(local_58, ((void *)(a3)), v1);
                        *(uint8_t *)(local_28 + v1 - 48) = 0;
                        v6 = *(uint64_u *)&local_58[16];
                    }
                }
                for (;;) {
                    v10 = *(uint64_u *)&local_58[24] > 15 ? *(uint64_u *)local_58 : (uint64_t)local_58;
                    if (v5 >= v6) break;
                    v11 = (void *)memchr(((void *)(v10 + v5)), 37, v6 - v5);
                    if (v11 == NULL) break;
                    v12 = (uint64_t)v11 - v10;
                    if (v12 == -1) break;
                    v13 = 0xffffffffffffffff;
                    do {
                        v13 = v13 + 1;
                    } while (*(uint8_t *)(local_78 + v13) != 0);
                    sub_14563be60(((struct s_14563be60_0 *)(local_58)), v12, 1, local_78, v13);
                    v5 = v12 + 2;
                    v6 = *(uint64_u *)&local_58[16];
                }
                a3 = (uint64_t)local_58;
            }
        }
    }
    v14 = HCTraceImplMessage(&g_1467e2070, a2);
    if (*(uint64_u *)&local_58[24] >= 16) {
        v14 = ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_58, 0);
    }
    return v14;
}

struct s_14563c330_0 *sub_14563c330(struct s_14563c330_0 *a1, struct s_145614dd0_1 *a2, struct s_14563c330_2 *a3, struct s_14563c330_3 *a4, uint64_t a5)
{
    struct s_14563c330_32 *v1;
    struct s_14563c330_33 *v2;
    struct s_14563c330_34 *v3;
    struct s_14563c330_35 *v4;
    struct s_14563c330_36 *v5;
    uint32_t v6, v7, v9, v10, v12, v13;
    struct s_14563c330_37 *v8;
    struct s_14563c330_38 *v11;
    uint8_t local_28[32];

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    sub_145614dd0(((struct s_145614dd0_0 *)(((char *)((void *)a1)) + 16)), a2);
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x38_64 = a3->f0x0_64;
    a1->f0x40_64 = a3->f0x8_64;
    a3->f0x0_64 = 0;
    a3->f0x8_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x48_64 = a4->f0x0_64;
    a1->f0x50_64 = a4->f0x8_64;
    a4->f0x0_64 = 0;
    a4->f0x8_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    v1 = (struct s_14563c330_32 *)a5;
    a1->f0x58_64 = v1->f0x0_64;
    a1->f0x60_64 = v1->f0x8_64;
    v1->f0x0_64 = 0;
    v1->f0x8_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x7c_32 = 1;
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0;
    v2 = (struct s_14563c330_33 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(48);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v2->f0x0_64 = (uint64_t)v2;
    v2->f0x8_64 = (uint64_t)v2;
    v2->f0x10_64 = (uint64_t)v2;
    v2->f0x18_16 = 257;
    a1->f0x80_64 = (uint64_t)v2;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    v3 = (struct s_14563c330_34 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(48);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v3->f0x0_64 = (uint64_t)v3;
    v3->f0x8_64 = (uint64_t)v3;
    v3->f0x10_64 = (uint64_t)v3;
    v3->f0x18_16 = 257;
    a1->f0x90_64 = (uint64_t)v3;
    a1->f0xa0_64 = 0;
    a1->f0xa8_64 = 0;
    v4 = (struct s_14563c330_35 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(48);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v4->f0x0_64 = (uint64_t)v4;
    v4->f0x8_64 = (uint64_t)v4;
    a1->f0xa0_64 = (uint64_t)v4;
    a1->f0xb0_8 = 0;
    _Mtx_init_in_situ(((char *)((void *)a1)) + 184, 2);
    v5 = (struct s_14563c330_36 *)a3->f0x8_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 1)(v5);
            }
        }
    }
    v8 = (struct s_14563c330_37 *)a4->f0x8_64;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v8, 0)(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 1)(v8);
            }
        }
    }
    v11 = (struct s_14563c330_38 *)v1->f0x8_64;
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
        if (v12 == 1) {
            VCALL(v11, 0)(v11);
            v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v11, 1)(v11);
            }
        }
    }
    return a1;
}

uint64_t sub_14563c5d0(struct s_14563c5d0_0 *a1)
{
    void *v1;
    uint32_t v2, v4, v5, v7, v8, v10, v11, v13, v14, v17;
    struct s_14563c5d0_34 *v3;
    struct s_14563c5d0_35 *v6;
    struct s_14563c5d0_36 *v9;
    struct s_14563c5d0_37 *v12;
    uint64_t v15;
    struct std__Ref_count_obj_alloc3_Tbdd90d76 *v16;

    v1 = ((char *)((void *)a1)) + 184;
    v2 = (uint32_t)_Mtx_lock(v1);
    if (v2 != 0) {
        std__Throw_C_error(v2);
        __trap("bp");
    }
    sub_14563c7d0(a1);
    _Mtx_unlock(v1);
    _Mtx_destroy_in_situ(v1);
    sub_14563c980(((char *)((void *)a1)) + 160);
    sub_145627fb0(((char *)((void *)a1)) + 144, ((char *)((void *)a1)) + 144, ((struct s_1455f7700_32 *)(*(uint64_u *)(a1->f0x90_64 + 8))));
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x90_64, 0);
    sub_145627fb0(((char *)((void *)a1)) + 128, ((char *)((void *)a1)) + 128, ((struct s_1455f7700_32 *)(*(uint64_u *)(a1->f0x80_64 + 8))));
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x80_64, 0);
    v3 = (struct s_14563c5d0_34 *)a1->f0x70_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 1)(v3);
            }
        }
    }
    v6 = (struct s_14563c5d0_35 *)a1->f0x60_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 0)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 1)(v6);
            }
        }
    }
    v9 = (struct s_14563c5d0_36 *)a1->f0x50_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 0)(v9);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 1)(v9);
            }
        }
    }
    v12 = (struct s_14563c5d0_37 *)a1->f0x40_64;
    if (v12 != NULL) {
        v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
        if (v13 == 1) {
            VCALL(v12, 0)(v12);
            v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v12, 1)(v12);
            }
        }
    }
    v15 = sub_145615060(((struct s_145614dd0_0 *)(((char *)((void *)a1)) + 16)));
    v16 = (struct std__Ref_count_obj_alloc3_Tbdd90d76 *)a1->f0x8_64;
    if (v16 != NULL) {
        v17 = atomic_add32((uint64_t)&v16->f0xc_32, 0xffffffff);
        if (v17 == 1) {
            v15 = v16->vt->vf1(v16);
        }
    }
    return v15;
}

void sub_14563c7d0(struct s_14563c7d0_0 *a1)
{
    void *v1, *v8, *v10;
    struct s_14563aa10_0 *v2;
    struct s_14563c7d0_32 *v3, *v5;
    uint32_t v4, v6, v7;
    struct s_14563c7d0_33 *v9;
    uint64_t v11;
    uint8_t local_a8[40];
    uint8_t local_80[20];
    uint8_t local_68[32];
    uint32_t local_48;
    uint8_t local_40[40];

    if (a1->f0x68_64 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 16;
    sub_14563ace0(((void *)(a1->f0x58_64)), ((struct s_145614dd0_0 *)(v1)), a1->f0x78_32);
    v2 = (struct s_14563aa10_0 *)a1->f0x58_64;
    v3 = (struct s_14563c7d0_32 *)a1->f0x70_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        v3 = (struct s_14563c7d0_32 *)a1->f0x70_64;
    }
    *(uint64_u *)local_80 = a1->f0x68_64;
    *(ptr_u *)&local_80[8] = v3;
    sub_14563aa10(v2, ((struct s_145614dd0_0 *)(v1)), ((struct s_14563aa10_2 *)(local_80)));
    a1->f0x68_64 = 0;
    v5 = (struct s_14563c7d0_32 *)a1->f0x70_64;
    a1->f0x70_64 = 0;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 1)(v5);
            }
        }
    }
    v8 = (void *)a1->f0xa0_64;
    v9 = ((struct s_14563c7d0_33 *)(*(ptr_u *)v8));
    if (v9 == v8) {
        sub_14563c9f0(((struct s_14563c9f0_0 *)(((char *)((void *)a1)) + 160)));
        return;
    }
    do {
        *(uint64_u *)local_a8 = 0;
        *(uint64_u *)&local_a8[16] = 0;
        *(uint64_u *)&local_a8[24] = 15;
        *(uint32_u *)&local_80[16] = 0;
        *(uint128_u *)local_68 = *(uint128_u *)local_a8;
        *(uint128_u *)&local_68[16] = *(uint128_u *)&local_a8[16];
        *(uint32_u *)local_a8 = 0;
        sub_1455eb7d0(((struct s_1455eb7d0_0 *)(&local_a8[8])), ((struct s_1455eb7d0_1 *)(local_68)));
        v10 = (void *)v9->f0x28_64;
        if (v10 != NULL) {
            v11 = *(uint64_u *)(*(uint64_u *)v10 + 8);
            local_48 = *(uint32_u *)local_a8;
            sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_40)), ((struct s_1455eb7d0_1 *)(&local_a8[8])));
            ((fn_t)v11)(v10, &local_48);
        }
        if (*(uint64_u *)&local_a8[32] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_a8[8], 0);
        }
        if (*(uint64_u *)&local_68[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_68, 0);
        }
        v9 = (struct s_14563c7d0_33 *)v9->f0x0_64;
    } while (v9 != v8);
    sub_14563c9f0(((struct s_14563c9f0_0 *)(((char *)((void *)a1)) + 160)));
    return;
}

void sub_14563c980(void *a1)
{
    struct s_14563c980_32 *v1;
    void *v2, *v3;

    v1 = ((struct s_140095400_0 *)(*(ptr_u *)a1));
    v2 = (void *)v1->f0x0_64;
    *(uint64_u *)v1->f0x8_64 = 0;
    while (v2 != NULL) {
        v3 = *(ptr_u *)v2;
        sub_14563ca70(__noarg, ((struct s_14563ca70_1 *)(((char *)(v2)) + 16)));
        sub_145613720();
        v2 = v3;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)a1, 0); return;
}

void sub_14563c9f0(struct s_14563c9f0_0 *a1)
{
    struct s_14563c9f0_32 *v1, *v2, *v3, *v4, *v5;

    v1 = (struct s_14563c9f0_32 *)a1->f0x0_64;
    v2 = (struct s_14563c9f0_32 *)v1->f0x0_64;
    *(uint64_u *)v1->f0x8_64 = 0;
    while (v2 != NULL) {
        v3 = (struct s_14563c9f0_32 *)v2->f0x0_64;
        sub_14563ca70(__noarg, ((struct s_14563ca70_1 *)(((char *)((void *)v2)) + 16)));
        sub_145613720();
        v2 = v3;
    }
    v4 = (struct s_14563c9f0_32 *)a1->f0x0_64;
    v4->f0x0_64 = (uint64_t)v4;
    v5 = (struct s_14563c9f0_32 *)a1->f0x0_64;
    v5->f0x8_64 = (uint64_t)v5;
    a1->f0x8_64 = 0;
    return;
}

void sub_14563ca70(uint64_t a1, struct s_14563ca70_1 *a2)
{
    void *v1;
    struct s_14563ca70_32 *v2;
    uint32_t v3, v4;

    v1 = (void *)a2->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 0);
        sub_145613720();
    }
    sub_145613940(((char *)((void *)a2)) + 16);
    v2 = (struct s_14563ca70_32 *)a2->f0x8_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 1)(v2);
            }
        }
    }
    return;
}

struct s_14563cb10_0 *sub_14563cb10(struct s_14563cb10_0 *a1, struct s_145614dd0_1 *a2, struct s_14563cb10_2 *a3)
{
    struct std__Ref_count_obj_alloc3_T4d916c0e *v1, *v3;
    uint32_t v2, v4, v5;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    sub_145614dd0(((struct s_145614dd0_0 *)(((char *)((void *)a1)) + 16)), a2);
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    v1 = (struct std__Ref_count_obj_alloc3_T4d916c0e *)a3->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    }
    a1->f0x38_64 = a3->f0x0_64;
    a1->f0x40_64 = a3->f0x8_64;
    v3 = (struct std__Ref_count_obj_alloc3_T4d916c0e *)a3->f0x8_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            v3->vt->vf0(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                v3->vt->vf1(v3);
            }
        }
    }
    return a1;
}

struct s_14563cbc0_0 *sub_14563cbc0(struct s_14563cbc0_0 *a1, struct s_145614dd0_1 *a2, void *a3, struct s_14563cbc0_3 *a4, uint64_t a5)
{
    struct s_14563cbc0_32 *v1;
    struct s_14563cbc0_33 *v2;
    struct s_14563cbc0_34 *v3;
    struct s_14563cbc0_35 *v4;
    struct s_14563cbc0_36 *v5;
    uint32_t v6, v7, v9, v10;
    struct s_14563cbc0_37 *v8;
    uint8_t local_28[32];

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    sub_145614dd0(((struct s_145614dd0_0 *)(((char *)((void *)a1)) + 16)), a2);
    sub_145613950(a3, ((char *)((void *)a1)) + 56);
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x40_64 = a4->f0x0_64;
    a1->f0x48_64 = a4->f0x8_64;
    a4->f0x0_64 = 0;
    a4->f0x8_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    v1 = (struct s_14563cbc0_32 *)a5;
    a1->f0x50_64 = v1->f0x0_64;
    a1->f0x58_64 = v1->f0x8_64;
    v1->f0x0_64 = 0;
    v1->f0x8_64 = 0;
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    v2 = (struct s_14563cbc0_33 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(48);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v2->f0x0_64 = (uint64_t)v2;
    v2->f0x8_64 = (uint64_t)v2;
    v2->f0x10_64 = (uint64_t)v2;
    v2->f0x18_16 = 257;
    a1->f0x68_64 = (uint64_t)v2;
    a1->f0x78_32 = 1;
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0;
    v3 = (struct s_14563cbc0_34 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(56);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v3->f0x0_64 = (uint64_t)v3;
    v3->f0x8_64 = (uint64_t)v3;
    v3->f0x10_64 = (uint64_t)v3;
    v3->f0x18_16 = 257;
    a1->f0x80_64 = (uint64_t)v3;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    v4 = (struct s_14563cbc0_35 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(88);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v4->f0x0_64 = (uint64_t)v4;
    v4->f0x8_64 = (uint64_t)v4;
    v4->f0x10_64 = (uint64_t)v4;
    v4->f0x18_16 = 257;
    a1->f0x90_64 = (uint64_t)v4;
    _Mtx_init_in_situ(((char *)((void *)a1)) + 160, 258);
    v5 = (struct s_14563cbc0_36 *)a4->f0x8_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (__builtin_expect(!!(v7 == 1), 0)) {
                VCALL(v5, 1)(v5);
            }
        }
    }
    v8 = (struct s_14563cbc0_37 *)v1->f0x8_64;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v8, 0)(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 1)(v8);
            }
        }
    }
    return a1;
}

uint64_t sub_14563ce00(struct s_14563ce00_0 *a1)
{
    uint32_t v1, v6, v17, v18, v20, v21, v24;
    struct s_14563ce00_33 *v2, *v12, *v13, *v14, *v15;
    struct s_14563ce00_34 *v3, *v8, *v9, *v10, *v11;
    struct s_14563ce00_35 *v4;
    struct s_14563aa10_0 *v5;
    uint64_t v7, v22;
    struct s_14563ce00_38 *v16;
    struct s_14563ce00_39 *v19;
    struct std__Ref_count_obj_alloc3_Tb3e7d4b2 *v23;
    uint8_t local_18[16];

    v1 = a1->f0x60_32;
    if (v1 != 0) {
        sub_14563ad50(((void *)(a1->f0x50_64)), ((struct s_145614dd0_0 *)(((char *)((void *)a1)) + 16)), v1);
    }
    if (a1->f0x70_64 != 0) {
        v2 = ((struct s_14563cbc0_34 *)(*(ptr_u *)a1->f0x80_64));
        while (v2->f0x19_8 == 0) {
            v3 = ((struct s_14563ce00_34 *)(*(ptr_u *)v2->f0x28_64));
            while (v3->f0x19_8 == 0) {
                v4 = (struct s_14563ce00_35 *)v3->f0x70_64;
                v5 = (struct s_14563aa10_0 *)a1->f0x50_64;
                *(uint128_u *)local_18 = 0;
                if (v4 != NULL) {
                    v6 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
                    v4 = (struct s_14563ce00_35 *)v3->f0x70_64;
                }
                *(ptr_u *)&local_18[8] = v4;
                v7 = v3->f0x68_64;
                *(uint64_u *)local_18 = v7;
                sub_14563aa10(v5, ((struct s_145614dd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_14563aa10_2 *)(local_18)));
                v8 = (struct s_14563ce00_34 *)v3->f0x10_64;
                if (__builtin_expect(!!(v8->f0x19_8 == 0), 1)) {
                    v3 = (struct s_14563ce00_34 *)v8->f0x0_64;
                    if (v3->f0x19_8 != 0) {
                        v3 = v8;
                        continue;
                    }
                    for (;;) {
                        v9 = (struct s_14563ce00_34 *)v3->f0x0_64;
                        if (v9->f0x19_8 == 0) {
                            v3 = v9;
                        } else {
                            break;
                        }
                    }
                } else {
                    v10 = (struct s_14563ce00_34 *)v3->f0x8_64;
                    if (v10->f0x19_8 == 0) {
                        while ((uint64_t)v3 == v10->f0x10_64) {
                            v11 = (struct s_14563ce00_34 *)v10->f0x8_64;
                            if (v11->f0x19_8 != 0) {
                                v10 = v11;
                                break;
                            }
                            v3 = v10;
                            v10 = v11;
                        }
                    }
                    v3 = v10;
                }
            }
            v12 = (struct s_14563ce00_33 *)v2->f0x10_64;
            if (__builtin_expect(!!(v12->f0x19_8 == 0), 1)) {
                v2 = (struct s_14563ce00_33 *)v12->f0x0_64;
                if (v2->f0x19_8 != 0) {
                    v2 = v12;
                    continue;
                }
                for (;;) {
                    v13 = (struct s_14563ce00_33 *)v2->f0x0_64;
                    if (v13->f0x19_8 == 0) {
                        v2 = v13;
                    } else {
                        break;
                    }
                }
            } else {
                v14 = (struct s_14563ce00_33 *)v2->f0x8_64;
                if (v14->f0x19_8 == 0) {
                    while ((uint64_t)v2 == v14->f0x10_64) {
                        v15 = (struct s_14563ce00_33 *)v14->f0x8_64;
                        if (v15->f0x19_8 != 0) {
                            v14 = v15;
                            break;
                        }
                        v2 = v14;
                        v14 = v15;
                    }
                }
                v2 = v14;
            }
        }
    }
    _Mtx_destroy_in_situ(((char *)((void *)a1)) + 160);
    sub_14563d160(((char *)((void *)a1)) + 144, ((char *)((void *)a1)) + 144, ((struct s_14563cbc0_35 *)(*(uint64_u *)(a1->f0x90_64 + 8))));
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x90_64, 0);
    sub_14563d200(((char *)((void *)a1)) + 128, ((char *)((void *)a1)) + 128, ((struct s_14563cbc0_34 *)(*(uint64_u *)(a1->f0x80_64 + 8))));
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x80_64, 0);
    sub_145627fb0(((char *)((void *)a1)) + 104, ((char *)((void *)a1)) + 104, ((struct s_1455f7700_32 *)(*(uint64_u *)(a1->f0x68_64 + 8))));
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x68_64, 0);
    v16 = (struct s_14563ce00_38 *)a1->f0x58_64;
    if (v16 != NULL) {
        v17 = atomic_add32((uint64_t)&v16->f0x8_32, 0xffffffff);
        if (v17 == 1) {
            VCALL(v16, 0)(v16);
            v18 = atomic_add32((uint64_t)&v16->f0xc_32, 0xffffffff);
            if (v18 == 1) {
                VCALL(v16, 1)(v16);
            }
        }
    }
    v19 = (struct s_14563ce00_39 *)a1->f0x48_64;
    if (v19 != NULL) {
        v20 = atomic_add32((uint64_t)&v19->f0x8_32, 0xffffffff);
        if (v20 == 1) {
            VCALL(v19, 0)(v19);
            v21 = atomic_add32((uint64_t)&v19->f0xc_32, 0xffffffff);
            if (v21 == 1) {
                VCALL(v19, 1)(v19);
            }
        }
    }
    sub_145613940(((char *)((void *)a1)) + 56);
    v22 = sub_145615060(((struct s_145614dd0_0 *)(((char *)((void *)a1)) + 16)));
    v23 = (struct std__Ref_count_obj_alloc3_Tb3e7d4b2 *)a1->f0x8_64;
    if (v23 != NULL) {
        v24 = atomic_add32((uint64_t)&v23->f0xc_32, 0xffffffff);
        if (v24 == 1) {
            v22 = v23->vt->vf1(v23);
        }
    }
    return v22;
}

void sub_14563d0b0(struct s_14563d0b0_0 *a1)
{
    struct s_14563d0b0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_14563d0b0_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 1)(v1);
            }
        }
    }
    if (a1->f0x38_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x20_64, 0);
    }
    a1->f0x38_64 = 15;
    a1->f0x30_64 = 0;
    a1->f0x20_8 = 0;
    if (a1->f0x18_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x0_64, 0);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 15;
    a1->f0x0_8 = 0;
    return;
}

void sub_14563d160(void *a1, void *a2, struct s_14563d160_2 *a3)
{
    struct s_14563d160_2 *v1;

    if (a3->f0x19_8 != 0) {
        return;
    }
    do {
        sub_14563d160(a1, a2, ((struct s_14563cbc0_35 *)(a3->f0x10_64)));
        v1 = (struct s_14563d160_2 *)a3->f0x0_64;
        sub_1455eec70(((struct s_1455eeb90_0 *)(((char *)((void *)a3)) + 64)));
        if (a3->f0x38_64 >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a3->f0x20_64, 0);
        }
        a3->f0x30_64 = 0;
        a3->f0x38_64 = 15;
        a3->f0x20_8 = 0;
        sub_145613720();
        a3 = v1;
    } while (a3->f0x19_8 == 0);
    return;
}

void sub_14563d200(void *a1, void *a2, struct s_14563d200_2 *a3)
{
    struct s_14563d200_2 *v1;

    while (a3->f0x19_8 == 0) {
        sub_14563d200(a1, a2, ((struct s_14563cbc0_34 *)(a3->f0x10_64)));
        v1 = (struct s_14563d200_2 *)a3->f0x0_64;
        sub_14563d290(((char *)((void *)a3)) + 40, ((char *)((void *)a3)) + 40, ((struct s_14563d290_2 *)(*(uint64_u *)(a3->f0x28_64 + 8))));
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a3->f0x28_64, 0);
        sub_145613720();
        a3 = v1;
    }
    return;
}

void sub_14563d290(void *a1, void *a2, struct s_14563d290_2 *a3)
{
    struct s_14563d290_2 *v1;

    while (a3->f0x19_8 == 0) {
        sub_14563d290(a1, a2, ((struct s_14563d290_2 *)(a3->f0x10_64)));
        v1 = (struct s_14563d290_2 *)a3->f0x0_64;
        sub_14563d0b0(((struct s_14563d0b0_0 *)(((char *)((void *)a3)) + 32)));
        sub_145613720();
        a3 = v1;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "__w/1/s/Source/Services/Presence/presence_api.h"
#include "__w/1/s/Source/Services/Achievements/achievements_api.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1455ea160.h"
#include "americas/src/sub_story/game/network/network_1455eb6f0.h"
#include "americas/src/sub_story/game/network/network_1455eb7d0.h"
#include "americas/src/sub_story/game/network/network_1455eeb90.h"
#include "americas/src/sub_story/game/network/network_1455eec70.h"
#include "americas/src/sub_story/game/network/network_1455fa210.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"
#include "americas/src/sub_story/game/network/network_145613890.h"
#include "americas/src/sub_story/game/network/network_1456138f0.h"
#include "americas/src/sub_story/game/network/network_145613940.h"
#include "americas/src/sub_story/game/network/network_145613ed0.h"
#include "americas/src/sub_story/game/network/network_145614c20.h"
#include "americas/src/sub_story/game/network/network_145614d00.h"

void *xbox__services__Function_void_long__Callable_T7909554c::vf2(void *a2)
{
    struct xbox__services__Function_void_long__Callable_T7909554c *v1;
    uint8_t local_28[32];

    v1 = (struct xbox__services__Function_void_long__Callable_T7909554c *)((void * (*)(FD_ANYARGS))sub_1456136d0)(16, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988, v1);
    }
    v1->f0x8_64 = this->f0x8_64;
    v1->vt = ((struct xbox__services__Function_void_long__Callable_T7909554c_vtbl *)((void *)&vtable_xbox__services__Function_void_long__Callable_T7909554c));
    *(ptr_u *)a2 = v1;
    return a2;
}

uint64_t sub_1455eed80(struct s_1456286f0_0 *a1, void *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        v1 = 0x80070057;
    } else {
        *(uint32_u *)a2 = (uint32_t)sub_1456286f0(a1);
        v1 = 0;
    }
    return v1;
}

uint64_t sub_1455eedb0(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1;
    struct s_1455eedb0_32 *v2;

    if (__builtin_expect(!!(a1 == 0 || a2 == NULL || a3 == NULL), 0)) {
        v1 = 0x80070057;
    } else {
        *(uint64_u *)a2 = *(uint64_u *)sub_145628700(((void *)(a1)));
        v2 = (struct s_1455eedb0_32 *)sub_145628700(((void *)(a1)));
        *(uint64_u *)a3 = (int64_t)(v2->f0x8_64 - v2->f0x0_64) / 24;
        v1 = 0;
    }
    return v1;
}

uint64_t sub_1455eee30(struct s_145614d00_0 *a1)
{
    uint64_t v1;
    uint8_t local_2d8[704];

    if (a1 == NULL) {
        v1 = *(uint64_u *)&g_1467e2038 ^ (uint64_t)local_2d8;
    } else {
        v1 = sub_145614d00(a1);
    }
    return v1;
}

uint64_t sub_1455eee70(struct s_1455eee70_0 *a1, uint8_t a2, struct s_145626170_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v8, v11, v12, v14, v15, v16, v20;
    struct std__Ref_count_resource_alloc_Tb9733200 *v3;
    uint32_t v4, v5, v7, v9;
    struct s_1455eee70_33 *v6;
    bool v10;
    struct s_1455eee70_34 *v13;
    struct xbox__services__Function_T3d9b6d77__Callable_Tcf4757af *v17;
    struct s_1455ef390_0 *v18;
    void *v19;
    struct xbox__services__Function_T3d9b6d77__Callable_Tcf4757af *v21;
    uint8_t local_1c8[24];
    uint8_t local_1b0[16];
    uint8_t local_1a0[112];
    uint8_t local_130[24];
    uint8_t local_118[112];
    uint8_t local_a8[72];
    uint8_t local_60[24];

    if (__builtin_expect(!!(a1 == NULL || a4 == 0), 0)) {
        v1 = 0x80070057;
    } else {
        v2 = *(uint64_u *)sub_1455f6830(((struct s_1455dcc30_32 *)(local_1b0)));
        v3 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&local_1b0[8]));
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
        if (v2 != 0) {
            *(uint128_u *)&local_1c8[8] = 0;
            v6 = (struct s_1455eee70_33 *)a1->f0x28_64;
            if (v6 == NULL) {
                sub_1455eb7b0();
            }
            v7 = v6->f0x8_32;
            if (v7 == 0) {
                sub_1455eb7b0();
            }
            v8 = v7;
            for (;;) {
                v9 = atomic_cas32((uint64_t)&v6->f0x8_32, (uint32_t)v8, (uint32_t)(v8 + 1));
                v10 = (uint32_t)v8 == v9;
                v8 = v10 ? v8 : (uint64_t)v9;
                if (v10) break;
                if ((uint32_t)v8 == 0) {
                    sub_1455eb7b0();
                }
            }
            v11 = a1->f0x20_64;
            *(uint64_u *)&local_1c8[8] = v11;
            v12 = a1->f0x28_64;
            *(uint64_u *)&local_1c8[16] = v12;
            v13 = (struct s_1455eee70_34 *)sub_145626170(((struct s_1455eee70_34 *)(local_a8)), a2, a3);
            *(uint64_u *)local_1a0 = v11;
            *(uint64_u *)&local_1a0[8] = v12;
            *(uint128_u *)&local_1c8[8] = 0;
            *(uint8_t *)&local_1a0[16] = v13->f0x0_8;
            *(uint128_u *)&local_1a0[24] = *(uint128_u *)&v13->f0x8_8;
            *(uint128_u *)&local_1a0[40] = *(uint128_u *)&v13->f0x18_64;
            v13->f0x18_64 = 0;
            v13->f0x20_64 = 15;
            v13->f0x8_8 = 0;
            *(uint128_u *)&local_1a0[56] = *(uint128_u *)&v13->f0x28_8;
            *(uint128_u *)&local_1a0[72] = *(uint128_u *)&v13->f0x38_64;
            v13->f0x38_64 = 0;
            v13->f0x40_64 = 15;
            v13->f0x28_8 = 0;
            v14 = v13->f0x58_64;
            v13->f0x58_64 = 0;
            v15 = v13->f0x50_64;
            v13->f0x50_64 = 0;
            v16 = v13->f0x48_64;
            v13->f0x48_64 = 0;
            *(uint64_u *)&local_1a0[88] = v16;
            *(uint64_u *)&local_1a0[96] = v15;
            *(uint64_u *)&local_1a0[104] = v14;
            *(uint64_u *)local_1c8 = 0;
            v17 = (struct xbox__services__Function_T3d9b6d77__Callable_Tcf4757af *)((void * (*)(FD_ANYARGS))sub_1456136d0)(120);
            if (__builtin_expect(!!(v17 == NULL), 0)) {
                ((struct class_146623640 *)((struct class_146623640 *)local_130))->ctor_4();
                _CxxThrowException(local_130, &g_1467e1988);
            }
            v18 = (struct s_1455ef390_0 *)sub_1455ef390(((struct s_1455ef390_0 *)(local_118)), ((struct s_1455ef390_0 *)(local_1a0)));
            v17->vt = ((struct xbox__services__Function_T3d9b6d77__Callable_Tcf4757af_vtbl *)((void *)&vtable_xbox__services__Function_T3d9b6d77__Callable_Tcf4757af));
            sub_1455ef390(((struct s_1455ef390_0 *)(((char *)((void *)v17)) + 8)), v18);
            sub_1455ef440(v18);
            v19 = *(ptr_u *)local_1c8;
            *(ptr_u *)local_1c8 = v17;
            if (__builtin_expect(!!(v19 != NULL), 1)) {
                VCALL(v19, 0)(v19, 0);
                sub_145613720();
            }
            sub_1455ef440(((struct s_1455ef390_0 *)(local_1a0)));
            v20 = sub_145613ed0(a4, ((uint64_t)("XblPresenceSetPresenceAsync")), local_1c8, 0);
            v21 = ((struct xbox__services__Function_T3d9b6d77__Callable_Tcf4757af *)(*(ptr_u *)local_1c8));
            if (v21 != NULL) {
                v21->vt->vf0(v21, 0);
                sub_145613720();
            }
            sub_1455eec70(((struct s_1455eeb90_0 *)(local_60)));
            if (*(uint64_u *)&local_a8[64] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_a8[40], 0);
            }
            *(uint64_u *)&local_a8[56] = 0;
            *(uint64_u *)&local_a8[64] = 15;
            *(uint8_t *)&local_a8[40] = 0;
            if (*(uint64_u *)&local_a8[32] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_a8[8], 0);
            }
            return (uint32_t)v20;
        }
        v1 = 0x89235208;
    }
    return v1;
}

uint64_t sub_1455ef190(struct s_1455ef190_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v8, v11, v12;
    struct std__Ref_count_resource_alloc_Tb9733200 *v3;
    uint32_t v4, v5, v7, v9;
    struct s_1455ef190_33 *v6;
    bool v10;
    void *v13;
    uint8_t local_68[16];
    uint8_t local_58[40];
    uint64_t shadow_0;

    if (__builtin_expect(!!(a1 == NULL || a3 == 0), 0)) {
        v1 = 0x80070057;
    } else {
        v2 = *(uint64_u *)sub_1455f6830(((struct s_1455dcc30_32 *)(local_68)));
        v3 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&local_68[8]));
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
        if (v2 != 0) {
            v6 = (struct s_1455ef190_33 *)a1->f0x28_64;
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                sub_1455eb7b0();
            }
            v7 = v6->f0x8_32;
            if (v7 == 0) {
                sub_1455eb7b0();
            }
            v8 = v7;
            for (;;) {
                v9 = atomic_cas32((uint64_t)&v6->f0x8_32, (uint32_t)v8, (uint32_t)(v8 + 1));
                v10 = (uint32_t)v8 == v9;
                v8 = v10 ? v8 : (uint64_t)v9;
                if (v10) break;
                if ((uint32_t)v8 == 0) {
                    sub_1455eb7b0();
                }
            }
            v11 = a1->f0x28_64;
            *(uint64_u *)local_58 = a1->f0x20_64;
            *(uint64_u *)&local_58[8] = v11;
            *(uint64_u *)&local_58[16] = a2;
            *(uint128_u *)&local_58[24] = 0;
            sub_1455ef830(&shadow_0, ((struct s_1455ef830_1 *)(local_58)));
            v12 = sub_145613ed0(a3, ((uint64_t)("XblPresenceGetPresenceAsync")), &shadow_0, 0);
            v13 = (void *)shadow_0;
            if (v13 != NULL) {
                VCALL(v13, 0)(v13, 0);
                sub_145613720();
            }
            return (uint32_t)v12;
        }
        v1 = 0x89235208;
    }
    return v1;
}

int32_t sub_1455ef2f0(uint64_t a1, uint64_t a2)
{
    return sub_1455ddf48(a1, 0, 8, ((void *)(a2)), 0);
}

void sub_1455ef320(struct s_1455ef320_0 *a1)
{
    sub_1455eec70(((struct s_1455eeb90_0 *)(((char *)((void *)a1)) + 72)));
    if (a1->f0x40_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x28_64, 0);
    }
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 15;
    a1->f0x28_8 = 0;
    if (a1->f0x20_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x8_64, 0);
    }
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 15;
    a1->f0x8_8 = 0;
    return;
}

struct s_1455ef390_0 *sub_1455ef390(struct s_1455ef390_0 *a1, struct s_1455ef390_1 *a2)
{
    uint64_t v1, v2, v3;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    a1->f0x10_8 = a2->f0x10_8;
    a1->f0x18_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    *(uint128_u *)&a1->f0x18_64 = *(uint128_u *)&a2->f0x18_8;
    *(uint128_u *)&a1->f0x28_64 = *(uint128_u *)&a2->f0x28_64;
    a2->f0x28_64 = 0;
    a2->f0x30_64 = 15;
    a2->f0x18_8 = 0;
    a1->f0x38_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    *(uint128_u *)&a1->f0x38_64 = *(uint128_u *)&a2->f0x38_8;
    *(uint128_u *)&a1->f0x48_64 = *(uint128_u *)&a2->f0x48_64;
    a2->f0x48_64 = 0;
    a2->f0x50_64 = 15;
    a2->f0x38_8 = 0;
    v1 = a2->f0x58_64;
    v2 = a2->f0x68_64;
    v3 = a2->f0x60_64;
    a2->f0x68_64 = 0;
    a2->f0x60_64 = 0;
    a2->f0x58_64 = 0;
    a1->f0x58_64 = v1;
    a1->f0x60_64 = v3;
    a1->f0x68_64 = v2;
    return a1;
}

void sub_1455ef440(struct s_1455ef440_0 *a1)
{
    struct s_1455ef440_32 *v1;
    uint32_t v2, v3;

    sub_1455ef320(((struct s_1455ef320_0 *)(((char *)((void *)a1)) + 16)));
    v1 = (struct s_1455ef440_32 *)a1->f0x8_64;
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

void sub_1455ef4b0(struct s_1455ef4b0_0 *a1)
{
    struct s_1455ef4b0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1455ef4b0_32 *)a1->f0x8_64;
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

void sub_1455ef510(struct s_1455ef510_0 *a1)
{
    struct std__Ref_count_obj_alloc3_Tb84a8f46 *v1;
    uint32_t v2, v3;

    if (a1->f0x30_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x18_64, 0);
    }
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 15;
    a1->f0x18_8 = 0;
    v1 = (struct std__Ref_count_obj_alloc3_Tb84a8f46 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        v1->vt->vf0(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            v1->vt->vf1(v1);
        }
    }
    return;
}

int32_t sub_1455ef5a0(struct s_1455ef5a0_0 *a1, uint32_t a2, struct s_1455ef5a0_2 *a3)
{
    struct s_145627660_0 *v1;
    uint64_t v2, v5, v6, v9;
    struct xbox__services__Function_T02daaf3e__Callable_T1d1d37cf *v3;
    void *v4, *v7, *v8, *v14;
    struct s_1455ef5a0_33 *v10;
    uint32_t v11, v12, v13;
    uint8_t local_58[16];
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[16];
    uint8_t shadow_3[8];

    if (!(a2 == 1)) {
        if (a2 == 2) {
            v14 = (void *)a3->f0x10_64;
            sub_145614c20(((struct xbox__services__GlobalState *)(a1->f0x18_64)));
            *(uint64_u *)v14 = a1->f0x18_64;
        }
        v13 = 0;
    } else {
        v1 = ((struct s_145626c80_0 *)(*(ptr_u *)sub_1455fab50(((struct s_1455fab50_0 *)(a1->f0x0_64)), ((struct s_1455ef5a0_32 *)(local_30)))));
        v2 = a3->f0x0_64;
        *(ptr_u *)local_58 = ((char *)((void *)a1)) + 24;
        *(uint64_u *)&local_58[8] = v2;
        v3 = (struct xbox__services__Function_T02daaf3e__Callable_T1d1d37cf *)sub_1456136d0();
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            ((struct class_146623640 *)((struct class_146623640 *)local_58))->ctor_4();
            _CxxThrowException(local_58, &g_1467e1988);
        }
        v3->vt = ((struct xbox__services__Function_T02daaf3e__Callable_T1d1d37cf_vtbl *)((void *)&vtable_xbox__services__Function_T02daaf3e__Callable_T1d1d37cf));
        *(uint128_u *)(((char *)((void *)v3)) + 8) = *(uint128_u *)local_58;
        v4 = (void *)sub_145613890(shadow_3, *(uint64_u *)a3->f0x0_64);
        sub_1456138f0(local_40, v4);
        local_38 = 0;
        v5 = v3->vt->vf2(v3, local_58);
        if ((uint64_t)&local_38 != v5) {
            v6 = *(uint64_u *)v5;
            *(uint64_u *)v5 = 0;
            v7 = (void *)local_38;
            local_38 = v6;
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 0);
                sub_145613720();
            }
        }
        v8 = *(ptr_u *)local_58;
        if (v8 != NULL) {
            VCALL(v8, 0)(v8, 0);
            sub_145613720();
        }
        sub_145613940(v4);
        v9 = xbox__services__presence__PresenceService__GetPresence(v1, a1->f0x10_64, ((struct s_140001140_32 *)(local_40)));
        v3->vt->vf0(v3, 0);
        sub_145613720();
        v10 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_30[8]));
        if (v10 != NULL) {
            v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v10, 0)(v10);
                v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
        if (__builtin_expect(!!(a2 == 2), 0)) {
                    VCALL(v10, 1)(v10);
                }
            }
        }
        v13 = (int32_t)v9 > -1 ? 0x8000000a : (uint32_t)v9;
    }
    return v13;
}

void sub_1455ef780(struct s_1455ef780_0 *a1)
{
    struct s_1455ef780_32 *v1;
    uint32_t v2, v3, v5, v6;
    struct s_1455ef780_33 *v4;

    v1 = (struct s_1455ef780_32 *)a1->f0x20_64;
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
    v4 = (struct s_1455ef780_33 *)a1->f0x8_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 1)(v4);
            }
        }
    }
    return;
}

void *sub_1455ef830(void *a1, struct s_1455ef830_1 *a2)
{
    struct xbox__services__Function_T3d9b6d77__Callable_T6336cd92 *v1, *v7;
    uint64_t v2, v3, v4, v5, v6;
    struct s_1455ef830_32 *v8;
    uint32_t v9, v10, v12, v13;
    struct s_1455ef830_33 *v11;
    uint8_t local_28[32];
    uint8_t shadow_0[8];

    *(uint64_u *)a1 = 0;
    v1 = (struct xbox__services__Function_T3d9b6d77__Callable_T6336cd92 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(48);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    v4 = a2->f0x10_64;
    v5 = a2->f0x18_64;
    v6 = a2->f0x20_64;
    a2->f0x18_64 = 0;
    a2->f0x20_64 = 0;
    v1->vt = ((struct xbox__services__Function_T3d9b6d77__Callable_T6336cd92_vtbl *)((void *)&vtable_xbox__services__Function_T3d9b6d77__Callable_T6336cd92));
    v1->f0x8_64 = v2;
    v1->f0x10_64 = v3;
    v1->f0x18_64 = v4;
    v1->f0x20_64 = v5;
    v1->f0x28_64 = v6;
    if ((void *)a1 == shadow_0) {
        ((struct xbox__services__Function_T3d9b6d77__Callable_T6336cd92 *)(v1))->vf0(0, (uint64_t)(v3), (uint64_t)(v2));
        sub_145613720();
    } else {
        v7 = ((struct xbox__services__Function_T3d9b6d77__Callable_T6336cd92 *)(*(ptr_u *)a1));
        *(ptr_u *)a1 = v1;
        if (v7 != NULL) {
            v7->vt->vf0(v7, 0);
            sub_145613720();
        }
    }
    v8 = (struct s_1455ef830_32 *)a2->f0x20_64;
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
    v11 = (struct s_1455ef830_33 *)a2->f0x8_64;
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
        if (__builtin_expect(!!(v12 == 1), 0)) {
            VCALL(v11, 0)(v11);
            v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v11, 1)(v11);
            }
        }
    }
    return a1;
}

void sub_1455ef9b0(void *a1)
{
    struct s_1455eec70_0 *v1;

    v1 = ((struct s_1455eeb90_0 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        sub_1455eec70(v1); return;
    }
    return;
}

int32_t xbox__services__Function_T3d9b6d77__Callable_Tcf4757af::vf1(uint32_t a2, void *a3)
{
    struct s_145626c80_0 *v1;
    void *v2, *v4;
    struct xbox__services__Function_void_long__Callable_T7909554c *v3;
    uint64_t v5;
    struct s_1455ef9c0_33 *v6;
    uint32_t v7, v8;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[32];

    if (a2 != 1) {
        return 0;
    }
    v1 = ((struct s_145626c80_0 *)(*(ptr_u *)sub_1455fab50(((struct s_1455fab50_0 *)(this->f0x8_64)), ((struct s_1455ef5a0_32 *)(local_38)))));
    v2 = *(ptr_u *)a3;
    sub_145613890(local_48, *(uint64_u *)v2);
    *(uint64_u *)&local_48[8] = 0;
    v3 = (struct xbox__services__Function_void_long__Callable_T7909554c *)((void * (*)(FD_ANYARGS))sub_1456136d0)(16);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v3->vt = ((struct xbox__services__Function_void_long__Callable_T7909554c_vtbl *)((void *)&vtable_xbox__services__Function_void_long__Callable_T7909554c));
    v3->f0x8_64 = (uint64_t)v2;
    *(ptr_u *)&local_48[8] = v3;
    v4 = *(ptr_u *)&local_48[8];
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 0);
        sub_145613720();
    }
    v5 = xbox__services__presence__PresenceService__SetPresence(v1, ((struct s_1456262c0_0 *)(((char *)((void *)this)) + 24)), ((struct s_1455f0850_2 *)(local_48)));
    v6 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_38[8]));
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
    return (int32_t)v5 > -1 ? 0x8000000a : (uint32_t)v5;
}

void *xbox__services__Function_T3d9b6d77__Callable_Tcf4757af::vf2(void *a2)
{
    struct xbox__services__Function_T3d9b6d77__Callable_Tcf4757af *v1;
    struct s_1455efb00_32 *v2;
    uint32_t v3;
    uint8_t local_98[16];
    uint8_t local_88;
    uint8_t local_80[32];
    uint8_t local_60[32];
    uint8_t local_40[24];
    uint8_t local_28[32];
    uint64_t shadow_0;
    uint64_t shadow_2;

    v1 = (struct xbox__services__Function_T3d9b6d77__Callable_Tcf4757af *)((void * (*)(FD_ANYARGS))sub_1456136d0)(120, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    shadow_0 = (uint64_t)local_98;
    *(uint128_u *)local_98 = 0;
    v2 = (struct s_1455efb00_32 *)this->f0x10_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
        v2 = (struct s_1455efb00_32 *)this->f0x10_64;
    }
    *(uint64_u *)local_98 = this->f0x8_64;
    *(ptr_u *)&local_98[8] = v2;
    shadow_2 = (uint64_t)&local_88;
    local_88 = this->f0x18_8;
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_80)), ((struct s_1455eb7d0_1 *)(((char *)((void *)this)) + 32)));
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_60)), ((struct s_1455eb7d0_1 *)(((char *)((void *)this)) + 64)));
    sub_1455eeb90(((struct s_1455eeb90_0 *)(local_40)), ((struct s_1455eeb90_1 *)(((char *)((void *)this)) + 96)));
    v1->vt = ((struct xbox__services__Function_T3d9b6d77__Callable_Tcf4757af_vtbl *)((void *)&vtable_xbox__services__Function_T3d9b6d77__Callable_Tcf4757af));
    sub_1455ef390(((struct s_1455ef390_0 *)(((char *)((void *)v1)) + 8)), ((struct s_1455ef390_0 *)(local_98)));
    sub_1455ef440(((struct s_1455ef390_0 *)(local_98)));
    *(ptr_u *)a2 = v1;
    return a2;
}

struct xbox__services__Function_T3d9b6d77__Callable_Tcf4757af *xbox__services__Function_T3d9b6d77__Callable_Tcf4757af::vf0(uint8_t a2)
{
    sub_1455ef440(((struct s_1455ef390_0 *)(((char *)((void *)this)) + 8)));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

void xbox__services__Function_T02daaf3e__Callable_T1d1d37cf::vf1(struct s_1455ef510_0 *a2)
{
    struct s_1455efc50_32 *v1;
    uint32_t v2, v7, v8;
    struct s_1455efc50_33 *v3;
    uint64_t v4, v5;
    struct s_1455efc50_34 *v6;
    uint8_t local_68[24];
    uint8_t local_50[48];

    *(ptr_u *)&local_50[40] = a2;
    *(uint32_u *)local_68 = a2->f0x0_32;
    *(ptr_u *)&local_50[32] = local_68;
    *(uint128_u *)&local_68[8] = 0;
    v1 = (struct s_1455efc50_32 *)a2->f0x10_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
        v1 = (struct s_1455efc50_32 *)a2->f0x10_64;
    }
    *(ptr_u *)&local_68[16] = v1;
    *(uint64_u *)&local_68[8] = a2->f0x8_64;
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_50)), ((struct s_1455eb7d0_1 *)(((char *)((void *)a2)) + 24)));
    if (*(int32_u *)local_68 >= 0) {
        v3 = (struct s_1455efc50_33 *)this->f0x8_64;
        v4 = *(uint64_u *)&local_68[8];
        *(uint128_u *)&local_68[8] = 0;
        v5 = *(uint64_u *)&local_68[16];
        v3->f0x0_64 = v4;
        v6 = (struct s_1455efc50_34 *)v3->f0x8_64;
        v3->f0x8_64 = v5;
        if (v6 != NULL) {
            v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v6, 0)(v6, v3);
                v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v6, 1)(v6);
                }
            }
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1455ddec8)(this->f0x10_64, *(uint32_u *)local_68, 8);
    sub_1455ef510(((struct s_1455ef510_0 *)(local_68)));
    sub_1455ef510(a2);
    return;
}

void *xbox__services__Function_T02daaf3e__Callable_T1d1d37cf::vf2(void *a2)
{
    struct xbox__services__Function_T02daaf3e__Callable_T1d1d37cf *v1;
    uint128_t v2;
    uint8_t local_28[32];

    v1 = (struct xbox__services__Function_T02daaf3e__Callable_T1d1d37cf *)((void * (*)(FD_ANYARGS))sub_1456136d0)(24, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v2 = *(uint128_u *)(((char *)((void *)this)) + 8);
    v1->vt = ((struct xbox__services__Function_T02daaf3e__Callable_T1d1d37cf_vtbl *)((void *)&vtable_xbox__services__Function_T02daaf3e__Callable_T1d1d37cf));
    *(uint128_u *)(((char *)((void *)v1)) + 8) = v2;
    *(ptr_u *)a2 = v1;
    return a2;
}

struct xbox__services__Function_T3d9b6d77__Callable_T6336cd92 *xbox__services__Function_T3d9b6d77__Callable_T6336cd92::ctor(struct s_1455efdd0_1 *a2)
{
    uint64_t v1;
    struct s_1455efdd0_32 *v2;
    uint32_t v3, v4;

    this->vt = ((struct xbox__services__Function_T3d9b6d77__Callable_T6336cd92_vtbl *)((void *)&vtable_xbox__services__Function_T3d9b6d77__Callable_T6336cd92));
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x8_64 = a2->f0x0_64;
    this->f0x10_64 = a2->f0x8_64;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    v1 = a2->f0x10_64;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x18_64 = v1;
    this->f0x20_64 = a2->f0x18_64;
    this->f0x28_64 = a2->f0x20_64;
    a2->f0x18_64 = 0;
    a2->f0x20_64 = 0;
    v2 = (struct s_1455efdd0_32 *)a2->f0x8_64;
    if (v2 == NULL) {
        return this;
    }
    v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
    if (v3 == 1) {
        VCALL(v2, 0)(v2);
        v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v2, 1)(v2);
        }
    }
    return this;
}

int32_t xbox__services__Function_T3d9b6d77__Callable_T6336cd92::vf1(uint32_t a2, struct s_1400b64e0_34 *a3)
{
    return sub_1455ef5a0(((struct s_1455ef5a0_0 *)(((char *)((void *)this)) + 8)), a2, a3);
}

void *xbox__services__Function_T3d9b6d77__Callable_T6336cd92::vf2(void *a2)
{
    struct xbox__services__Function_T3d9b6d77__Callable_T6336cd92 *v1;
    struct s_1455efeb0_32 *v2;
    uint32_t v3, v6;
    uint64_t v4, v7;
    struct s_1455efeb0_33 *v5;
    uint8_t local_48[24];
    uint8_t local_30[40];

    v1 = (struct xbox__services__Function_T3d9b6d77__Callable_T6336cd92 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(48, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_48))->ctor_4();
        _CxxThrowException(local_48, &g_1467e1988, v1);
    }
    v2 = (struct s_1455efeb0_32 *)this->f0x10_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
        v2 = (struct s_1455efeb0_32 *)this->f0x10_64;
    }
    v5 = (struct s_1455efeb0_33 *)this->f0x28_64;
    v4 = this->f0x8_64;
    *(ptr_u *)&local_30[8] = v2;
    *(uint64_u *)local_30 = v4;
    *(uint64_u *)&local_30[16] = this->f0x18_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
        v5 = (struct s_1455efeb0_33 *)this->f0x28_64;
    }
    v7 = this->f0x20_64;
    *(ptr_u *)&local_30[32] = v5;
    *(uint64_u *)&local_30[24] = v7;
    *(uint64_u *)a2 = ((uint64_u)(((struct xbox__services__Function_T3d9b6d77__Callable_T6336cd92 *)(v1))->ctor(((struct s_1455efdd0_1 *)(local_30)))));
    return a2;
}

struct xbox__services__Function_T3d9b6d77__Callable_T6336cd92 *xbox__services__Function_T3d9b6d77__Callable_T6336cd92::vf0(uint8_t a2, uint64_t x1, uint64_t x2)
{
    sub_1455ef780(((struct s_1455ef5a0_0 *)(((char *)((void *)this)) + 8)));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

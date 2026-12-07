#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be01a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8190.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402651e0.h"
#include "americas/src/sub_story/game/system/system_14032b1e0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee5e60.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee5f40.h"
#include "americas/src/sub_story/game/peds/peds_141031da0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108e920.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/network/network_141df6cd0.h"
#include "americas/src/sub_story/game/peds/peds_14270f470.h"
#include "americas/src/sub_story/game/peds/peds_14270f4d0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/stats/stats_1440e3e60.h"
#include "americas/src/sub_story/game/peds/peds_144b11a90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/physics/physics_1450b4630.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/audio/audio_14535e590.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/peds/peds_1456f2620.h"
#include "americas/src/sub_story/game/text/text_1458a6da0.h"
#include "americas/src/sub_story/game/peds/peds_1458c77f0.h"

void sub_141be01a0(struct s_141be01a0_0 *a1, struct s_1440e3e80_1 *a2, uint32_t a3)
{
    struct s_141be01a0_32 *v1;
    int32_t v2, v4, v12, v15, v16, v19, v25, v26, v27, v30, v42, v44, v45;
    uint64_t v3, v5, v11, v13, v20, v24, v32, v33, v38, v39, v41;
    struct s_141be01a0_33 *v6;
    uint128_t v7, v8, v28, v34, v36;
    float v9, v10, v35, v37;
    struct s_141be01a0_36 *v14;
    struct s_14032b1e0_1 *v17;
    bool v18;
    uint8_t v21, v31;
    struct s_141be01a0_35 *v22;
    int32_t v23;
    struct s_144e2d5a0_0 *v29;
    struct s_1450cb0e0_0 *v40;
    struct s_141be01a0_34 *v43;
    struct s_1411b3c40_0 *v46;
    uint8_t local_259;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[16];
    uint64_t local_108;
    uint8_t local_c8[56];
    uint8_t local_90[56];

    v1 = (struct s_141be01a0_32 *)a1->f0x90_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = ((uint64_t)(sub_144e6e9f0(((void *)(v3)))));
        v6 = (struct s_141be01a0_33 *)sub_144d9f7c0(v2);
        if (a1->f0x40_32 - 1 >= 2) {
            v7 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
                ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(v1,   &v8);
                v9 = as_f32((uint32_t)v8) + as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2));
                local_218 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_218, local_208);
                v10 = f32_min_x86(*(float_u *)&local_208[8], v9);
                goto L_b5;
            }
        }
        local_228 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_228, local_208);
        v10 = *(float_u *)&local_208[8];
    L_b5:
        a1->f0x0_f32 = f32_max_x86(0.0f, a1->f0x4_f32 - v10 + a1->f0x8_f32);
        v11 = sub_141be0780(v1->f0x9c_32);
        v12 = a1->f0x8c_32;
        v13 = (uint64_t)v12 & 0x1ffff;
        if (__builtin_expect(!!(v13 != 0x1ffff), 0)) {
            v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
            if (v14 != NULL) {
                v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                    v16 = v14->f0x30_32;
                    if ((v15 & v16) == v16 && v14->f0x0_64 != 0) {
                        if (*(uint8_t *)(((char *)(sub_140b961e0(v12))) + 48) == 2) {
                            *(uint8_t *)local_208 = 1;
                            sub_140264ac0(((struct s_14004d4a0_0 *)(v5)), 0xdc3654a5, local_208, 2);
                            v17 = (struct s_14032b1e0_1 *)sub_140b961e0(a1->f0x8c_32);
                            sub_14032b1e0(((struct s_1400016d0_33 *)(a1->f0x90_64)), v17);
                        }
                    }
                }
            }
        }
        v18 = (uint8_t)v11 != 0;
        if (!v18 && (a1->f0x24_8 & 2) != 0) {
            sub_141be0b80(a1, local_208, ((struct s_1400016d0_33 *)(a1->f0x90_64)), a2);
            a1->f0x88_32 = *(uint32_u *)local_208;
            v5 = (uint64_t)local_208;
        }
        v19 = *(uint32_u *)(a1->f0x90_64 + 156);
        v20 = sub_144ef6280(v19);
        if (v20 == 0) {
            v21 = 0;
        } else if (*(int8_t *)(v20 + 90) < 0 || *(int8_t *)(v20 + 230) < 0) {
            v22 = (struct s_141be01a0_35 *)sub_144da10f0(v19);
            if ((int8_t)v22->f0x3c6_8 > -1) {
                v21 = 0;
            } else {
                v23 = v22->f0x3b8_32;
                if (v23 < 1) {
                    v21 = 0;
                } else {
                    v24 = 0;
                    for (;;) {
                        v25 = *(uint32_u *)(((char *)((void *)v22)) + (v24 << 2) + 848);
                        if ((v25 & 0xffff0000) == 0x1b70000) {
                            v26 = v25;
                            break;
                        }
                        v24 = v24 + 1;
                        if ((uint64_t)v23 == v24) {
                            v26 = 0xffffffff;
                            break;
                        }
                    }
                    v21 = v26 != -1;
                }
            }
        } else {
            v21 = 0;
        }
        v27 = v6->f0x1550_32;
        local_238 = *(uint128_t *)(((char *)((void *)v6)) + 5440);
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_238, v27, 1,   &v28);
        v29 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v6);
        sub_141083180(v6->f0x8_64, ((struct s_140008a30_3 *)(local_208)), v29, v28);
        v30 = *(uint32_u *)&local_208[4];
        if ((uint8_t)sub_141be0a20(a1, &local_259) == 0) {
            v31 = 0;
        } else {
            v32 = sub_141be07c0(*(uint32_u *)(a1->f0x90_64 + 156));
            v31 = (uint8_t)v32 ^ 1;
        }
        v33 = sub_141be0800(v30, local_259, v21, a1->f0x30_32, v31);
        *(uint64_u *)&local_208[8] = 2;
        *(uint64_u *)local_208 = 0x3f000000bf800000;
        if (v18) {
            v34 = 0x3e800000;
        } else {
            v34 = 0;
        }
        sub_140e232d0(v6, (uint32_t)v33, a3, v34, 0, 0, ((uint64_t)(local_208)));
        if (__builtin_expect(!!(a1->f0x30_32 == 3), 0)) {
            v35 = a1->f0x20_f32;
            if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v35) ^ u128(0x8000000080000000, 0x8000000080000000))), v35) > 1.5707964f) || a1->f0x34_32 != 3) {
                if (1.0f > as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v6)) + 5264)), ((struct s_1400016d0_33 *)(a1->f0x90_64)), local_208, 0, 0))) {
                    sub_141df6cd0(v6, 1.0f);
                }
            } else {
                v36 = *(uint64_u *)&g_14aaf3f98;
                local_258 = *(uint64_u *)&g_14aaf3fa0;
                local_248 = v36;
                sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v6)) + 5296)), &local_248, &local_258);
            }
        }
        if (v31 != 0) {
            sub_1402651e0(((struct s_140030170_0 *)(((char *)((void *)v6)) + 8144)));
        }
        sub_141be08c0(a1, ((struct s_1400016d0_33 *)(a1->f0x90_64)), a1->f0x88_32);
        if (!v18) {
            sub_141be0790(((struct s_140030170_0 *)(((char *)((void *)v6)) + 8144)), a1->f0x88_32);
        }
        sub_14004f4b0(v6);
        v1 = (struct s_141be01a0_32 *)a1->f0x90_64;
        v4 = v1->f0x9c_32;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e52850(v4) != 0), 0)) {
        sub_144b11a90(v1, a1->f0x0_32);
        v37 = a1->f0x0_f32;
        if (v37 >= *(float_u *)&g_14a94bae0) {
            ((struct class_146276940 *)((struct class_146276940 *)local_208))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x90_64)), v37);
            v38 = (uint64_t)local_90;
            v39 = (uint64_t)local_208;
        } else {
            if (a1->f0x34_32 != 2) goto L_b25;
            ((struct class_146275e60 *)((struct class_146275e60 *)local_208))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x90_64)));
            v38 = (uint64_t)local_c8;
            v39 = (uint64_t)local_208;
        }
        sub_140dbdf50(((struct s_140185da0_0 *)(v38)));
        sub_140dbe000(((struct class_14625c0a0 *)(v39)), ((struct s_140057960_0 *)(v38)));
        *(ptr_u *)v39 = (void *)&g_1467149b0;
        v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v39 + 256)));
        if (v40 != NULL) {
            sub_1450cb0e0(v40, &local_108);
        }
        local_108 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)local_208))->dtor();
    }
L_b25:
    v41 = a1->f0x90_64 + 156;
    v42 = *(uint32_u *)v41;
    v43 = (struct s_141be01a0_34 *)sub_144d9f7c0(v42);
    if (v43 == NULL) {
        v44 = v42;
    } else {
        v45 = a1->f0x34_32;
        v43->f0xe90_32 = *(uint32_u *)&g_14abbef40;
        v43->f0xe98_32 = v45;
        v44 = *(uint32_u *)v41;
    }
    v46 = (struct s_1411b3c40_0 *)sub_144e63d10(v44);
    if (v46 != NULL) {
        sub_1411b3c40(v46, 0);
    }
    return;
}

int32_t sub_141be0780(uint32_t a1)
{
    return sub_1450b4630(a1);
}

void sub_141be0790(struct s_141be0790_0 *a1, uint32_t a2)
{
    struct s_141be0790_32 *v1;
    uint64_t v2;

    v1 = (struct s_141be0790_32 *)a1->f0x158_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_140424830(((void *)(v1->f0x50_64)), a2)));
        if (v2 != 0) {
            a1->f0x42d8_64 = v2;
        }
    }
    return;
}

int8_t sub_141be07c0(uint32_t a1)
{
    uint64_t v1, v4;
    uint8_t v2;
    struct s_14004d4a0_0 *v3;
    uint8_t local_9;

    v1 = sub_144e6ea40(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v1)));
        local_9 = 0;
        v4 = sub_14004d4a0(v3, 0x926af8e3, &local_9);
        v2 = (uint8_t)v4 & local_9;
    }
    return v2;
}

int32_t sub_141be0800(float a1, uint8_t a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    bool v2, v4;
    uint32_t v3, v5, v6;

    v1 = a5;
    v2 = a4 == 3;
    v3 = v2 ? (uint32_t)0xd1bf11c7 : 0x3dfcd7a3;
    if (__builtin_expect(!!(v2), 1)) {
        return v3;
    }
    if (a2 != 0) {
        return v3;
    }
    if (a1 > 2.001f) {
        if (a4 != 1) {
            v4 = v1 == 0;
            v5 = 0xbd8817db;
            v6 = 0xdeba9a6e;
            return v4 ? v5 : v6;
        }
    } else {
        if (!(a1 > 1.501f) && a3 == 0) {
            if (a1 > 1.001f) {
                if (a4 != 1) {
                    v4 = v1 == 0;
                    v5 = 0xaba49932;
                    v6 = 0x728ed387;
                    return v4 ? v5 : v6;
                }
                v4 = v1 == 0;
                v5 = 0x6cb208a0;
                v6 = 0x1ea94f21;
                return v4 ? v5 : v6;
            }
            if (a4 == 1) {
                v4 = v1 == 0;
                v5 = 0x8c31a98;
                v6 = 0x199c0cec;
                return v4 ? v5 : v6;
            }
            v4 = v1 == 0;
            v5 = 0xd827c3db;
            v6 = 0x3dfcd7a3;
            return v4 ? v5 : v6;
        }
        if (a4 != 1) {
            v4 = v1 == 0;
            v5 = 0xfff7e7a4;
            v6 = 0xecb32e00;
            return v4 ? v5 : v6;
        }
    }
    v4 = v1 == 0;
    v5 = 0x3593cf09;
    v6 = 0x77bf1f58;
    return v4 ? v5 : v6;
}

void sub_141be08c0(struct s_141be08c0_0 *a1, struct s_141be08c0_1 *a2, uint32_t a3)
{
    void *v1;
    struct s_1402191e0_0 *v2;
    struct s_141be08c0_32 *v3;
    uint32_t v4;
    uint8_t local_33;
    uint8_t local_32;
    uint8_t local_31;

    v1 = (void *)sub_144e6ea40(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1402191e0_0 *)sub_144e6e9f0(v1);
    local_31 = 1;
    sub_140264ac0(v2, 0x3f33ec53, &local_31, 2);
    sub_140917780(v1, 0x3fd5e9a, a1->f0x0_32, 1000);
    sub_1402191e0(v2, 0x1e566d27);
    if ((uint8_t)sub_14108e920(a1->f0x40_32, a1->f0x90_64) == 0) {
        return;
    }
    sub_140c5aec0(v1, 0x345ee3a6, 1, 333);
    sub_140c5aec0(v1, 0xa7580441, 1, 500);
    if (__builtin_expect(!!((uint8_t)sub_1440e4110(*(uint32_u *)(a1->f0x28_64 + 24), a2, a3) == 0), 0)) {
        v3 = (struct s_141be08c0_32 *)a1->f0x28_64;
        if (v3 == NULL) {
            sub_1456f2ab0(((struct s_1400016d0_33 *)(a1->f0x90_64)), 1); return;
        }
        if (!(0.85f >= a1->f0x0_f32)) {
            sub_1456f2ab0(((struct s_1400016d0_33 *)(a1->f0x90_64)), 1); return;
        }
        v4 = v3->f0x18_32;
        if (v4 != 5 && v4 != 3) {
            sub_1456f2ab0(((struct s_1400016d0_33 *)(a1->f0x90_64)), 1); return;
        }
    }
    local_32 = 1;
    sub_140264ac0(v2, 0x115894f9, &local_32, 0x8000);
    local_33 = 1;
    sub_140264ac0(v2, 0x5b754813, &local_33, 0x8000);
    return;
}

int32_t sub_141be0a20(struct s_141be0a20_0 *a1, void *a2)
{
    uint32_t v1, v10, v11;
    struct s_141be0a20_33 *v2;
    struct s_141be0a20_37 *v3;
    uint64_t v4, v7;
    struct s_141be0a20_36 *v5;
    int32_t v6;
    struct s_141be0a20_34 *v8;
    struct s_141be0a20_35 *v9;
    uint128_t v12;
    uint8_t local_40[8];
    uint128_t local_38;

    *(uint8_t *)a2 = 0;
    v1 = *(uint32_u *)(a1->f0x90_64 + 156);
    v2 = (struct s_141be0a20_33 *)sub_144da6540(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_141be0a20_37 *)v2->f0x1080_64;
        if (v3 != NULL && (int8_t)v3->f0x20_8 <= -1) {
            *(uint8_t *)a2 = 1;
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    v4 = sub_144ef6280(v1);
    if (v4 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(*(int8_t *)(v4 + 90) < 0 || *(int8_t *)(v4 + 230) < 0), 0)) {
        v5 = (struct s_141be0a20_36 *)sub_144da10f0(v1);
        if ((int8_t)v5->f0x3c6_8 <= -1) {
            v6 = v5->f0x3b8_32;
            if (v6 >= 1) {
                v7 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v7 << 2) + 850) << 16 == 0x1b70000) {
                        return 0;
                    }
                    v7 = v7 + 1;
                } while ((uint64_t)v6 != v7);
            }
        }
    }
    v8 = (struct s_141be0a20_34 *)sub_144d9f7c0(v1);
    v9 = (struct s_141be0a20_35 *)sub_144edcaf0(v8);
    v10 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (!(v9->f0x0_f32 > 0.0f)) {
        return v10;
    }
    v11 = v8->f0x1550_32;
    local_38 = *(uint128_t *)(((char *)((void *)v8)) + 5440);
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_38, v11, 1,   &v12);
    sub_141083180(v8->f0x8_64, ((struct s_140008a30_3 *)(local_40)), v9, v12);
    if ((uint8_t)sub_1458c77f0(((struct s_1400016d0_33 *)(a1->f0x90_64)), *(uint32_u *)&local_40[4], -0.6f) == 0) {
        return v10;
    }
    return 0;
}

void sub_141be0b80(struct s_141be0b80_0 *a1, void *a2, struct s_141be0b80_2 *a3, struct s_1440e3e80_1 *a4)
{
    void *v1, *v6, *v13;
    uint64_t v2, v9;
    uint32_t v3, v5, v7, v12;
    struct s_141be0b80_32 *v4;
    uint8_t v8, v10;
    struct s_141be0b80_33 *v11;
    uint16_t v14;
    uint8_t local_55;
    uint8_t local_54[12];
    uint8_t local_44[4];

    v1 = ((char *)((void *)a1)) + 48;
    local_55 = 0;
    v2 = ((uint64_t)(sub_1440e3e80(((struct s_141be08c0_32 *)(a1->f0x28_64)), a4, v1, &local_55)));
    *(ptr_u *)&local_54[4] = a2;
    *(uint32_u *)a2 = *(uint32_u *)(v2 != 0 ? v2 + 8 : (uint64_t)&g_1465a6ed0);
    v3 = a3->f0x9c_32;
    v4 = (struct s_141be0b80_32 *)sub_144d9f7c0(v3);
    v5 = a1->f0x88_32;
    v6 = ((char *)((void *)v4)) + 8144;
    if (__builtin_expect(!!((uint8_t)sub_140ee5f40(((struct s_140050480_34 *)(v4->f0x2128_64)), v5) == 0), 0)) {
        v7 = v3;
        v8 = 1;
    } else {
        sub_1431fd110(((struct s_140030170_0 *)(v6)), ((struct s_1401bd0b0_0 *)(local_44)), v5);
        sub_140426f90(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 152)), local_44);
        sub_144ea5460(((struct s_1401bd0b0_0 *)(local_44)));
        v9 = sub_14535e590(a1->f0x98_16);
        v7 = a3->f0x9c_32;
        v8 = (uint8_t)v9 ^ 1;
    }
    if (__builtin_expect(!!(sub_1401e8190(v7, 0x6fb74c59) != 0), 1)) {
        v10 = 0;
    } else if (sub_1401e8190(v7, 0xac227af4) == 0) {
        v10 = sub_1401e8190(v7, 0x1cae94d4) == 0;
    } else {
        v10 = 0;
    }
    if (v8 != 0) {
        v11 = (struct s_141be0b80_33 *)sub_1440e3e80(((struct s_141be08c0_32 *)(a1->f0x28_64)), a4, v1, &local_55);
        if (v11 == NULL) {
            *(uint32_u *)*(uint64_u *)&local_54[4] = 0x8b5fcae1;
        } else {
            v12 = v11->f0x8_32;
            v13 = *(ptr_u *)&local_54[4];
            *(uint32_u *)v13 = v12;
            if ((uint8_t)sub_140ee5f40(((struct s_140050480_34 *)(v4->f0x2128_64)), v12) == 0) {
                *(uint32_u *)v13 = 0x8b5fcae1;
            } else {
                sub_1431fd110(((struct s_140030170_0 *)(v6)), ((struct s_1401bd0b0_0 *)(local_54)), a1->f0x88_32);
                v14 = *(uint16_u *)local_54;
                if ((uint8_t)sub_144ddb170(v14) == 0) {
                    *(uint32_u *)v13 = 0x8b5fcae1;
                    sub_144ea5460(((struct s_1401bd0b0_0 *)(local_54)));
                } else {
                    if ((uint8_t)sub_14535e590(v14) == 0) {
                        *(uint32_u *)v13 = 0x8b5fcae1;
                    }
                    sub_144ea5460(((struct s_1401bd0b0_0 *)(local_54)));
                }
            }
        }
    }
    if (__builtin_expect(!!((v10 | (local_55 ^ 1)) == 0), 0)) {
        sub_1458a6da0(((struct class_1462e6510 *)(a1->f0x90_64)), 14, 0, 1, 0);
    }
    return;
}

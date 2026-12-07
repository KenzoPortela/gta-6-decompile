#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451a46f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_140fb32a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/physics/physics_143f58080.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1451a46f0(void *a1, struct s_1451a46f0_1 *a2, uint32_t a3)
{
    uint64_t v1, v9, v10, v12, v24, v25, v26, v31;
    uint32_t v2, v4, v11, v13, v16, v17, v21, v22, v23, v27, v33;
    struct s_1451a46f0_32 *v3;
    uint8_t v5, v8, v30;
    uint128_t v6, v7;
    void *v14, *v15, *v19, *v28, *v32;
    int32_t v18;
    uint64_t v20, v29;
    uint8_t local_e8[39];
    uint8_t local_c1;
    uint8_t local_c0[16];
    uint128_t local_88;
    uint8_t local_78[16];

    *(uint64_u *)local_c0 = 6;
    local_c1 = 0;
    v1 = sub_1451a49b0(a2->f0x0_64, a2->f0x10_32, &local_c1);
    a2->f0x10_32 = v1;
    v2 = a2->f0xc_32;
    v3 = (struct s_1451a46f0_32 *)a2->f0x0_64;
    if (__builtin_expect(!!((uint32_t)v1 != 3 || v2 != 3), 0)) {
        v4 = v2;
    } else {
        v5 = v3->f0xfa_8;
        if (__builtin_expect(!!(v5 > 6 || !(((uint32_t)98 >> ((uint32_t)v5 & 0x1f)) & 1)), 1)) {
            v4 = 3;
            goto L_b4;
        }
        local_88 = *(uint128_t *)((void *)v3 + 112);
        sub_144dc3790(&local_88, local_78);
        v6 = v_fsub32x4(*(uint128_t *)local_78, *(uint128_u *)&g_14a15dff0);
        v7 = v_fmul32x4(v6, v6);
        sub_1451a4b50(*(uint64_u *)&g_14a9b3db0, v3, 3, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 4000000.0f);
        v4 = a2->f0xc_32;
        v1 = a2->f0x10_32;
        v3 = (struct s_1451a46f0_32 *)a2->f0x0_64;
    }
    if ((uint32_t)v1 != v4) {
        v8 = v3->f0xfa_8;
        if (!(v8 > 6)) {
            if (((uint32_t)98 >> ((uint32_t)v8 & 0x1f)) & 1) goto L_b23;
            v9 = 98;
        } else {
            v9 = __clobbered_rdx;
        }
        if (__builtin_expect(!!((uint32_t)v1 == 1), 0)) {
            v10 = sub_1402e5f30(v3, v9);
        } else {
            v10 = VCALL(v3, 132)(v3, (uint32_t)v1);
        }
        if ((uint8_t)v10 == 0 && local_c1 == 0) {
            v3 = (struct s_1451a46f0_32 *)a2->f0x0_64;
            goto L_b4;
        }
    L_b23:
        *(uint32_u *)&local_c0[4] = 1;
        v3 = (struct s_1451a46f0_32 *)a2->f0x0_64;
        *(ptr_u *)&local_c0[8] = v3;
    } else {
        v4 = v1;
    }
L_b4:
    *(uint64_u *)local_78 = 6;
    v11 = a2->f0x10_32;
    sub_1451a4a70(v3->f0x9c_32, v11, local_c0, local_78);
    if (((v11 != 3) | (a2->f0xc_32 == 3)) == 0) {
        v12 = sub_1402e61b0(v3, local_c0);
        if ((uint32_t)v12 != a2->f0x10_32) {
            return;
        }
    }
    v13 = *(uint32_u *)&local_c0[4];
    if (v13 != 0) {
        v14 = a1 + (uint64_t)a3 * 104;
        v15 = v14 + 0x4dac;
        v16 = *(uint32_u *)v15;
        if (__builtin_expect(!!(v13 > *(uint32_u *)(v14 + 0x4da8) - v16), 1)) {
            v17 = 0;
        } else {
            v18 = v13 - 1;
            if (v18 < 0) {
                v17 = 0;
            } else {
                v19 = v14 + 0x4db0;
                v20 = (uint32_t)v18;
                v21 = v16;
                v22 = 0;
                for (;;) {
                    v23 = *(uint32_u *)(*(uint64_u *)(local_e8 + (v20 << 3) + 48) + 156);
                    if (__builtin_expect(!!(v21 != 0), 1)) {
                        v24 = v21;
                        v25 = v24 << 4;
                        v26 = 0;
                        for (;;) {
                            if (*(uint32_u *)(v19 + v26) == v23) goto L_b30;
                            v26 = v26 + 16;
                            if (v25 == v26) break;
                        }
                    } else {
                        v24 = 0;
                    }
                    v27 = v21 + 1;
                    *(uint32_u *)v15 = v27;
                    v28 = v19 + (v24 << 4);
                    *(uint32_u *)v28 = v23;
                    *(uint32_u *)(v28 + 4) = a2->f0x10_32;
                    *(uint32_u *)(v28 + 12) = a2->f0x8_32;
                    v21 = v27;
                    v22 = v22 + 1;
                L_b30:
                    v29 = v20 - 1;
                    if (v20 < 1) break;
                    v20 = v29;
                }
                if (v22 == 0) {
                    v17 = 0;
                } else {
                    v4 = a2->f0x10_32;
                    v17 = v22;
                }
            }
        }
    } else {
        v17 = 0;
    }
    v30 = *(uint8_t *)(a2->f0x0_64 + 250);
    if (v30 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v30 & 0x1f)) & 1) || v30 > 11) {
        return;
    }
    if (v4 == 1) {
        v31 = 0x4d80;
    } else {
        if (v4 != 2) {
            return;
        }
        v31 = 0x4d84;
    }
    v32 = a1 + v31;
    v33 = atomic_sub32((uint64_t)v32, v17);
    return;
}

int32_t sub_1451a49b0(struct s_1451a49b0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v3;
    uint8_t v4;

    v1 = a2;
    v2 = *(uint64_u *)(a1->f0x0_64 + 1048);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1461f7650__vf131), 0)) {
        v3 = ((fn_t)v2)(a1, v1);
    } else {
        v3 = class_1461f7650__vf131((struct class_1461f7650 *)a1, a2, a3);
    }
    v4 = a1->f0xfa_8;
    if (__builtin_expect(!!(v4 <= 6 && ((uint32_t)98 >> ((uint32_t)v4 & 0x1f)) & 1), 0)) {
        return (uint64_t)(uint32_t)v3;
    }
    if (__builtin_expect(!!(a2 != 3 && (uint32_t)v3 == 3), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)a3 != 0), 0)) {
            v3 = 3;
        } else {
            v3 = (uint32_t)((uint8_t (*)(FD_ANYARGS))VCALL(a1, 132))(a1, 3)   | 2;
        }
    }
    if ((uint32_t)v3 == a2) {
        return v1;
    }
    if ((uint32_t)v3 != 1) {
        if (__builtin_expect(!!(*(uint8_t *)a3 == 0), 0)) {
            v3 = (uint32_t)v3;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 132))(a1, v3)   == 0) {
                return v1;
            }
        }
    }
    return (uint64_t)(uint32_t)v3;
}

void sub_1451a4a70(uint32_t a1, uint32_t a2, struct s_1451a4a70_2 *a3, struct s_1451a4a70_3 *a4)
{
    struct s_1451a4a70_32 *v1;
    uint32_t v2, v4, v7, v8, v9;
    struct s_1451a4a70_33 *v3;
    uint64_t v5, v6;

    v1 = (struct s_1451a4a70_32 *)sub_144e4f2e0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = 0;
    for (;;) {
        if ((int32_t)v2 >= (int32_t)v1->f0x114_32) break;
        v3 = (struct s_1451a4a70_33 *)sub_1402e5380(v1->f0x118_64, v2);
        if (v3 == NULL || v3->f0x30_8 != 2) goto continue_b11;
        v4 = a4->f0x4_32;
        v5 = (uint64_t)v4 << 3;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v6 = 0;
            for (;;) {
                if (*(uint64_u *)((void *)a4 + v6 + 8) == (uint64_t)v3) goto continue_b11;
                v6 = v6 + 8;
                if (v5 == v6) break;
            }
        }
        if (v4 != a4->f0x0_32) {
            a4->f0x4_32 = v4 + 1;
            *(ptr_u *)((void *)a4 + v5 + 8) = v3;
        }
        v7 = v3->f0x9c_32;
        if (__builtin_expect(!!((uint32_t)sub_144e2a3b0(v7) != a2), 0)) {
            v8 = a3->f0x4_32;
            if (v8 == a3->f0x0_32) break;
            a3->f0x4_32 = v8 + 1;
            *(ptr_u *)((void *)a3 + ((uint64_t)v8 << 3) + 8) = v3;
            v9 = v3->f0x9c_32;
        } else {
            v9 = v7;
        }
        sub_1451a4a70(v9, a2, a3, a4);
    continue_b11:
        v2 = v2 + 1;
    }
    return;
}

void sub_1451a4b50(struct s_1451a4b50_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    void *v1;
    struct s_1451a4b50_35 *v2;
    int32_t v3, v5, v6, v7, v9, v10, v11, v12, v13;
    uint64_t v4;
    int32_t v8;
    uint8_t local_50[17];
    uint8_t local_38[32];

    if (a3 != 3) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = (uint32_t)a4;
    }
    v1 = (void *)a1 + 2432;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) == 1), 0)) {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = ((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32;
        v4 = a1->f0x990_64 + ((uint64_t)((v3 >> 5) & 0x7ff) << 2);
        v5 = *(uint32_u *)v4;
        v6 = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
        if ((uint8_t)a4 == 0) {
            if ((v6 & v5) != 0) {
                return;
            }
            v7 = atomic_add32((uint64_t)&a1->f0x9a0_32, 1);
            v8 = v7 + 1;
            if (v8 > (int32_t)a1->f0x9a4_32) {
                v9 = atomic_add32((uint64_t)&a1->f0x9a0_32, 0xffffffff);
                return;
            }
            v10 = atomic_or32(v4, v6);
        } else {
            if ((v6 & v5) == 0) {
                return;
            }
            v11 = v3 & 0x1f;
            v12 = *(uint32_u *)v4;
            *(uint32_u *)v4 = v12 & ~shl32(1, v11);
            if (!(lshr32(v12, v11) & 1)) {
                return;
            }
            v13 = atomic_add32((uint64_t)&a1->f0x9a0_32, 0xffffffff);
        }
        sub_144e98dd0(v1, v3, 0); return;
    }
    *(ptr_u *)local_50 = v1;
    *(ptr_u *)&local_50[8] = a2;
    *(uint8_t *)&local_50[16] = (uint8_t)a4 ^ 1;
    *(ptr_u *)local_38 = local_50;
    *(ptr_u *)&local_38[8] = (void *)sub_143f58080;
    *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_38);
    return;
}

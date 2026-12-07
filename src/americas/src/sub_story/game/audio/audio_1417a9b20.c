#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417a9b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_14012ac40.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_140fb85f0.h"
#include "americas/src/sub_story/game/network/network_14172ce40.h"
#include "americas/src/sub_story/game/audio/audio_1417a9a00.h"
#include "americas/src/sub_story/game/task/ai_142028d50.h"
#include "americas/src/sub_story/game/physics/physics_1420afdc0.h"
#include "americas/src/sub_story/game/physics/physics_1420afdf0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

uint64_t sub_1417a9b20(struct s_1417a9b20_0 *a1, struct s_1417a9b20_1 *a2, struct s_1417a9b20_2 *a3)
{
    uint64_t v1, v4, v6, v13, v16, v17, v18, v21;
    float v2, v3, v5, v7, v26, v28, v29, v30, v35, v37, v38, v39;
    uint8_t v8, v22;
    struct s_1417a9b20_32 *v9, *v11, *v15, *v19, *v23, *v24, *v25, *v27;
    struct s_1417a9b20_33 *v10;
    uint32_t v12, v14, v20;
    uint128_t v31, v32, v33, v34, v36;
    uint128_t local_120;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[101];

    v1 = a3->f0x10_64;
    if (v1 == 0) {
        v2 = 3.4028235e38f;
    } else {
        v3 = a3->f0x18_f32;
        if (!(3.4028235e38f > v3)) {
            v2 = 3.4028235e38f;
        } else {
            a2->f0x30_64 = v1;
            *(uint128_t *)&a2->f0x20_64 = *(uint128_t *)a3;
            a2->f0x3a_8 = a3->f0x1c_8;
            v2 = v3;
        }
    }
    v4 = a3->f0x30_64;
    if (v4 != 0) {
        v5 = a3->f0x38_f32;
        if (v2 > v5) {
            a2->f0x30_64 = v4;
            *(uint128_t *)&a2->f0x20_64 = *(uint128_t *)((void *)a3 + 32);
            a2->f0x3a_8 = a3->f0x3c_8;
            v2 = v5;
        }
    }
    v6 = a3->f0x50_64;
    if (v6 != 0) {
        v7 = a3->f0x58_f32;
        if (v2 > v7) {
            a2->f0x30_64 = v6;
            *(uint128_t *)&a2->f0x20_64 = *(uint128_t *)((void *)a3 + 64);
            v8 = a3->f0x5c_8;
            a2->f0x3a_8 = v8;
            v2 = v7;
            v6 = (v6 & 0xffffffffffffff00) | v8;
        }
    }
    v9 = (struct s_1417a9b20_32 *)a3->f0x70_64;
    if (v9 == NULL || !(v2 > a3->f0x78_f32)) {
        v9 = (struct s_1417a9b20_32 *)a2->f0x30_64;
        if (v9 == NULL) {
            a2->f0x38_8 = 1;
            return v6;
        }
    } else {
        a2->f0x30_64 = (uint64_t)v9;
        *(uint128_t *)&a2->f0x20_64 = *(uint128_t *)((void *)a3 + 96);
        a2->f0x3a_8 = a3->f0x7c_8;
    }
    v10 = (struct s_1417a9b20_33 *)a1->f0x8_64;
    v6 = sub_142028d50(v10, v9);
    v11 = (struct s_1417a9b20_32 *)a2->f0x30_64;
    if ((uint8_t)v6 == 0) {
        v12 = a2->f0x2c_32;
        v13 = a2->f0x20_64;
        if (v11->f0x30_8 != 3) {
            v14 = a2->f0x28_32;
        } else {
            sub_145225c60(sub_144fa1020(v11->f0x9c_32), local_d8, 0);
            v14 = *(uint32_u *)&local_d8[8];
        }
        *(uint64_u *)local_e8 = v13;
        *(uint32_u *)&local_e8[8] = v14;
        *(uint32_u *)&local_e8[12] = v12;
        sub_1420afdc0(a1, v11, local_e8);
        v15 = (struct s_1417a9b20_32 *)a2->f0x30_64;
        if (v15->f0x30_8 != 3) {
            v16 = 0x111001e80000003;
        } else {
            v17 = sub_144ef6280(v15->f0x9c_32);
            if (v17 == 0) {
                v16 = 0x111001e80000003;
            } else if ((*(uint8_t *)(v17 + 153) & 2) != 0) {
                v16 = 0x111001e80000023;
            } else {
                v16 = (*(uint8_t *)(v17 + 293) & 2) != 0 ? (uint64_t)0x111001e80000023 : 0x111001e80000003;
            }
        }
        v18 = sub_1420afdf0(v10->f0x9c_32);
        sub_145224f20(local_d8);
        v6 = sub_140fb85f0(v10, v15, v16, local_d8, 0);
        if ((uint8_t)v18 != 0 || (uint8_t)v6 == 0) {
            v19 = (struct s_1417a9b20_32 *)a2->f0x30_64;
            if (v19 == NULL) {
                v20 = 0xffffffff;
            } else {
                v20 = (uint32_t)sub_14172ce40(v19);
            }
            v21 = sub_144ef6280(v10->f0x9c_32);
            if (v21 == 0) {
                v22 = 0;
            } else if ((*(uint8_t *)(v21 + 154) & 0x40) != 0) {
                v22 = 1;
            } else {
                v22 = (*(uint8_t *)(v21 + 294) & 0x40) >> 6;
            }
            v23 = (struct s_1417a9b20_32 *)a2->f0x30_64;
            v6 = VCALL(v23, 58)(v23);
            if ((uint8_t)v6 == 0) {
                a2->f0x30_64 = 0;
                goto L_b39;
            }
            v24 = (struct s_1417a9b20_32 *)a2->f0x30_64;
            local_120 = 0;
            v6 = sub_1401a8c80(v10, v24, 0, v20, 0, __unset(stack_30), __unset(stack_38), v22);
            if ((uint8_t)v6 != 0) {
                a2->f0x30_64 = 0;
                goto L_b39;
            }
        }
        v25 = (struct s_1417a9b20_32 *)a2->f0x30_64;
        if (v25 != NULL) {
            v6 = sub_14172ce40(v25);
            v26 = *(float_u *)&local_d8[96];
            v27 = (struct s_1417a9b20_32 *)a2->f0x30_64;
            if (((v27 == NULL) | !(v26 > 0.0f)) == 0) {
                local_120 = 0;
                v6 = sub_1401a8c80(v10, v27, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v26 >= 1.0f), (uint32_t)v6, 0, __unset(stack_30), __unset(stack_38), 0);
                if ((uint8_t)v6 != 0) {
                    a2->f0x30_64 = 0;
                }
            }
        }
    L_b39:
        if (*(uint8_t *)&local_d8[100] == 1) {
            a2->f0x39_8 = 1;
        }
        v11 = (struct s_1417a9b20_32 *)a2->f0x30_64;
    }
    if (v11 == NULL) {
        a2->f0x38_8 = 1;
        return v6;
    }
    if (a1->f0x500_64 != (uint64_t)v11 || (a1->f0xfe5_8 & 0x20) == 0) {
        local_f8 = *(uint128_t *)&a2->f0x20_64;
        ((void (*)(FD_ANYARGS))sub_140082ad0)(local_d8, &local_f8,   &v6);
        v28 = -0.5f + *(float_u *)local_d8;
        v29 = -0.5f + *(float_u *)&local_d8[4];
        v30 = f32_sqrt(f32_fma(v29, v29, v28 * v28));
        sub_144f2b0e0(&local_108);
        v31 = v_fsub32x4(*(uint128_t *)&a2->f0x20_64, local_108);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = as_f32(rsqrtss((uint32_t)v34));
        v36 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v34)), 0, 32) & insert128(v34, as_u32(f32_fma(f32_fma(-0.5f, v35 * v35 * as_f32((uint32_t)v34), 0.5f), v35, v35) * as_f32((uint32_t)v34)), 0, 32);
        v37 = as_f32((uint32_t)v36) + -10.0f;
        if (v37 != 0.0f) {
            v38 = v37 * 0.05f;
            v39 = as_f32((uint32_t)v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v38 < 0.0f), 0, 32), u128(0x3c75c28f3c75c28f, 0x3c75c28f3c75c28f), insert128(0xbba3d70a, as_u32(f32_fma(f32_min_x86(1.0f, v38), -0.005f, 0.015f)), 0, 32)));
        } else {
            v39 = 0.015f;
        }
        if (!(v39 >= v30)) {
            a2->f0x38_8 = 1;
            return v6;
        }
    }
    a2->f0x3a_8 = a2->f0x3a_8 | 0x20;
    a2->f0x38_8 = 1;
    return v6;
}

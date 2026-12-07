#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1450c1a30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a00.h"
#include "americas/src/sub_story/game/physics/physics_1440606a0.h"
#include "americas/src/sub_story/game/network/network_1440606c0.h"
#include "americas/src/sub_story/game/network/network_144060700.h"
#include "americas/src/sub_story/game/streaming/streaming_144060740.h"

uint64_t sub_1450c1a30(void *a1, struct s_1450c1a30_1 *a2, struct s_1450c1a30_2 *a3)
{
    struct s_1450c1a30_32 *v1;
    int32_t v2;
    uint128_t v3, v5, v6, v9, v11, v13, v15, v18, v19, v22, v24, v28, v29;
    int8_t v4, v10, v12, v14, v17, v21, v23, v27;
    uint64_t v7, v8, v16, v20, v26;
    float v25, v30;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_1450c1a30_32 *)a3->f0x8_64;
    v2 = (uint32_t)v1->f0x1c_8 - 19;
    if (__builtin_expect(!!(v2 > 21), 1)) {
        __trap("bp");
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = v1->f0x24_64;
        v4 = *(uint8_t *)(a1 + 40);
        v5 = v_shuffle32x4(v3, v3, 0, 1, 4, 4);
        if (__builtin_expect(!!(v4 == 0), 0)) {
            a1 = (void *)(uint64_t)v4;
            *(uint128_t *)a2 = v5;
            return (uint64_t)a1;
        }
        if (__builtin_expect(!!(v4 != 1), 0)) {
            a1 = (void *)(uint64_t)v4;
            return (uint64_t)a1;
        }
        v6 = *(uint128_t *)a2;
        local_88 = v5;
        local_78 = v6;
        v7 = sub_1440606c0(&local_78, &local_88);
        goto L_b26;
    case 1:
        v8 = v1->f0x28_64;
        v9 = v1->f0x24_32;
        v10 = *(uint8_t *)(a1 + 40);
        v5 = v_shuffle32x4(v_shuffle32x4(insert128(v9, v8, 64, 64), (uint128_t)v8, 0, 2, 5, 7), v9, 0, 1, 2, 4);
        if (v10 == 0) {
            a1 = (void *)(uint64_t)v10;
            *(uint128_t *)a2 = v5;
            return (uint64_t)a1;
        }
        if (__builtin_expect(!!(v10 != 1), 0)) {
            a1 = (void *)(uint64_t)v10;
            return (uint64_t)a1;
        }
        v11 = *(uint128_t *)a2;
        local_68 = v5;
        local_58 = v11;
        v7 = sub_144060700(&local_58, &local_68);
        goto L_b26;
    case 2:
        v5 = *(uint128_u *)&v1->f0x24_32;
        v12 = *(uint8_t *)(a1 + 40);
        if (v12 == 0) {
            a1 = (void *)(uint64_t)v12;
            *(uint128_t *)a2 = v5;
            return (uint64_t)a1;
        }
        if (v12 != 1) {
            a1 = (void *)(uint64_t)v12;
            return (uint64_t)a1;
        }
        v13 = *(uint128_t *)a2;
        local_48 = v5;
        local_38 = v13;
        v7 = sub_144060740(&local_38, &local_48);
        goto L_b26;
    case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 19: case 20:
        __trap("bp");
    case 8:
        v14 = *(uint8_t *)(a1 + 40);
        v5 = v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), *(uint128_u *)&v1->f0x24_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        if (__builtin_expect(!!(v14 == 1), 1)) {
            v15 = *(uint128_t *)a2;
            local_a8 = v5;
            local_98 = v15;
            v7 = sub_1440606a0(&local_98, &local_a8);
            goto L_b26;
        }
        if (v14 == 0) {
            a1 = (void *)(uint64_t)v14;
            *(uint128_t *)a2 = v5;
            return (uint64_t)a1;
        }
        a1 = (void *)(uint64_t)v14;
        return (uint64_t)a1;
    case 16:
        v16 = v1->f0x24_64;
        v17 = *(uint8_t *)(a1 + 40);
        if (__builtin_expect(!!(v17 == 0), 0)) {
            a2->f0x0_64 = v16;
            a1 = (void *)(uint64_t)v17;
            return (uint64_t)a1;
        }
        if (v17 != 1) {
            a1 = (void *)(uint64_t)v17;
            return (uint64_t)a1;
        }
        v18 = a2->f0x0_64;
        v19 = v_fcmp_oeq32x4(v18, (uint128_t)v16);
        if (__builtin_expect(!!((~v_shuffle32x4(v19, v19, 0, 0, 5, 5) & v_eq32x4(v18, v18) & u128(0x8000000000000000, 0x8000000000000000)) == 0), 0)) {
            a1 = (void *)(uint64_t)v17;
            return (uint64_t)a1;
        }
        v20 = v17;
        break;
    case 17:
        v5 = *(uint128_u *)&v1->f0x24_32;
        v21 = *(uint8_t *)(a1 + 40);
        if (v21 == 0) {
            a1 = (void *)(uint64_t)v21;
            *(uint128_t *)a2 = v5;
            return (uint64_t)a1;
        }
        if (v21 != 1) {
            a1 = (void *)(uint64_t)v21;
            return (uint64_t)a1;
        }
        v22 = *(uint128_t *)a2;
        local_28 = v5;
        local_18 = v22;
        v7 = sub_144060740(&local_18, &local_28);
        goto L_b26;
    case 18:
        v5 = *(uint128_u *)&v1->f0x24_32;
        v23 = *(uint8_t *)(a1 + 40);
        if (__builtin_expect(!!(v23 != 1), 1)) {
            if (v23 == 0) {
                *(uint128_t *)a2 = v5;
                return (uint64_t)a1;
            }
            return (uint64_t)a1;
        }
        v24 = *(uint128_t *)a2;
        if (((uint8_t)(v_eq32x4(v24, v5) >> 96) & 1) != 0) {
            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v24, v5)) & 7) == 7) {
                return (uint64_t)a1;
            }
        }
        *(uint8_t *)(a1 + 41) = 1;
        *(uint8_t *)(a1 + 37) = 1;
        return (uint64_t)a1;
    case 21:
        v26 = v1->f0x24_64;
        v25 = v1->f0x2c_f32;
        v27 = *(uint8_t *)(a1 + 40);
        if (__builtin_expect(!!(v27 == 0), 1)) {
            a2->f0x8_f32 = v25;
            a2->f0x0_64 = v26;
            a1 = (void *)(uint64_t)v27;
            return (uint64_t)a1;
        }
        if (v27 != 1) {
            a1 = (void *)(uint64_t)v27;
            return (uint64_t)a1;
        }
        v28 = a2->f0x0_64;
        v29 = v_fcmp_oeq32x4(v28, (uint128_t)v26);
        if ((~v_shuffle32x4(v29, v29, 0, 0, 5, 5) & v_eq32x4(v28, v28) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
            v20 = v27;
        } else {
            v30 = a2->f0x8_f32;
            if (__builtin_expect(!!(f32_lessgreater(v30, v25)), 0)) {
                v20 = v27;
            } else {
                if (!f32_unordered(v30, v25)) {
                    a1 = (void *)(uint64_t)v27;
                    return (uint64_t)a1;
                }
                v20 = v27;
            }
        }
        break;
    default:
        __unreachable();
    }
    *(uint8_t *)(a1 + 41) = 1;
    *(uint8_t *)(a1 + 37) = 1;
    a1 = (void *)((v20 & 0xffffffffffffff00) | 1);
    return (uint64_t)a1;
L_b26:
    if ((uint8_t)v7 != 0) {
        a1 = (void *)v7;
        return (uint64_t)a1;
    }
    *(uint8_t *)(a1 + 41) = 1;
    *(uint8_t *)(a1 + 37) = 1;
    a1 = (void *)((v7 & 0xffffffffffffff00) | 1);
    return (uint64_t)a1;
}

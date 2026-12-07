#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a04c10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"
#include "americas/src/sub_story/game/renderer/renderer_143a05030.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t sub_143a04c10(struct s_143a04c10_0 *a1, struct s_143a04c10_1 *a2)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v10, v11, v14, v15, v16;
    void *v4;
    struct s_143a04c10_32 *v5, *v7;
    struct s_143a04c10_33 *v8;
    uint128_t v9, v12, v13, v17, v18, v19, v20;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = a1->f0x270_32;
    v2 = sub_1450fb340(v1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = (v2 & 0xffffffffffffff00) | 1;
    } else if ((a1->f0x2ea_8 & 2) != 0) {
        v4 = (void *)a1 + 640;
        sub_140004b40(v4);
        v5 = (struct s_143a04c10_32 *)a1->f0x230_64;
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            v6 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(((uint32_t)a1->f0x238_64 | a1->f0x250_32) == 0);
            sub_144d9dab0(v4);
            return v6;
        }
        do {
            v7 = (struct s_143a04c10_32 *)v5->f0x0_64;
            if (v5->f0x68_64 != 0) goto continue_b11;
            v8 = (struct s_143a04c10_33 *)v5->f0x60_64;
            if (v8 != NULL) {
                if ((uint8_t)sub_143a04e40((uint8_t)v8->f0x124_32) == 0) goto continue_b11;
            }
            sub_140ddc070(v5, local_b8);
            sub_1406f3440(v5, &local_c8, local_b8, 0);
            v9 = local_c8;
            v10 = a2->f0x0_64;
            v11 = a2->f0x8_64;
            if (v10 == 0) {
                *(uint128_t *)local_b8 = v9;
                ((fn_t)v11)(&local_d8, local_b8);
            } else {
                *(uint128_t *)local_b8 = v9;
                ((fn_t)v11)(&local_d8, v10, local_b8);
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(local_d8, v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & 7) == 0) {
                sub_143a03970(a1, v5);
            }
        continue_b11:
            v5 = v7;
        } while (v5 != NULL);
        v6 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(((uint32_t)a1->f0x238_64 | a1->f0x250_32) == 0);
        sub_144d9dab0(v4);
        v3 = v6;
    } else {
        sub_1406f2e60(v1, a1->f0x2c0_32, local_b8);
        v12 = VCALL(v2, 66)(v2);
        v13 = *(uint128_t *)&local_b8[48];
        v14 = a2->f0x0_64;
        v15 = a2->f0x8_64;
        if (v14 == 0) {
            local_c8 = v13;
            v16 = ((fn_t)v15)(&local_d8, &local_c8);
        } else {
            local_c8 = v13;
            v16 = ((fn_t)v15)(&local_d8, v14, &local_c8);
        }
        v17 = (uint32_t)v12;
        v18 = v_fsub32x4(local_d8, v13);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v3 = (v16 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_ugt32x4(rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))), v_shuffle32x4(v17, v17, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    }
    return v3;
}

int8_t sub_143a04e40(uint8_t a1)
{
    return (a1 & 0x44) == 0;
}

int32_t sub_143a04e50(struct s_143a04e50_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2;
    void *v3;
    struct s_143a04e50_32 *v4, *v5;
    uint128_t v6, v7, v8, v9, v10, v11;
    uint8_t local_c9;
    uint8_t local_c8[16];
    uint8_t local_b8[64];
    uint8_t local_78[32];

    v1 = a1->f0x270_32;
    if (sub_1450fb340(v1) == 0) {
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    } else if ((a1->f0x2ea_8 & 2) != 0) {
        v3 = (void *)a1 + 640;
        sub_140004b40(v3);
        v4 = (struct s_143a04e50_32 *)a1->f0x230_64;
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            v2 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(((uint32_t)a1->f0x238_64 | a1->f0x250_32) == 0);
            sub_144d9dab0(v3);
            return v2;
        }
        do {
            v5 = (struct s_143a04e50_32 *)v4->f0x0_64;
            if ((uint8_t)sub_143a05010(v4->f0x60_64, v4->f0x68_64) == 0) goto continue_b12;
            sub_140ddc070(v4, local_b8);
            sub_1406f3440(v4, local_c8, local_b8, 0);
            v6 = v_fsub32x4(*(uint128_t *)local_c8, *(uint128_u *)a2);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(*(uint128_t *)a3, v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                sub_143a03970(a1, v4);
            }
        continue_b12:
            v4 = v5;
        } while (v4 != NULL);
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(((uint32_t)a1->f0x238_64 | a1->f0x250_32) == 0);
        sub_144d9dab0(v3);
    } else {
        sub_1406f2e60(v1, a1->f0x2c0_32, local_b8);
        v9 = v_fsub32x4(*(uint128_t *)&local_b8[48], *(uint128_u *)a2);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), *(uint128_u *)a3) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v2 = 0;
        } else {
            *(ptr_u *)local_78 = local_c8;
            *(ptr_u *)&local_78[8] = (void *)sub_143a05030;
            *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
            local_c9 = 1;
            *(ptr_u *)local_c8 = &local_c9;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            sub_1406f2a00(a1, local_78);
            v2 = ((uint64_t)a1 & 0xffffffffffffff00) | local_c9;
        }
    }
    return v2;
}

int8_t sub_143a05010(struct s_143a05010_0 *a1, uint64_t a2)
{
    if (a2 != 0) {
        return 0;
    }
    if (a1 == NULL) {
        return 1;
    }
    return sub_143a04e40((uint8_t)a1->f0x124_32);
}

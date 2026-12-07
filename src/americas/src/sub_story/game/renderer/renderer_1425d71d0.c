#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d71d0.h"
#include "americas/src/sub_story/game/task/ai_1415298e0.h"
#include "americas/src/sub_story/game/task/ai_14172dd70.h"

int8_t sub_1425d71d0(struct s_1425d71d0_0 *a1)
{
    uint16_t v1;
    uint32_t v2;
    float v3, v5, v8, v10;
    bool v4, v6, v9;
    struct s_1425d71d0_32 *v7;
    uint8_t v11;

    if (a1->f0x700_32 != 1) {
        return 0;
    }
    v1 = a1->f0x704_16;
    v2 = (uint64_t)v1 - 2;
    if ((v2 > 62 || !(((uint64_t)0x4000000040000045 >> ((uint64_t)v2 & 0x3f)) & 1)) && v1 != 512 && v1 != 256) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 3) != 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)a1 + 16))) & 3) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)a1 + 48))) & 3) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 64))) & 3) != 0) {
        return 0;
    }
    v3 = a1->f0x20_f32;
    v4 = f32_unordered(v3, 0.0f);
    if (f32_lessgreater(v3, 0.0f) || v4 || a1->f0x50_8 != 0 || a1->f0x8c_32 > 1) {
        return 0;
    }
    v5 = a1->f0x64_f32;
    v6 = f32_unordered(v5, 1.0f);
    if (f32_lessgreater(v5, 1.0f) || v6) {
        return 0;
    }
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)a1 + 112)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v7 = (struct s_1425d71d0_32 *)a1->f0x90_64;
    if (v7 == NULL) {
        return 0;
    }
    if (((v7->f0x3c_16 == 1) | (v7->f0x3e_8 == 3)) != 1 || a1->f0xa8_32 != -1) {
        return 0;
    }
    v8 = a1->f0xac_f32;
    v9 = f32_unordered(v8, 0.5f);
    if (!f32_lessgreater(v8, 0.5f) && !v9) {
        v10 = a1->f0xb0_f32;
        v11 = 1;
        if (!f32_lessgreater(v10, 1.0f)) {
            if (!f32_unordered(v10, 1.0f)) {
                return v11;
            }
        }
    }
    return 0;
}

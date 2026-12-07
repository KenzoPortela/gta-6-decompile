#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a5c70.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/frontend/frontend_1413a56a0.h"

int32_t class_14669b930::vf2(struct s_1413a5c70_1 *a2, uint32_t a3)
{
    uint64_t rsi;
    void *v1;
    struct s_1413a5c70_32 *v2;
    uint64_t v3;
    uint32_t v4, v7;
    struct s_1413a5c70_33 *v5;
    struct s_1413a5c70_34 *v6;
    uint128_t v8, v9, v10, v12, v13;
    uint8_t v11;

    v1 = (void *)this->f0x10_64;
    v2 = (struct s_1413a5c70_32 *)VCALL(v1, 1)(v1, a3);
    v3 = VCALL(v2, 1)(v2);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint32_t)v3 != 0), 1)) {
        return v4;
    }
    v5 = (struct s_1413a5c70_33 *)a2->f0x48_64;
    if ((v5->f0xd5_8 & 8) != 0) {
        return 0;
    }
    v6 = (struct s_1413a5c70_34 *)this->f0x8_64;
    v7 = *(uint32_u *)(((char *)(sub_1412eed20(v6, v6->f0x1c_32 - 1))) + 332);
    if (((uint8_t)v7 & 0xe0) != 0) {
        return (v7 >> 8) & 1;
    }
    v8 = v5->f0x38_64;
    v9 = v_fmul32x4(v8, v8);
    v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x40c8000040c80000, 0x40c8000040c80000), v_shuffle32x4(v10, v10, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v11 = v2->f0x10_8;
    if (v11 == 2) {
        if (this->f0x21_8 != 0) {
            return v4;
        }
    } else if (v11 != 1 || this->f0x20_8 != 0) {
        return v4;
    }
    v12 = v_fmul32x4((uint128_t)v2->f0x1c_64, v8);
    v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    return (rsi & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), u128(0xbfc00000bfc00000, 0xbfc00000bfc00000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140db6a70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14053dc50.h"
#include "americas/src/sub_story/game/script/script_140e142f0.h"

int32_t sub_140db6a70(struct s_140db6a70_0 *a1, struct s_140db6a70_1 *a2)
{
    uint8_t v1;

    v1 = a1->f0xf8_8;
    if (__builtin_expect(!!((v1 & 1) == 0), 0)) {
        return 0;
    }
    if ((v1 & 4) == 0) {
        return sub_140db6a90(a1, a2);
    }
    if ((a2->f0x15_8 & 4) == 0) {
        return sub_140db6a90(a1, a2);
    }
    return 0;
}

int8_t sub_140db6a90(struct s_140db6a90_0 *a1, struct s_140db6a90_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;
    float v4, v14;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v15;
    void *v6;
    uint128_t local_58;

    if (__builtin_expect(!!(a2->f0x80_32 != 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(&a2->f0x78_64, 7))((void *)a2 + 120, a1)   != 0) {
            return 0;
        }
    }
    v1 = a2->f0x14_32;
    if ((v1 >> 11) & 1) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_140db6bc0((void *)a1 + 96, (void *)a2 + 48, (uint16_t)v1);
    }
    if ((v1 >> 12) & 1) {
        v3 = 0;
    } else {
        v3 = sub_140db6bc0((void *)a2 + 24, (void *)a1 + 124, a1->f0xd8_16);
    }
    if (__builtin_expect(!!((v2 | (uint8_t)v3) != 1), 1)) {
        return 0;
    }
    v4 = a2->f0x10_f32;
    v5 = *(uint128_t *)a2;
    v6 = (void *)a1 + 48;
    if (__builtin_expect(!!(((a1->f0xd8_16 | v1) >> 8) & 1), 0)) {
        sub_140e142f0(v6, &local_58);
        v7 = v_fsub32x4(v5, local_58);
        v8 = v_fmul32x4(v7, v7);
        v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    } else {
        sub_140e142f0(v6, &local_58);
        v11 = v_fsub32x4(local_58, v5);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    }
    v14 = v4 + a1->f0xc0_f32;
    v15 = (uint128_t)as_u32(v14 * v14);
    return (v_fcmp_uge32x4(v10, v_shuffle32x4(v15, v15, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int8_t sub_140db6bc0(void *a1, struct s_140db6bc0_1 *a2, uint16_t a3)
{
    uint64_t rax;
    int32_t v1, v2, v6, v7;
    uint64_t v3, v5, v8, v9, v11;
    uint32_t v4, v10;

    if (!((a3 >> 14) & 1)) {
        v1 = a2->f0x40_32;
        if (v1 == 0) {
            return 0;
        }
        v2 = *(uint32_u *)(a1 + 20);
        if (v2 < 1) {
            return 0;
        }
        rax = (int64_t)v1 << 2;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(a1 + (v3 << 2));
            v5 = 0;
            do {
                if (__builtin_expect(!!(*(uint32_u *)((void *)a2 + v5) == v4), 0)) {
                    return 1;
                }
                v5 = v5 + 4;
            } while (rax != v5);
            v3 = v3 + 1;
            if (v3 == (uint64_t)v2) {
                return 0;
            }
        }
    }
    v6 = *(uint32_u *)(a1 + 20);
    if (__builtin_expect(!!(v6 < 1), 0)) {
        return 0;
    }
    v7 = a2->f0x40_32;
    if (v7 == 0) {
        return 1;
    }
    v8 = (int64_t)v7 << 2;
    v9 = 0;
    do {
        v10 = *(uint32_u *)(a1 + (v9 << 2));
        v11 = 0;
        while (*(uint32_u *)((void *)a2 + v11) != v10) {
            v11 = v11 + 4;
            if (v8 == v11) {
                rax = v10;
                return 1;
            }
        }
        v9 = v9 + 1;
    } while (v9 != (uint64_t)v6);
    return 0;
}

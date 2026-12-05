#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d2ebe0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005d90.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dab470.h"

uint64_t sub_140d2ebe0(struct s_140d2ebe0_0 *a1, int32_t a2)
{
    uint64_t v1, v4, v5, v7, v10, v12;
    uint128_t v2, v8;
    struct s_144dab470_0 *v3, *v9;
    uint32_t v6, v11;

    v1 = sub_140d2ecb0(a1);
    if ((uint8_t)v1 == 0) {
        a1->f0x44_8 = 1;
        return v1;
    }
    sub_140004b40(a1);
    v2 = a1->f0x40_32;
    v3 = (struct s_144dab470_0 *)a1->f0x20_64;
    v4 = (int64_t)a2 * 24;
    v5 = (uint64_t)v3 + v4 + 32;
    for (;;) {
        v6 = *(uint32_u *)v5;
        *(uint32_u *)v5 = v6 == 0 ? 0xffffffff : v6;
        if (-v6 == 0) break;
        pause();
    }
    v7 = sub_144dab470(v3, 0x325ec957, (uint32_t)a2);
    if (v7 != 0) {
        *(uint128_t *)(v7 + 32) = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    }
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    v8 = *(uint128_t *)((void *)a1 + 48);
    v9 = (struct s_144dab470_0 *)a1->f0x20_64;
    v10 = (uint64_t)v9 + v4 + 32;
    for (;;) {
        v11 = *(uint32_u *)v10;
        *(uint32_u *)v10 = v11 == 0 ? 0xffffffff : v11;
        if (-v11 == 0) break;
        pause();
    }
    v12 = sub_144dab470(v9, 0x325ec957, (uint32_t)a2);
    if (v12 != 0) {
        *(uint128_t *)(v12 + 16) = v8;
    }
    *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
    v1 = sub_144d9dab0(a1);
    a1->f0x44_8 = 1;
    return v1;
}

int32_t sub_140d2ecb0(struct s_140d2ecb0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;

    sub_140004b40(a1);
    v1 = (rbx & 0xffffffffffffff00) | ((a1->f0x40_f32 > 0.0f) & ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)a1 + 48) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0));
    sub_144d9dab0(a1);
    return v1;
}

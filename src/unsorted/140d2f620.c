#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d2f620.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/144dc06e0.h"

int32_t sub_140d2f620(struct s_140d2f620_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        return sub_140d2f630(v1);
    }
    return 0;
}

int8_t sub_140d2f630(void *a1)
{
    uint32_t v1, v3, v5, v6, v7;
    uint64_t v2, v9;
    struct s_140d2f630_32 *v4;
    uint128_t v8, v12, v13, v14;
    uint8_t v10, v15;
    float v11;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_149e70c3c;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        for (;;) {
            v3 = *(uint32_u *)(g_149e70c40 + (v2 << 2));
            if (v3 != 0x1ffff) {
                v4 = *(ptr_u *)&g_14abb6918;
                v5 = v3 & 0x1ffff;
                v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000) && v5 * v4->f0x8_32 + v4->f0x0_64 == (uint64_t)a1) {
                    return 1;
                }
            }
            v2 = v2 + 1;
            if (v1 == v2) break;
        }
    }
    v7 = *(uint32_u *)&g_149e70ce4;
    if (__builtin_expect(!!(v7 == 0), 1)) {
        return 0;
    }
    v8 = *(uint128_t *)(a1 + 112);
    v9 = 32;
    v10 = v1;
    for (;;) {
        local_68 = v8;
        sub_144dc3790(&local_68, &local_58);
        v11 = *(float_u *)(g_149e70cd0 + v9);
        v12 = v_fsub32x4(*(uint128_t *)(g_149e70ce0 + v9), local_58);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v11 * v11 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v10 = v15;
        if ((((uint64_t)v7 << 5 == v9) | v15) == 1) {
            return v10;
        }
        v9 = v9 + 32;
    }
}

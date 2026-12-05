#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411fcdb0.h"
#include "unsorted/140035d60.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140bfaea0.h"

void sub_1411fcdb0(struct s_1411fcdb0_0 *a1, struct s_1411fcdb0_1 *a2)
{
    void *v1, *v9;
    int32_t v2;
    uint64_t v3, v8;
    uint32_t v4, v6, v10;
    struct s_1411fcdb0_32 *v5, *v7;

    v1 = (void *)a1 + 80;
    v2 = a2->f0x40_32;
    if ((uint32_t)v2 == a1->f0x90_32) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v1, *(uint128_u *)a2)) & 3) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a1 + 96), *(uint128_u *)((void *)a2 + 16))) & 3) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a1 + 112), *(uint128_u *)((void *)a2 + 32))) & 3) == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a1 + 128), *(uint128_u *)((void *)a2 + 48))) & 3) == 0) {
                        return;
                    }
                }
            }
        }
    }
    a1->f0x4c_32 = *(uint32_u *)&g_14a9437ac;
    if (v1 != a2) {
        a1->f0x90_32 = v2;
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint128_t *)(v1 + v3) = *(uint128_t *)((void *)a2 + v3);
                v3 = v3 + 16;
            } while ((uint64_t)((int64_t)v2 << 4) != v3);
        }
    }
    v4 = a1->f0x198c4_32;
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_1411fcdb0_32 *)a1->f0x198c8_64;
    v6 = v4;
    v7 = v5;
    for (;;) {
        if (v5->f0xc_32 == 0) {
            v5 = (void *)v5 + 32;
        } else {
            v8 = v5->f0x10_64;
            if (v8 != 0) {
                sub_140bfb010(v8);
                v5->f0x10_64 = 0;
                v6 = a1->f0x198c4_32;
                v7 = (struct s_1411fcdb0_32 *)a1->f0x198c8_64;
            }
            v5->f0x0_32 = 0;
            v9 = (void *)v5 + 32;
            memmove(v5, v9, (void *)v7 + ((uint64_t)v6 << 5) - (uint64_t)v9);
            v10 = a1->f0x198c4_32 - 1;
            a1->f0x198c4_32 = v10;
            v6 = v10;
            v7 = (struct s_1411fcdb0_32 *)a1->f0x198c8_64;
        }
        if ((uint64_t)v5 == ((uint64_t)v6 << 5) + (uint64_t)v7) {
            return;
        }
    }
}

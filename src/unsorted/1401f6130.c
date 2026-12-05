#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401f6130.h"
#include "unsorted/140006180.h"
#include "unsorted/141f75eb0.h"
#include "unsorted/144dace90.h"
#include "unsorted/144ffd9c0.h"
#include "unsorted/1450bb280.h"
#include "unsorted/1455ac400.h"

void sub_1401f6130(struct s_1401f6130_0 *a1, struct s_1401f6130_1 *a2)
{
    uint32_t v1, v5, v7, v19;
    struct s_1401f6130_32 *v2;
    uint8_t v3;
    int64_t v4, v6, v8, v10, v11, v12, v14, v16;
    bool v9, v13, v15;
    v256_t v17, v18;
    uint64_t v20, v23;
    void *v21;
    struct s_1401f6130_33 *v22;
    uint8_t local_58[16];
    uint64_t local_48;

    sub_144ffd9c0(*(uint64_u *)(g_14a943a18 + ((uint64_t)*(uint32_u *)&g_14a943a0c << 3)), a2->f0x60_64);
    sub_144ffd9c0(*(uint64_u *)(g_14a943a38 + ((uint64_t)*(uint32_u *)&g_14a943a0c << 3)), a2->f0x68_64);
    v1 = a1->f0x503c_32;
    v2 = (struct s_1401f6130_32 *)a2->f0x58_64;
    *(ptr_u *)&local_58[8] = a2;
    v3 = a1->f0x8_8;
    while (v2 != NULL) {
        sub_144dacec0(a1->f0x8_8, a1->f0x28_64, &local_48);
        sub_141f75eb0(v3, v2->f0x60_64, v2->f0x68_64, local_48);
        v4 = a1->f0x5040_64;
        for (;;) {
            if (v4 >= 4294967296) goto continue_1401f61e9;
            a1->f0x503c_32 = v1;
            sub_1450bb280(a1, local_58);
            v5 = ((uint32_t)a1->f0x5040_64 >> 7) & 0xffffff;
            if (v5 != 0) {
                v6 = a1->f0x5040_64;
                v7 = v5;
                for (;;) {
                    if (v6 < 4294967296) {
                        pause();
                        v6 = a1->f0x5040_64;
                    } else {
                        v8 = a1->f0x5040_64;
                        v9 = v6 == v8;
                        a1->f0x5040_64 = v9 ? v6 + -4294967296 : v8;
                        v10 = v9 ? v6 : v8;
                        if (v6 == v10) goto break_b18;
                        v6 = v10;
                    }
                    if (v7 == 1) break;
                    v7 = v7 - 1;
                }
            }
            v11 = a1->f0x5040_64;
            for (;;) {
                *(uint64_u *)local_58 = v11;
                for (; v11 <= 4294967295; v11 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180((void *)a1 + 0x5040, 1, local_58) != 0) goto break_b18;
                }
                v12 = a1->f0x5040_64;
                v13 = v11 == v12;
                a1->f0x5040_64 = v13 ? v11 + -4294967296 : v12;
                v11 = v13 ? v11 : v12;
                if (*(uint64_u *)local_58 == (uint64_t)v11) goto break_b18;
            }
        continue_1401f61e9:
            v14 = a1->f0x5040_64;
            v15 = v4 == v14;
            a1->f0x5040_64 = v15 ? v4 + -4294967296 : v14;
            v16 = v15 ? v4 : v14;
            if (v4 == v16) break;
            v4 = v16;
        }
    break_b18:
        v17 = *(v256_u *)((void *)v2 + 32);
        v18 = *(v256_u *)((void *)v2 + 48);
        v19 = v1 + 1;
        v20 = (uint64_t)a1 + 56 + (uint64_t)v1 * 80;
        *(v256_u *)v20 = *(v256_u *)v2;
        v21 = (void *)(v20 + 32);
        *(v256_u *)v21 = v17;
        *(v256_u *)(v20 + 48) = v18;
        *(uint8_t *)v20 = 1;
        *(uint64_u *)v21 = 0xffffffffffffffff;
        v2 = (struct s_1401f6130_32 *)v2->f0x70_64;
        v1 = v19 > 255 ? 0 : v19;
    }
    v22 = *(ptr_u *)&local_58[8];
    a1->f0x503c_32 = v1;
    v23 = v22->f0x18_64;
    if (v23 != 0) {
        ((fn_t)v23)(v22->f0x20_64);
    }
    sub_1455ac400(v22->f0x0_64, v22->f0x8_64); return;
}

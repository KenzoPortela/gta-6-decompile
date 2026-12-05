#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a8afc0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/144eb0860.h"

void class_14664a7d0::vf4()
{
    struct s_140a8afe0_0 *v1;

    v1 = (struct s_140a8afe0_0 *)sub_144eb0860();
    sub_140a8afe0(v1, this->f0x10_32); return;
}

int8_t sub_140a8afe0(struct s_140a8afe0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14;
    void *v2, *v9;
    uint128_t v6, v10;

    if (a2 != 0) {
        v1 = a1->f0xc0_32;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            return 0;
        }
        v2 = (void *)a1->f0xc8_64;
        v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = ((char *)(v2)) + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) == a2) {
                        return !((v13 | (v8 << 4)) == -1);
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        return 0;
    }
    return !(a1->f0xc4_32 == 0);
}

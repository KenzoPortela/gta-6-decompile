#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14008ee80.h"
#include "unsorted/144dda0f0.h"

uint64_t sub_14008ee80(struct s_14008ee80_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v3, v6;
    uint8_t v2;
    uint16_t v4;
    void *v5;

    ((uint64_t (*)(FD_ANYARGS))sub_144dda0f0)(a1,   &v1);
    v2 = ((a1->f0x4_8 & 0xa) != 0) | (a3 ^ 1);
    v3 = (v1 & 0xffffffffffffff00) | v2;
    if (v2 == 0) {
        v4 = a1->f0x28_16;
        if (v4 != 0) {
            v5 = (void *)a1->f0x20_64;
            v6 = 0;
            do {
                v3 = sub_14008ee80(*(uint64_u *)(v5 + v6), a2, 1);
                v6 = v6 + 8;
            } while ((uint32_t)v4 << 3 != v6);
        }
    }
    return v3;
}

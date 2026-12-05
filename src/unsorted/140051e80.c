#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140051e80.h"
#include "unsorted/140004430.h"
#include "unsorted/144e2f530.h"

void sub_140051e80(struct s_140051e80_0 *a1, uint16_t a2)
{
    struct s_140051e80_32 *v1;
    uint64_t v2, v3;

    if (a2 != 0) {
        v1 = (struct s_140051e80_32 *)a1->f0x8_64;
        v2 = (uint32_t)a2 >> 2;
        v3 = (uint64_t)v1 + (v2 << 3) + 64;
        if (*(uint64_u *)v3 != 0) {
            *(uint64_u *)v3 = 0;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)a2 & 3));
            sub_144e2f870(v1, a2, 0);
            *(uint16_u *)((void *)v1 + (v2 << 1) + 0x6200) = 0;
        }
    }
    return;
}

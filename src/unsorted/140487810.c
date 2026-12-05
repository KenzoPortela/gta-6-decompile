#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140487810.h"
#include "unsorted/140004430.h"
#include "unsorted/140051e80.h"
#include "unsorted/144da8bc0.h"

void sub_140487810(struct s_140487810_0 *a1, uint16_t a2, uint64_t a3, uint16_t a4)
{
    struct s_140487810_32 *v1;
    uint64_t v2;

    if (a2 != 0) {
        v1 = (struct s_140487810_32 *)a1->f0x8_64;
        v2 = (uint32_t)a2 >> 2;
        sub_144da8e20(v1, a2, 0);
        *(uint64_u *)((void *)v1 + (v2 << 3) + 0x5540) = a3;
        *(uint16_u *)((void *)v1 + (v2 << 1) + 0x70c0) = a4;
        v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)4096 << ((uint8_t)a2 & 3));
    }
    return;
}

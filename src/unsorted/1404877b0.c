#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404877b0.h"
#include "unsorted/140004430.h"
#include "unsorted/140051e80.h"
#include "unsorted/144d9dcb0.h"

void sub_1404877b0(struct s_1404877b0_0 *a1, uint16_t a2, uint64_t a3, uint16_t a4)
{
    struct s_1404877b0_32 *v1;
    uint64_t v2;

    if (a2 != 0) {
        v1 = (struct s_1404877b0_32 *)a1->f0x8_64;
        v2 = (uint32_t)a2 >> 2;
        sub_144d9dcb0(v1, a2, 0);
        *(uint64_u *)((void *)v1 + (v2 << 3) + 64) = a3;
        *(uint16_u *)((void *)v1 + (v2 << 1) + 0x6200) = a4;
        v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)a2 & 3));
    }
    return;
}

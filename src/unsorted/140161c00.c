#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140161c00.h"
#include "unsorted/140003340.h"
#include "unsorted/140007210.h"
#include "unsorted/144d9a260.h"

void sub_140161c00(struct s_140161c00_0 *a1)
{
    uint64_t v1;

    sub_140161c30(a1);
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16); return;
    }
    return;
}

void sub_140161c30(struct s_140161c30_0 *a1)
{
    sub_140161c50(a1);
    a1->f0x10_32 = 0;
    return;
}

void sub_140161c50(struct s_140161c50_0 *a1)
{
    uint64_t v1;

    a1->f0x0_64 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    a1->f0x8_64 = 0;
    a1->f0x1a_8 = 1;
    return;
}

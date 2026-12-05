#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ca2ef0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140076c60.h"
#include "unsorted/140104a00.h"
#include "unsorted/144fbcfc0.h"
#include "unsorted/144fe1540.h"
#include "unsorted/145462450.h"

void sub_140ca2ef0(struct s_140ca2ef0_0 *a1)
{
    int64_t v1;

    if ((int32_t)a1->f0x94_32 >= 1) {
        v1 = 0;
        do {
            sub_140ca2f30(*(uint64_u *)(a1->f0x98_64 + (v1 << 3)));
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0x94_32);
    }
    return;
}

void sub_140ca2f30(struct s_140ca2f30_0 *a1)
{
    if (a1->f0x290_64 != 0) {
        a1->f0x1192_8 = a1->f0x1192_8 | 0x10;
    } else if ((uint8_t)sub_144fbcfc0(a1->f0xa0_32, a1->f0x110_64, 0) != 0 && a1->f0x110_64 != 0) {
        a1->f0x1192_8 = a1->f0x1192_8 | 0x10;
    }
    if (a1->f0xb2a_16 != 0) {
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0xb28_32);
        a1->f0xb28_32 = 0;
    }
    sub_145462450(a1); return;
}

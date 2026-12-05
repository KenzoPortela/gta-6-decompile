#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14025c880.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/144e54970.h"

float sub_14025c880(struct s_14025c880_0 *a1)
{
    struct s_14025c880_32 *v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = (struct s_14025c880_32 *)a1->f0x28_64;
        if (v1 != NULL) {
            return sub_144e552d0((uint8_t)v1->f0xc4_32);
        }
    }
    return 0.0f;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d65f90.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1412c4d70.h"
#include "unsorted/144eb14c0.h"

int8_t sub_140d65f90(struct s_140d65f90_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140d65f90_32 *v3;

    if (a1->f0x30_8 != 2) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_1412c5350(a1->f0x20_64, v1);
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    v3 = (struct s_140d65f90_32 *)sub_144eb3780(v1);
    if (v3 != NULL) {
        return (v3->f0x15_8 & 0x10) >> 4;
    }
    return 0;
}

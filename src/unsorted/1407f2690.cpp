#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407f2690.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1432eb4e0.h"
#include "unsorted/1432eb510.h"
#include "unsorted/144e681a0.h"

void sub_1407f2690(void *a1, uint64_t a2, uint32_t a3)
{
    uint8_t local_50[40];

    *(uint64_u *)a1 = a2;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_74();
    if ((uint8_t)sub_144e681a0(a3, ((struct s_144e68240_1 *)(local_50))) != 0) {
        sub_1432eb510(((void *)(*(uint64_u *)&local_50[32])), a1);
    }
    return;
}

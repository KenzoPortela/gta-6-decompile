#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14082c880.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14082c8b0.h"

int8_t class_14664bfd0__vf4(void)
{
    struct s_14082c880_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = sub_14082c8b0(v1->f0x9c_32);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}

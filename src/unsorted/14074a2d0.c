#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14074a2d0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140090e10.h"
#include "unsorted/14074a300.h"

int8_t sub_14074a2d0(uint64_t a1)
{
    struct s_14074a2d0_32 *v1;
    bool v2;

    v1 = *(ptr_u *)&g_14ab5d000;
    v2 = sub_14074a300(v1->f0x0_32, v1->f0x8_64, a1) != 0;
    return v2;
}

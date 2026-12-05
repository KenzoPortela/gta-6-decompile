#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409c8710.h"
#include "unsorted/140001000.h"
#include "unsorted/140280e60.h"
#include "unsorted/14047ee80.h"

int32_t sub_1409c8710(struct s_1409c8710_0 *a1, struct s_1409c8710_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3;

    a1->f0x2af0_32 = a3;
    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x2b08_32 = v1;
    if (__builtin_expect(!!(a2 == NULL || a3 != 1), 0)) {
        v2 = v1;
    } else {
        v3 = a2->f0x2034_32;
        a1->f0x2b0c_32 = v3;
        v2 = v3;
    }
    return v2;
}

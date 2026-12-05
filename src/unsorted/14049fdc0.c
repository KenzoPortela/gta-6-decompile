#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14049fdc0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14010a3c0.h"
#include "unsorted/1432ebd00.h"

void sub_14049fdc0(void *a1, uint32_t a2)
{
    struct s_14049fdc0_32 *v1;
    struct s_14049fdc0_33 *v2;
    int64_t v3;
    void *v4;

    v1 = *(ptr_u *)&g_148566280;
    v2 = (struct s_14049fdc0_33 *)v1->f0x10_64;
    v3 = sub_1432ebd00(v2->f0x14_32, v2->f0x18_64, v1->f0x3c_32, a2);
    if ((uint32_t)v3 != -1) {
        v4 = a1 + ((uint64_t)((uint32_t)v3 >> 5) << 2);
        *(uint32_u *)v4 = *(uint32_u *)v4 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
    }
    return;
}

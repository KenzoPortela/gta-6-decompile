#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f18490.h"
#include "unsorted/140001000.h"
#include "unsorted/14003bd80.h"
#include "unsorted/1401ef950.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/140f18530.h"
#include "unsorted/143c850b0.h"
#include "unsorted/145227760.h"

void sub_140f18490(struct s_140f18490_0 *a1, struct s_143c86eb0_2 *a2)
{
    uint32_t v1;
    struct s_140f18490_32 *v2;
    void *v3;

    v1 = a1->f0x500_32;
    if (!((v1 >> 21) & 1)) {
        sub_140f18530((void *)a1 + 1440); return;
    }
    if (a1->f0xa70_32 == 0) {
        v2 = (struct s_140f18490_32 *)a1->f0x10_64;
        if (v2 != NULL && v2->f0x30_8 == 3) {
            v3 = (void *)a1 + 1440;
            sub_140dcfed0(v3, sub_145228df0((struct class_1466cb1e0 *)a1), a2, 0x8fa91e, 0x82d32a3c, v2, (uint8_t)v1 & 1, 0, 0x3f800000);
            return;
        }
    }
    sub_140f18530((void *)a1 + 1440); return;
}

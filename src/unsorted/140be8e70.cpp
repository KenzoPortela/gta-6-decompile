#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140be8e70.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140557b60.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140be8f20.h"

struct class_146216120 *class_146216120::deleting_dtor(uint64_t a2)
{
    struct s_140be8e70_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    bool v6;

    class_146216120__dtor(this, a2);
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x28_64 + (v2 >> 3);
    *(uint8_t *)v3 = *(uint8_t *)v3 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v2 & 7));
    v4 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    for (;;) {
        *(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2) = v4;
        v5 = v1->f0x20_64;
        v6 = v4 == v5;
        v1->f0x20_64 = v6 ? ((v4 & 0xffffffff00000000) | v2) + 0x100000000 : v5;
        if (v4 != v5) {
            v4 = v6 ? v4 : v5;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

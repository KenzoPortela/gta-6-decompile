#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141044a10.h"
#include "unsorted/140001000.h"
#include "unsorted/1401ea7c0.h"
#include "unsorted/141044ad0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f9fd70.h"

void class_1463445a0::vf163()
{
    void *v1;
    struct s_141044a10_33 *v2;
    struct s_141044a10_34 *v3;

    v1 = (void *)sub_144f3a1d0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141044a10_33 *)sub_144f3a100(v1, 0, 0);
    if (v2 != NULL) {
        v3 = (struct s_141044a10_34 *)v2->f0x28_64;
        if (v3 != NULL && v3->f0x4_32 == 8) {
            sub_141044a60(this); return;
        }
    }
    return;
}

void sub_141044a60(struct class_1463445a0 *a1)
{
    uint64_t v1;
    struct s_141044a60_34 *v2;

    v1 = sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)) + 3675;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 2;
    if (((uint32_t)((struct class_1463445a0 *)(a1))->vf134() & 0xfffffffe) == 6 || (a1->f0x1e1_8 & 4) != 0) {
        v2 = (struct s_141044a60_34 *)a1->f0x20_64;
        if (((v2 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v2->f0xd0_32 & 0x7ff) == 340) {
            v2->f0x23a_8 = 1;
        }
    }
    return;
}

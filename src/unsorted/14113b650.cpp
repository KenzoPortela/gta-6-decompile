#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14113b650.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/14002e380.h"
#include "unsorted/1402956d0.h"
#include "unsorted/1454f8b00.h"

void class_146535930::vf55()
{
    struct s_14113b650_32 *v1;
    struct s_14113b650_33 *v2;
    struct s_14113b650_34 *v3;
    uint64_t v4;
    uint8_t v5;
    struct s_14113b650_35 *v6;
    struct s_14113b6e0_0 *v7;

    v1 = (struct s_14113b650_32 *)this->f0x170_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14113b650_33 *)v1->f0x100_64;
    if (v2 == NULL || (v2->f0x154_8 & 1) == 0) {
        return;
    }
    v3 = (struct s_14113b650_34 *)v2->f0x48_64;
    if (v3 == NULL || v3->f0x30_8 != 2) {
        return;
    }
    v4 = VCALL(v3, 36)(v3);
    if (v4 == 0) {
        return;
    }
    v5 = *(uint8_t *)(v4 + *(uint8_t *)&g_14a95df40 + 192);
    if (v5 != 255) {
        v6 = ((struct s_14113b650_35 *)(*(ptr_u *)(v4 + ((uint64_t)v5 << 3) + 16)));
        if (v6 != NULL) {
            v7 = (struct s_14113b6e0_0 *)v6->f0x68_64;
            if (v7 != NULL) {
                sub_14113b6e0(v7);
                sub_1454f8b00(((struct s_14113b6e0_0 *)(v6->f0x68_64))); return;
            }
        }
    }
    return;
}

void sub_14113b6e0(struct s_14113b6e0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x194_32 != 0), 0)) {
        v1 = a1->f0x260_64;
        if (v1 != 0) {
            ((fn_t)v1)(((char *)((void *)a1)) + 528, a1->f0x1a0_64, ((char *)((void *)a1)) + 400); return;
        }
    }
    return;
}

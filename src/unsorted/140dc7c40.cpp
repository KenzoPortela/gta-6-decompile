#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dc7c40.h"
#include "unsorted/140062dd0.h"
#include "unsorted/1401bc740.h"
#include "unsorted/140204a10.h"
#include "unsorted/144ff1140.h"

uint64_t sub_140dc7c40(uint64_t a1, struct s_140dc7c50_0 *a2)
{
    return sub_140dc7c50(a2);
}

struct class_146678a70 *sub_140dc7c50(struct s_140dc7c50_0 *a1)
{
    struct s_140dc7c50_32 *v1;
    struct class_146678a70 *v2;

    v1 = (struct s_140dc7c50_32 *)a1->f0x0_64;
    v2 = (struct class_146678a70 *)sub_140204ab0(v1->f0xa0_64);
    if (v2 != NULL) {
        ((struct class_146678a70 *)(v2))->ctor(v1);
        v2->vt = (void *)&g_146678a70;
    }
    sub_144ff2000(v2, a1->f0x8_64);
    return v2;
}

struct class_146678a70 *class_146678a70::ctor(void *a2)
{
    ((struct class_14668b4c0 *)((struct class_14668b4c0 *)this))->ctor_2(a2, 21, 0);
    this->vt = (void *)&g_146678a70;
    this->f0x40_64 = 0;
    return this;
}

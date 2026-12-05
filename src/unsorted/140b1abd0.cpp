#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b1abd0.h"
#include "unsorted/140062dd0.h"
#include "unsorted/1401379f0.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/1401bc740.h"
#include "unsorted/140344860.h"
#include "unsorted/1403d2730.h"
#include "unsorted/1404b6c80.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144ff1140.h"

void sub_140b1abd0(struct s_140b1abe0_0 *a1, struct s_140b1abe0_1 *a2)
{
    sub_140b1abe0(a1, a2); return;
}

struct class_146677d80 *sub_140b1abe0(struct s_140b1abe0_0 *a1, struct s_140b1abe0_1 *a2)
{
    struct s_140b1abe0_32 *v1;
    struct class_146677d80 *v2;
    struct class_146675980 *v3;
    struct class_1466759b0 *v4;

    v1 = (struct s_140b1abe0_32 *)a2->f0x0_64;
    v2 = (struct class_146677d80 *)sub_1403d28c0(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_146677d80 *)(v2))->ctor(v1);
        v2->vt = ((struct class_146677d80_vtbl *)((void *)&g_146677d80));
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    v3 = (struct class_146675980 *)sub_1401379f0(48);
    ((struct class_146675980 *)(v3))->ctor();
    sub_1404b6d70(((struct class_146675860 *)(v3)), ((struct class_14633ce90 *)(a2->f0x8_64)), 0);
    sub_144ea3190(((struct class_146675d60 *)(v3)), ((struct class_146676680 *)(v2)));
    v4 = (struct class_1466759b0 *)sub_1401379f0(56);
    ((struct class_1466759b0 *)(v4))->ctor(a1->f0x8_32);
    sub_1404b6dc0(v4, ((struct class_14633ce90 *)(a2->f0x8_64)));
    sub_144ea3190(((struct class_146675d60 *)(v4)), ((struct class_146676680 *)(v2)));
    sub_144ff2930(((struct class_146676680 *)(v2)), ((struct class_146676680 *)(sub_144ff1d80(((struct s_1409f8970_34 *)(((char *)((void *)a1)) + (int32_t)a1->f0xc_32 + 12)), ((struct s_144ff1d80_1 *)(a2))))), 1);
    return v2;
}

struct class_146677d80 *class_146677d80::ctor(void *a2)
{
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_4(a2, 36, 2);
    this->vt = ((struct class_146677d80_vtbl *)((void *)&g_146677d80));
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_32 = 0;
    this->f0x64_8 = 255;
    return this;
}

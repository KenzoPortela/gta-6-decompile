#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d6b340.h"
#include "unsorted/140003c00.h"
#include "unsorted/140005420.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140486630.h"
#include "unsorted/140629aa0.h"
#include "unsorted/14074bb40.h"
#include "unsorted/140a21470.h"
#include "unsorted/140d37880.h"
#include "unsorted/1417f3180.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14529ffb0.h"
#include "unsorted/14534b5a0.h"

struct class_146536cf0 *class_146536cf0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146536cf0_vtbl *)((void *)&g_146536cf0));
    ((struct class_146712d10 *)((struct class_146712d10 *)((uint64_t)this + 232)))->dtor();
    sub_140d6b390(((struct s_140249010_0 *)(((char *)((void *)this)) + 32)));
    ((struct class_14671af50 *)((struct class_14671af50 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void sub_140d6b390(struct s_140d6b390_0 *a1)
{
    uint64_t v1;

    sub_14062a1b0(a1);
    a1->f0xbc_32 = 0;
    v1 = a1->f0xc0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    a1->f0x88_64 = (uint64_t)&g_146712db0;
    sub_14534b5a0(((struct class_146712db0 *)(((char *)((void *)a1)) + 136)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 160)));
    a1->f0x60_64 = (uint64_t)&g_1466e1640;
    sub_14062a290(((struct class_146712db0 *)(((char *)((void *)a1)) + 96)));
    sub_1417f3180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 120)));
    a1->f0x38_64 = (uint64_t)&g_1466e1610;
    sub_14062a270(((struct class_146712db0 *)(((char *)((void *)a1)) + 56)));
    sub_140003c00(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 80)));
    sub_14074bb40(((struct s_140001550_33 *)(((char *)((void *)a1)) + 48)));
    a1->f0x8_64 = (uint64_t)&g_146712db0;
    sub_14534b5a0(((struct class_146712db0 *)(((char *)((void *)a1)) + 8)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 32))); return;
}

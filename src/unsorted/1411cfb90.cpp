#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411cfb90.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402b8320.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/141264780.h"
#include "unsorted/14503d800.h"
#include "unsorted/1453896f0.h"

void class_146631f30::dtor()
{
    struct s_141264780_0 *v1;
    void *v2, *v4, *v6, *v7;
    uint64_t v3;
    struct s_14503e5c0_0 *v5;
    struct s_14503e5c0_0 *v8;

    this->vt = ((struct class_146631f30_vtbl *)((void *)&g_146631f30));
    this->f0x10_64 = (uint64_t)&g_146631f40;
    *(uint32_u *)&g_149e300f4 = *(uint32_u *)&g_149e300f4 - 1;
    v1 = (struct s_141264780_0 *)this->f0x28_64;
    while ((uint64_t)v1 != (uint64_t)this + 32) {
        sub_141264780(v1);
        v1 = (struct s_141264780_0 *)this->f0x28_64;
    }
    v2 = (void *)this->f0x38_64;
    v3 = this->f0x40_64;
    if (v3 != 0) {
        v4 = ((char *)(v2)) + (v3 << 4) - 8;
        do {
            v5 = ((struct class_146568df0 *)(*(ptr_u *)v4));
            if (v5 != NULL) {
                sub_14503e5c0(v5);
            }
            v6 = *(ptr_u *)(((char *)(v4)) - 8);
            if ((void *)v6 != &g_146d328f8) {
                sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v6)));
            }
            v4 = ((char *)(v4)) - 16;
            v3 = v3 - 1;
        } while (v3 != 0);
        v2 = (void *)this->f0x38_64;
    }
    v7 = *(ptr_u *)&g_14abcc310;
    VCALL(v7, 12)(v7, v2);
    v8 = (struct s_14503e5c0_0 *)this->f0x18_64;
    if (v8 != NULL) {
        sub_14503e5c0(v8);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}

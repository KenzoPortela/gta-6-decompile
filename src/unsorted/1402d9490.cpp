#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402d9490.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1405583d0.h"

struct class_146481c70 *class_1464880d0::vf15(uint64_t a2, uint64_t a3, void *a4)
{
    void *v1, *v8;
    struct s_1402d9490_32 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    struct class_146481c70 *v9;

    if (a4 == NULL) {
        v1 = NULL;
    } else {
        v1 = (uint8_t)VCALL(a4, 0)(a4, 0x299c2d7b)   != 0 ? a4 : NULL;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((struct class_146481c70 *)(((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_146481c70 *)(v9))->ctor(a2, this, a3, ((uint64_t)(v1)));
            return v9;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

struct class_146481c70 *class_146481c70::ctor(uint64_t a2, struct class_1464880d0 *a3, uint64_t a4, uint64_t a5)
{
    ((struct class_146480950 *)((struct class_146480950 *)this))->ctor(((struct class_14647c6c0 *)(a3)), a4, ((void *)(a5)));
    this->vt = ((struct class_146481c70_vtbl *)((void *)&g_146481c70));
    this->f0x58_64 = a2;
    return this;
}

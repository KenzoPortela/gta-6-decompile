#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458b53d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/network/network_141b15d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/game/text/text_145a7e4c0.h"

struct class_146635e80 *class_146635e80::ctor()
{
    struct class_146635e80 *self = this;
    self->f0x8_32 = 1;
    self->vt = ((struct class_146635e80_vtbl *)((void *)&g_1466320f8));
    self->f0x10_32 = 15;
    ((struct class_1466391e0 *)((struct class_1466391e0 *)&self->f0x18_64))->ctor_2();
    self->vt = ((struct class_146635e80_vtbl *)((void *)&g_146635e80));
    self->f0x18_64 = (uint64_t)&g_146635e88;
    sub_1458b5450(self, &g_146d32ab0);
    sub_1458b5450(self, &g_146d32ab8);
    sub_1458b5450(self, &g_146d32ac0);
    return self;
}

void sub_1458b5450(struct class_146635e80 *a1, void *a2)
{
    sub_1458b5480(((struct class_1466391e0 *)(((char *)((void *)a1)) + 24)), a2); return;
}

struct class_1466391e0 *class_1466391e0::ctor_2()
{
    this->vt = ((struct class_1466391e0_vtbl *)((void *)&g_1466391e0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    return this;
}

void sub_1458b5480(struct s_1458b5480_0 *a1, void *a2)
{
    uint64_t v1, v2, v5, v6;
    uint32_t v3;
    void *v4;

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x10_64 == 0) {
        v1 = 1;
    } else {
        v2 = 0;
        v3 = 1;
        do {
            v4 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
            v5 = VCALL(v4, 1)(v4);
            if ((uint32_t)v5 == ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)) {
                return;
            }
            v6 = a1->f0x10_64;
            v2 = v3;
            v3 = v3 + 1;
        } while (v6 > v2);
        v1 = v6 + 1;
    }
    sub_1458b5530(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 8)), v1);
    *(ptr_u *)(a1->f0x8_64 + (a1->f0x10_64 << 3) - 8) = a2;
    return;
}

int32_t sub_1458b5500(void)
{
    return 3;
}

int32_t class_146632b40__vf15(void)
{
    return 11;
}

int32_t sub_1458b5520(void)
{
    return 5;
}

void sub_1458b5530(struct s_1458b5530_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x10_64;
    if (a1->f0x8_64 > a2) {
        if (v1 >> 1 <= a2) {
            a1->f0x8_64 = a2;
            return;
        }
        v2 = a2;
    } else {
        if (v1 >= a2) {
            a1->f0x8_64 = a2;
            return;
        }
        v2 = (a2 >> 2) + a2;
    }
    sub_145a7e980(a1, v2);
    a1->f0x8_64 = a2;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422cfb00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619c960 *sub_1422cfb00(void)
{
    struct class_14619c960 *v1;

    v1 = (struct class_14619c960 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14619c960 *)(v1))->ctor();
    }
    return v1;
}

void sub_1422cfb30(uint64_t a1, struct class_14619c960 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14619c960 *)(a2))->ctor(); return;
}

void sub_1422cfb40(uint64_t a1, struct s_1422cfb50_0 *a2)
{
    sub_1422cfb50(a2); return;
}

void sub_1422cfb50(struct s_1422cfb50_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    v2 = a1->f0x20_64;
    if (v2 == 0) {
        a1->f0x28_32 = 0;
    } else {
        sub_144d9c130(v2);
        a1->f0x20_64 = 0;
        a1->f0x28_32 = 0;
        if (a1->f0x1a_16 != 0) {
            v3 = a1->f0x10_64;
            if (v3 != 0) {
                sub_144d9c130(v3); return;
            }
        }
    }
    return;
}

struct class_14619c960 *class_14619c960::ctor()
{
    this->vt = ((struct class_14619c960_vtbl *)((void *)&g_14619c960));
    this->f0x8_32 = 0xffffffff;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 12) = 0;
    return this;
}

struct class_14619c960 *class_14619c960::vf0(uint32_t a2)
{
    sub_1422cfb50(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

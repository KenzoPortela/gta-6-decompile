#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142b450e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145801370.h"

struct class_146333710 *sub_142b450e0(void)
{
    struct class_146333710 *v1;

    v1 = (struct class_146333710 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(296, 8);
    if (v1 != NULL) {
        ((struct class_146333710 *)(v1))->ctor();
    }
    return v1;
}

void sub_142b45110(uint64_t a1, struct class_146333710 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146333710 *)(a2))->ctor(); return;
}

struct class_146333710 *class_146333710::ctor()
{
    ((struct class_1463336d0 *)((struct class_1463336d0 *)this))->ctor();
    this->vt = ((struct class_146333710_vtbl *)((void *)&g_146333710));
    this->f0xe0_32 = 2;
    this->f0xe8_64 = 0;
    this->f0xf0_32 = 0;
    sub_142b45180(((struct s_142b45180_0 *)(((char *)((void *)this)) + 248)));
    sub_142b45180(((struct s_142b45180_0 *)(((char *)((void *)this)) + 272)));
    return this;
}

struct s_142b45180_0 *sub_142b45180(struct s_142b45180_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_16 = 1;
    a1->f0xc_32 = 0x3e4ccccd;
    sub_145801370(((char *)((void *)a1)) + 16);
    a1->f0x4_32 = 0xec2f71e1;
    return a1;
}

struct class_146333710 *class_146333710::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146333710_vtbl *)((void *)&g_146333710));
    if (this->f0xf2_16 != 0) {
        v1 = this->f0xe8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->vt = ((struct class_146333710_vtbl *)((void *)&g_1463336d0));
    if (this->f0x9a_16 != 0) {
        v2 = this->f0x90_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

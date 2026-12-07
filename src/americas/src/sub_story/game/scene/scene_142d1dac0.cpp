#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142d1dac0.h"
#include "americas/src/sub_story/game/scene/scene_142d1daa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146370010 *class_146370010__vf0_off1(struct class_146370010 *a1, uint32_t a2)
{
    ((struct class_146370010 *)(a1))->ctor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 32);
    }
    return a1;
}

int8_t class_146370010__vf1_off1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xde9d203d) | (a2 == 0x1b9a76e4);
}

void *class_146370010__vf2_off1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1b9a76e4;
    return a2;
}

void *class_146370010__vf3_off1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xde9d203d;
    return a2;
}

void class_146370010::ctor()
{
    uint16_t v1, v3;
    uint64_t v2, v4, v5;

    this->vt = ((struct class_146370010_vtbl *)((void *)&g_146370010));
    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint64_u *)(this->f0x10_64 + (v2 << 3));
            if (v4 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 8);
                v3 = this->f0x18_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = this->f0x10_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return;
}

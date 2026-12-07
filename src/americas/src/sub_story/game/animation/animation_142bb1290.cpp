#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb1290.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/physics/physics_141855600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

struct class_1465602f0 *class_1465602f0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465602f0_vtbl *)((void *)&g_1465602f0));
    sub_142bb12f0(((struct s_142bb12f0_0 *)(((char *)((void *)this)) + 232)));
    sub_142bb12f0(((struct s_142bb12f0_0 *)(((char *)((void *)this)) + 24)));
    this->vt = ((struct class_1465602f0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void sub_142bb12f0(struct s_142bb12f0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    a1->f0xc4_32 = 0;
    v1 = a1->f0xc8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xb4_32 = 0;
    v2 = a1->f0xb8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xa4_32 = 0;
    v3 = a1->f0xa8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    a1->f0x94_32 = 0;
    v4 = a1->f0x98_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    a1->f0x84_32 = 0;
    v5 = a1->f0x88_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    a1->f0x74_32 = 0;
    v6 = a1->f0x78_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x64_32 = 0;
    v7 = a1->f0x68_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v8 = a1->f0x58_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v9 = a1->f0x48_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x24_32 = 0;
    v10 = a1->f0x28_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v11 = a1->f0x18_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v12 = a1->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

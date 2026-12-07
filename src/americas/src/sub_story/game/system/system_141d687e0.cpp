#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d687e0.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/system/system_140b0a160.h"
#include "americas/src/sub_story/game/scene/scene_141da7b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/audio/audio_145a51130.h"
#include "americas/src/sub_story/game/network/network_145abce40.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"

void sub_141d687e0(struct class_14639a458 *a1)
{
    struct class_1465f52e0 *v1;
    struct s_141d687e0_32 *v2;

    a1->f0x188_64 = ((uint64_t)(sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 0x6400, 16)));
    v1 = (struct class_1465f52e0 *)sub_145a51130(((char *)((void *)a1)) + 392);
    a1->f0x190_64 = (uint64_t)v1;
    ((struct class_146187c20 *)(v1))->sub_145abce40();
    a1->f0x14c_32 = 400;
    v2 = (struct s_141d687e0_32 *)sub_144d9c140(8, 400);
    a1->f0x158_64 = (uint64_t)v2;
    a1->f0x150_64 = (uint64_t)v2;
    v2->f0x0_64 = (uint64_t)&v2->f0x10_64;
    v2->f0x10_64 = (uint64_t)&v2->f0x20_64;
    v2->f0x20_64 = (uint64_t)&v2->f0x30_64;
    v2->f0x30_64 = (uint64_t)&v2->f0x40_64;
    v2->f0x40_64 = (uint64_t)&v2->f0x50_64;
    v2->f0x50_64 = (uint64_t)&v2->f0x60_64;
    v2->f0x60_64 = (uint64_t)&v2->f0x70_64;
    v2->f0x70_64 = (uint64_t)&v2->f0x80_64;
    v2->f0x80_64 = (uint64_t)&v2->f0x90_64;
    v2->f0x90_64 = (uint64_t)&v2->f0xa0_64;
    v2->f0xa0_64 = (uint64_t)&v2->f0xb0_64;
    v2->f0xb0_64 = (uint64_t)&v2->f0xc0_64;
    v2->f0xc0_64 = (uint64_t)&v2->f0xd0_64;
    v2->f0xd0_64 = (uint64_t)&v2->f0xe0_64;
    v2->f0xe0_64 = (uint64_t)&v2->f0xf0_64;
    v2->f0xf0_64 = (uint64_t)&v2->f0x100_64;
    v2->f0x100_64 = (uint64_t)&v2->f0x110_64;
    v2->f0x110_64 = (uint64_t)&v2->f0x120_64;
    v2->f0x120_64 = (uint64_t)&v2->f0x130_64;
    v2->f0x130_64 = (uint64_t)&v2->f0x140_64;
    v2->f0x140_64 = (uint64_t)&v2->f0x150_64;
    v2->f0x150_64 = (uint64_t)&v2->f0x160_64;
    v2->f0x160_64 = (uint64_t)&v2->f0x170_64;
    v2->f0x170_64 = (uint64_t)&v2->f0x180_64;
    v2->f0x180_64 = 0;
    sub_141da7b20(((struct s_1407d81a0_0 *)(((char *)((void *)a1)) + 352)), 25, 0); return;
}

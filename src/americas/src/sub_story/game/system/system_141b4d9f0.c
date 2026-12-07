#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b4d9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140056f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/system/system_141c744f0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/audio/audio_145836440.h"

int32_t sub_141b4d9f0(struct class_1461e06a0 *a1, uint8_t a2)
{
    uint64_t v1;

    a1->f0x12198_64 = (uint64_t)&g_1475a4828;
    v1 = sub_141c744f0((void *)a1 + 0x12780);
    if ((uint8_t)v1 != 0) {
        sub_145836440(a1, a2);
        a1->f0xc_8 = 0;
        sub_144fafda0((void *)a1 + 0x12698);
        a1->f0x126a8_8 = a1->f0x126a8_8 & 0xbf;
        a1->f0x126b8_64 = *(uint64_u *)&g_1475df108;
        a1->f0x126d0_64 = *(uint64_u *)&g_1475df138;
        a1->f0x126b0_64 = 0;
        a1->f0x47a20_16 = 0;
        a1->f0x47a28_64 = 0;
        a1->f0x47a30_32 = 0;
        v1 = (uint32_t)v1;
    }
    return v1;
}

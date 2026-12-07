#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a018c0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/system/system_140f23000.h"
#include "americas/src/sub_story/game/audio/audio_141cc2a50.h"
#include "americas/src/sub_story/game/scene/scene_141da65a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ce850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145a018c0(struct s_145a018c0_0 *a1)
{
    a1->f0xb8_16 = 0;
    sub_145a01910((void *)a1 + 64);
    sub_140f23000((void *)a1 + 80);
    sub_141cc2a50((void *)a1 + 104);
    sub_141cc2a50((void *)a1 + 128);
    sub_140f23000((void *)a1 + 152); return;
}

void sub_145a01910(struct s_145a01910_0 *a1)
{
    uint64_t v1, v2, v3;

    if (a1->f0x4_32 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            sub_1439cf460(a1->f0x8_64 + v1);
            v2 = v2 + 1;
            v1 = v1 + 8;
            if (v2 >= a1->f0x4_32) break;
        }
    }
    a1->f0x4_32 = 0;
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

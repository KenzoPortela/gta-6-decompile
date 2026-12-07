#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452fa2c0.h"
#include "americas/src/sub_story/game/audio/audio_1400092e0.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"

void sub_1452fa2c0(struct s_1452fa2c0_0 *a1, uint64_t a2, struct s_1452fa2c0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5;
    uint64_t v6, v7, v8, v9;

    v1 = a1->f0x3c_16;
    v3 = a1->f0x40_16;
    v2 = a1->f0x3e_16;
    v4 = a1->f0x42_16;
    v5 = a1->f0x44_16;
    a3->f0x0_64 = a2;
    v6 = (((v1 + 3) & 0xfffffffc) << 4) + a2;
    v7 = (((v2 + 3) & 0xfffffffc) << 4) + v6;
    v8 = (((v3 + 3) & 0xfffffffc) << 4) + v7;
    a3->f0x8_64 = v6;
    a3->f0x10_64 = v7;
    v9 = v8 + ((uint64_t)((v4 + 3) & 0xfffffffc) << 3);
    a3->f0x18_64 = v8;
    a3->f0x20_64 = v9;
    a3->f0x28_64 = v9 + ((uint64_t)((v5 + 3) & 0xfffffffc) << 2);
    return;
}

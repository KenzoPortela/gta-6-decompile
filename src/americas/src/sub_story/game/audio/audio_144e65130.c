#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e65130.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_140048400.h"
#include "americas/src/sub_story/game/network/network_140b44990.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/audio/audio_144e65220.h"

struct s_144e65130_0 *sub_144e65130(struct s_144e65130_0 *a1, void *a2)
{
    uint64_t v1, v2;

    sub_144da62a0(*(uint64_u *)a2, a1);
    if (a1->f0x8_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144e65190(a1->f0x0_64 + v1, a2);
            v2 = v2 + 1;
            v1 = v1 + 24;
        } while (v2 < a1->f0x8_16);
    }
    return a1;
}

struct s_144e65190_0 *sub_144e65190(struct s_144e65190_0 *a1, void *a2)
{
    uint64_t v1, v2;

    sub_144da62a0(*(uint64_u *)a2, a1);
    if (a1->f0x8_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144e651f0(a1->f0x0_64 + v1, a2);
            v2 = v2 + 1;
            v1 = v1 + 56;
        } while (v2 < a1->f0x8_16);
    }
    return a1;
}

void *sub_144e651f0(void *a1, void *a2)
{
    sub_144e65220(a1);
    sub_140048400(a1 + 16, *(uint64_u *)a2);
    return a1;
}

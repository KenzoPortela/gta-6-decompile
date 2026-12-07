#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142cc8b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb250.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

struct s_142cc8b80_16 *class_146364810__vf19(uint64_t a1, struct s_142cc8b80_1 *a2)
{
    struct s_142cc8b80_32 *v1;
    struct s_142cc8b80_16 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (struct s_142cc8b80_16 *)sub_144eb7510(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(v1->f0x0_64 + (*(uint32_u *)a2->f0x108_64 & 0x1ffff) * v1->f0x8_32 + 156)) + 1616), 366);
    if (v2 != NULL) {
        v3 = v2->f0x2f0_64;
        if ((~(uint32_t)v3 & 0x6804244) != 0) {
            v2->f0x2f0_64 = v3 | 0x6804244;
        }
    }
    return v2;
}

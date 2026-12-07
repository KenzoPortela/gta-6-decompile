#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453a4e90.h"
#include "americas/src/sub_story/game/audio/audio_140323250.h"
#include "americas/src/sub_story/game/peds/peds_144ed97f0.h"

void sub_1453a4e90(struct s_1453a4e90_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x80_32;
    v2 = a1->f0x7c_32;
    for (;;) {
        if ((uint32_t)v2 >= v1) break;
        v3 = (void *)a1->f0x70_64;
        a1->f0x7c_32 = v2 + 1;
        sub_144ed9820(a1, *(uint32_u *)(v3 + ((uint64_t)(uint32_t)v2 << 2)));
        v2 = a1->f0x7c_32;
    }
    memset(a1->f0x70_64, 0, (uint64_t)a1->f0x78_32 << 2);
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144401a50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int8_t class_146615410__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_144401a50_32 *v1;
    uint8_t v2, v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_144401a50_32 *)sub_144e6ea20(a2, 1);
    if (v1 == NULL || v1->f0x30_8 != 4) {
        v2 = 0;
        v3 = __clobbered_rcx;
    } else {
        v4 = (void *)sub_144e3bfa0(v1);
        v5 = sub_144e8f490(v4, *(uint32_u *)&g_149dc628c);
        v2 = 1;
        v3 = v5;
    }
    return v2 & v3;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144feb5b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/audio/audio_142425c90.h"
#include "americas/src/sub_story/game/physics/physics_144feb5e0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"

int8_t sub_144feb5b0(struct s_144feb5b0_0 *a1)
{
    struct s_144feb630_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_144feb630_0 *)a1->f0x58_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144feb5e0(v1);
        v2 = (uint32_t)v3 == 9;
    }
    return v2;
}

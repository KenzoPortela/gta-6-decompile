#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144783600.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1448b5be0.h"
#include "americas/src/sub_story/game/peds/peds_144ed4bb0.h"

uint64_t sub_144783600(struct s_144ed4bc0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1;
    uint64_t local_18;

    v1 = sub_144ed4bb0(a1, a3, a5, &local_18);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_1448b5be0(a2, a4, local_18);
}

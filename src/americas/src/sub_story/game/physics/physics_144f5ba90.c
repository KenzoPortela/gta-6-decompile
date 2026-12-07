#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f5ba90.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/peds/peds_144ed4bb0.h"
#include "americas/src/sub_story/game/physics/physics_144f5bad0.h"

uint64_t sub_144f5ba90(struct s_144ed4bc0_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint64_t local_10;

    v1 = sub_144ed4bb0(a1, a3, a5, &local_10);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return sub_144f5bad0(a2, local_10);
    }
    return v1;
}

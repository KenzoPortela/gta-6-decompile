#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145747950.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_145747950(uint32_t a1)
{
    return sub_145747960(a1);
}

struct class_1461b1dd0 *sub_145747960(uint32_t a1)
{
    struct class_1461b1dd0 *v1;

    v1 = (struct class_1461b1dd0 *)sub_144f97130(64);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
        *(uint64_u *)((void *)v1 + 16) = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 24) = 0xffffffffffffffff;
        v1->vt = (void *)&g_1461b1dd0;
        v1->f0x8_32 = a1;
    }
    return v1;
}

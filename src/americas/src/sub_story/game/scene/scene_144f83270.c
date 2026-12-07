#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144f83270.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144f832e0.h"
#include "americas/src/sub_story/game/physics/physics_144f83300.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144f83350.h"

uint64_t sub_144f83270(struct s_144f83270_0 *a1, uint64_t a2)
{
    struct s_144f83270_32 *v1;
    uint64_t v2, v3;
    void *v4;
    uint32_t v5;
    uint8_t local_2c[4];
    uint64_t local_28;

    sub_144f83300(a1, a2, &local_28, local_2c);
    v1 = (struct s_144f83270_32 *)a1->f0x8_64;
    v2 = sub_144f832e0(v1->f0x1d_8);
    v3 = sub_144f83350(v1, a2);
    v4 = (void *)local_28;
    v5 = (uint32_t)v3 * (uint32_t)v2;
    if (v5 != 4) {
        return memset(v4, 0, v5);
    }
    *(uint32_u *)v4 = 0;
    return v5;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1446bb9d0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/scene/scene_140a83ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141747590.h"
#include "americas/src/sub_story/game/renderer/renderer_143d38ac0.h"
#include "americas/src/sub_story/game/peds/peds_144f680e0.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"

uint64_t sub_1446bb9d0(struct s_1446bb9d0_0 *a1)
{
    struct s_1446bb9d0_32 *v1;
    uint32_t v2;
    struct s_1446bb9d0_35 *v3;
    uint8_t local_20[17];

    v1 = (struct s_1446bb9d0_32 *)sub_141747590(a1->f0x0_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1->f0x14_8 = v1->f0x14_8 | 1;
    v1 = (struct s_1446bb9d0_32 *)sub_143d38ac0(v1, a1->f0x8_8, a1->f0xc_32);
    if (v1 != NULL) {
        v2 = *(uint32_u *)((void *)v1 + 156);
        v1 = (struct s_1446bb9d0_32 *)sub_144f680e0(v2);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_1446bb9d0_32 *)sub_1453c0100(v2);
            v3 = *(ptr_u *)((void *)v1 + 24);
            if (v3->f0xa8_f32 > v3->f0xa0_f32) {
                *(uint64_u *)local_20 = 0;
                *(uint64_u *)&local_20[8] = 0x4148000041480000;
                *(uint8_t *)&local_20[16] = 3;
                v1 = (struct s_1446bb9d0_32 *)sub_140a83ca0(v3, 0, local_20, 0.0);
            }
        }
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145218b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_1451332f0.h"
#include "americas/src/sub_story/game/animation/animation_145218bf0.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"

uint64_t sub_145218b70(struct s_144e25680_0 *a1, int32_t a2, uint128_t a3)
{
    struct s_145218b70_32 *v1;
    uint8_t local_48[33];

    *(uint128_t *)local_48 = 0;
    *(uint32_u *)&local_48[16] = 0xffffffff;
    *(uint64_u *)&local_48[24] = 0xffffffff00000000;
    *(uint8_t *)&local_48[32] = 0;
    v1 = (struct s_145218b70_32 *)sub_144e25680(a1, (uint32_t)a2, local_48);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    if (!(0.0f > as_f32((uint32_t)a3)) && *(uint8_t *)&local_48[32] == 0) {
        sub_145218bf0(a1);
        v1 = (struct s_145218b70_32 *)sub_145219b70(local_48);
        if (v1 != NULL) {
            v1->f0x190_32 = a3;
        }
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405e9ed0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"

int32_t sub_1405e9ed0(void *a1, struct s_1405e9ed0_1 *a2)
{
    uint128_t v1;
    struct s_1405e9ed0_32 *v2;
    struct s_1405e9ed0_33 *v3;
    uint32_t v4;
    uint32_t local_4;

    v1 = *(uint128_t *)a1;
    local_4 = 0xffffffff;
    v2 = (struct s_1405e9ed0_32 *)a2->f0x100_64;
    if (v2->f0x1a0_64 == 0) {
        v3 = (struct s_1405e9ed0_33 *)a2->f0x468_64;
        if (v3 == NULL) {
            v3 = (struct s_1405e9ed0_33 *)a2->f0x4a0_64;
        }
        v2 = (struct s_1405e9ed0_32 *)v3->f0x100_64;
    }
    if ((uint8_t)sub_14006feb0(v2->f0x178_64, (uint32_t)(v1 >> 96), &local_4) == 0) {
        v4 = 0xffffffff;
    } else {
        v4 = local_4;
    }
    return v4;
}

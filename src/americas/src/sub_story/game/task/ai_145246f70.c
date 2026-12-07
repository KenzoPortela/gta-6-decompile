#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145246f70.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/audio/audio_1411c4db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450169c0.h"

uint64_t sub_145246f70(struct s_145246f70_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = sub_14006feb0(a1->f0x28_64, a2, &local_2c);
    if ((uint8_t)v1 != 0) {
        v2 = local_2c;
        local_28 = *(uint128_t *)a3;
        v1 = sub_1450169c0(a1->f0x20_64, a1->f0x38_64, v2, &local_28);
    }
    return v1;
}

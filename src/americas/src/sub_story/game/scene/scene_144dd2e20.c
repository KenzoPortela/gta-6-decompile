#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144dd2e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145049d20.h"

void *sub_144dd2e20(void *a1, struct s_144dd2e20_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    struct s_144dd9c90_0 *v4;
    struct s_140013a90_0 *v5;
    void *v6;
    uint128_t local_28;

    v1 = *(uint64_u *)(a2->f0x0_64 + 352);
    if (v1 != (uint64_t)class_1462e68f0__vf44) {
        v2 = ((fn_t)v1)(a2);
    } else {
        v2 = class_1462e68f0__vf44((struct class_1462e68f0 *)a2);
    }
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(uint64_u *)(*(uint64_u *)v2 + 352);
    if (v3 != (uint64_t)sub_14504c120) {
        v4 = (struct s_144dd9c90_0 *)((fn_t)v3)(v2);
    } else {
        v4 = (struct s_144dd9c90_0 *)(v2 + 304);
    }
    v5 = (struct s_140013a90_0 *)sub_144dd9c70(v4, 0x461e92af);
    if (v5 != NULL) {
        local_28 = *(uint128_u *)a1;
        v6 = (void *)sub_140013a90(v5, &local_28, a3);
        return v6;
    }
    return NULL;
}

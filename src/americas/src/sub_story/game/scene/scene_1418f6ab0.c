#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f6ab0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/scene/scene_1418f6b50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_1418f6ab0(struct class_1463b0070 *a1, void *a2)
{
    struct s_1418f6ab0_32 *v1;
    struct s_1418f6ab0_33 *v2, *v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1418f6ab0_32 *)sub_1416a4a50(a1);
    if (v1 == NULL) {
        return sub_1418f6b50(a1, a2);
    }
    if (v1->f0x30_8 != 2) {
        return sub_1418f6b50(a1, a2);
    }
    v2 = (struct s_1418f6ab0_33 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v2 != NULL) {
        v3 = (struct s_1418f6ab0_33 *)VCALL(v2, 6)(v2);
        if ((uint32_t)(uint64_t)v3 == 3 && (v2->f0x1e_8 & 8) == 0) {
            return sub_1418f6b50(a1, a2);
        }
        v2 = v3;
    }
    local_48 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_48, &local_38);
    *(uint128_t *)a2 = local_38;
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}

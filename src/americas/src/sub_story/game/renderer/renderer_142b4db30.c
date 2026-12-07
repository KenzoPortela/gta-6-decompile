#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142b4db30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_142b4db30(void *a1)
{
    uint32_t v1;
    struct s_142b4db30_33 *v2;
    struct s_142b4db30_34 *v3;

    v1 = *(uint32_u *)(*(uint64_u *)a1 + 156);
    v2 = (struct s_142b4db30_33 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ead4e0(v2->f0x8_64, v2->f0x28_64) != 0) {
            return;
        }
    }
    v3 = (struct s_142b4db30_34 *)sub_144e63d10(v1);
    if (v3 == NULL) {
        return;
    }
    sub_1415a7a10(v3->f0x8_64, &g_14ab440c8); return;
}

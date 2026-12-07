#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145293860.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/stats/stats_140469b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/scene/scene_143cf16d0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_1450e68a0.h"
#include "americas/src/sub_story/game/audio/audio_145306e40.h"

void sub_145293860(struct s_145293860_0 *a1, uint128_t a2)
{
    struct s_145293860_32 *v1;
    uint64_t v2, v3;

    if ((uint8_t)sub_1450e68f0(a1) == 0) {
        return;
    }
    v1 = (struct s_145293860_32 *)sub_144da0df0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL && (v1->f0x28_8 & 4) != 0) {
        if ((uint8_t)sub_145307420(a1) != 0) {
            sub_1415a7a10(*(uint64_u *)(sub_1450bb780(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 8), &g_14ab440c8);
        }
    }
    if (a1->f0x24_32 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            sub_140469b60(a1->f0x30_64 + v2, a2);
            v3 = v3 + 1;
            v2 = v2 + 192;
        } while (v3 < a1->f0x24_32);
    }
    return;
}

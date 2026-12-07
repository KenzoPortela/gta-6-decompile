#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14576f200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/network/network_1400fad60.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/peds/peds_140803d20.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_1416a3280.h"
#include "americas/src/sub_story/game/script/script_1419cba80.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/camera/camera_141b8b3a0.h"
#include "americas/src/sub_story/game/scene/scene_142e5ada0.h"

void sub_14576f200(struct s_1419cba80_0 *a1, void *a2, struct s_14096f800_0 *a3, uint32_t a4)
{
    struct s_14576f200_32 *v1;
    uint64_t v2;
    uint8_t local_34[20];

    v1 = (struct s_14576f200_32 *)sub_140803d20(a3, a4);
    if (v1 != NULL) {
        v2 = sub_14576f270(v1->f0xa8_32);
        if (v2 != 0) {
            sub_1407f31c0(local_34);
            if ((uint8_t)sub_141b8b3a0(v2 + 16, a2, local_34) != 0) {
                sub_1419cba80(a1, local_34);
            }
        }
    }
    return;
}

uint64_t sub_14576f270(uint32_t a1)
{
    struct s_141a1fce0_0 *v1;
    struct s_14576f270_32 *v2;

    v1 = *(ptr_u *)&g_147c82098;
    if (v1 != NULL) {
        v2 = (struct s_14576f270_32 *)sub_141a1fce0(v1, a1);
        if (v2 != NULL && v2->f0x19_8 == 1) {
            return v2->f0x10_64;
        }
    }
    return 0;
}

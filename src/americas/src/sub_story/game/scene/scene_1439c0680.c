#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c0680.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_1411c99f0.h"
#include "americas/src/sub_story/game/stats/stats_1413ce0a0.h"
#include "americas/src/sub_story/game/task/ai_142cfad60.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_1439c0680(void *a1, struct s_1439c0680_1 *a2)
{
    struct s_1439c06c0_0 *v1;
    struct s_1439c0680_32 *v2;

    v1 = *(ptr_u *)a1;
    v2 = (struct s_1439c0680_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 4);
    if (v2 != NULL) {
        sub_1439c06c0(v1, (uint8_t)v2->f0x8_32);
    }
    return 0;
}

void sub_1439c06c0(struct s_1439c06c0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_1439c06c0_32 *v2;
    struct s_1411ca580_0 *v3;

    sub_1413ce0e0(a1->f0x8_64 & 0xfffffffffffffff0, a2 & 1);
    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = (struct s_1439c06c0_32 *)sub_144fa1860(*(uint32_u *)v1);
    if ((a2 & 2) != 0) {
        if (v2 != NULL) {
            v2->f0xe4b_8 = v2->f0xe4b_8 | 4;
        }
    } else if (v2 != NULL) {
        v2->f0xe4b_8 = v2->f0xe4b_8 & 0xfb;
    }
    v3 = (struct s_1411ca580_0 *)sub_144f013e0(*(uint32_u *)v1);
    if (v3 == NULL) {
        return;
    }
    if ((a2 & 4) != 0) {
        sub_1411ca520(v3); return;
    }
    sub_142cfadb0(v3); return;
}

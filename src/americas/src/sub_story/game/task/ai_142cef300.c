#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cef300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/peds/peds_1403e2be0.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_142cef300(struct s_142cef300_0 *a1, uint32_t a2)
{
    struct s_14014b540_0 *v1;
    uint64_t v2;
    struct s_140047dc0_0 *v3;
    struct s_1403e2d30_0 *v4;
    uint8_t local_28[16];

    if (((a1 == NULL) | (a2 == 0)) != 0) {
        return 0;
    }
    v1 = (struct s_14014b540_0 *)VCALL(a1, 21)(a1);
    if (v1 != NULL) {
        v2 = sub_14014b540(v1, a2);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    v3 = (struct s_140047dc0_0 *)VCALL(a1, 82)(a1);
    if (v3 != NULL) {
        ((int8_t (*)(FD_ANYARGS))sub_14002cac0)(v3, local_28, a2,   &v2);
        if (*(uint8_t *)local_28 != 0) {
            return 1;
        }
    }
    if (a1->f0x30_8 == 3) {
        v4 = (struct s_1403e2d30_0 *)sub_144fa1020(a1->f0x9c_32);
        *(uint128_t *)local_28 = 0;
        v2 = sub_1403e2d30(v4, a2, local_28);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446e7680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/task/ai_14283a930.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"

int32_t sub_1446e7680(struct class_146663950 *a1)
{
    struct s_14385ae80_1 *v1;
    uint32_t v2;
    struct s_14385b170_1 *v3;
    uint64_t v4;
    uint128_t local_28;

    if (*(uint8_t *)&g_14a9517f5 != 1) {
        return 0;
    }
    if ((a1->f0x1c5_8 & 8) != 0) {
        v1 = (struct s_14385ae80_1 *)sub_1411d14d0(a1->f0x140_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_14385ae80(a1->f0x10_64, v1) != 0) {
                v2 = a1->f0x310_32;
                v3 = (struct s_14385b170_1 *)sub_1411d14d0(a1->f0x140_32);
                local_28 = *(uint128_t *)(a1->f0x10_64 + 112);
                v4 = sub_14385b170(&local_28, v3, v2);
                return v4;
            }
        }
    }
    return 0;
}

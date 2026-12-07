#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142d467b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/system/system_1416f53f0.h"
#include "americas/src/sub_story/game/audio/audio_1416f5440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

int8_t sub_142d467b0(struct s_142d467b0_0 *a1, struct s_142d467b0_1 *a2)
{
    void *v1;
    struct s_1416f5440_0 *v2;
    uint32_t v3;

    if (sub_1453df200(a1->f0x30_8) != 0) {
        v1 = (void *)VCALL(a1, 45)(a1, 1);
        if (v1 != NULL) {
            v2 = (struct s_1416f5440_0 *)sub_1452cd000(VCALL(v1, 44)(v1), 0xe61709e7);
            if (v2 != NULL) {
                v3 = sub_140115aa0(".Animals", a2->f0x130_32) * 9;
                sub_1416f53f0(v2, ((v3 >> 11) ^ v3) * 0x8001);
                return 1;
            }
        }
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14573d870.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"

int8_t sub_14573d870(struct s_14573d870_0 *a1)
{
    struct s_14573d870_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_14573d870_32 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v1 != NULL) {
        if ((v1->f0x1e_8 & 8) != 0) {
            v2 = sub_14134c740(a1, 0, 0, 0, 0);
            v3 = 1;
            if ((uint8_t)v2 == 0) {
                return v3;
            }
        }
    }
    return 0;
}

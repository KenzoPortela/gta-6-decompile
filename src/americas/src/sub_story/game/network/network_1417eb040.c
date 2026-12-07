#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417eb040.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/network/network_140d36970.h"
#include "americas/src/sub_story/game/camera/camera_14159f6d0.h"
#include "americas/src/sub_story/game/animation/animation_1417eb120.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/animation/animation_145002d10.h"

int8_t sub_1417eb040(void *a1, uint32_t a2)
{
    struct s_1417eb040_32 *v1, *v3;
    uint32_t v2;
    uint64_t v4;
    void *v5;
    uint128_t local_38;

    local_38 = *(uint128_u *)a1;
    v1 = (struct s_1417eb040_32 *)sub_140d36970(&local_38);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_145002d10(v2) != 0) {
        sub_1417eb120(sub_140c7ff90(v2), a2);
    } else {
        v3 = (struct s_1417eb040_32 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v1, 53, 0, 1, 5);
        if (v3 == NULL) {
            return v1 != NULL;
        }
        v4 = v3->f0x70_64;
        v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
        if (v4 != 0) {
            ((fn_t)v4)(v5);
        }
        if (v5 != NULL) {
            *(uint32_u *)v5 = a2;
            *(ptr_u *)(v5 + 8) = v1;
        }
        v3->f0x60_64 = (uint64_t)sub_1430275a0;
        v3->f0x68_64 = (uint64_t)sub_1408d04c0;
        v3->f0x70_64 = (uint64_t)sub_140004380;
    }
    return v1 != NULL;
}

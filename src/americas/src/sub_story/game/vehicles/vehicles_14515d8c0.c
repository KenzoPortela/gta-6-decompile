#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/camera/camera_14515d960.h"

int32_t sub_14515d8c0(struct s_14515d8c0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_14515d8c0_32 *v3;

    v1 = sub_14515d960(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0 && (uint8_t)(a1->f0xfa_8 - 9) >= 3) {
        v3 = (struct s_14515d8c0_32 *)sub_14515d910(a1->f0x9c_32);
        if (v3 == NULL || (v3->f0x11_8 & 0x10) == 0) {
            v2 = 0;
        }
    }
    return v2;
}

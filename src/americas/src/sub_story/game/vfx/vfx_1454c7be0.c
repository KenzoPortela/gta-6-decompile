#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c7be0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/renderer/renderer_145216f90.h"

int8_t sub_1454c7be0(struct s_1454c7be0_0 *a1)
{
    struct s_1454c7be0_33 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4;

    v1 = *(ptr_u *)(a1->f0x48_64 + 16);
    if ((v1->f0x4_32 & 3) != 1) {
        if (*(uint8_t *)(sub_144da3240(a1->f0x40_64) + 250) != 1) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
            v4 = sub_145216f90(v3);
            v2 = (uint8_t)v4 ^ 1;
        }
    } else {
        v2 = 1;
    }
    return v2;
}

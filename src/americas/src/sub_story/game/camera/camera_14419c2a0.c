#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419c2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"

uint64_t sub_14419c2a0(void)
{
    struct s_145282ce0_0 *v1;
    struct s_14419c2a0_33 *v2;
    uint32_t v3;

    v1 = (struct s_145282ce0_0 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = (struct s_14419c2a0_33 *)sub_145282ce0(v1, 1, 0, 0);
        if (v2 != NULL) {
            return (uint64_t)v2;
        }
    }
    v2 = *(ptr_u *)(sub_14510c5f0() + 40);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x30_8 != 2) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x20_64 + 92);
    if ((uint8_t)sub_144fc6490(v3) == 0) {
        if ((uint8_t)sub_144fc64b0(v3) == 0) {
            return (uint8_t)(v2->f0xfa_8 - 12) > 2 ? 0 : (uint64_t)v2;
        }
    }
    return (uint64_t)v2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14110f890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/animation/animation_14110fab0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"

int32_t sub_14110f890(struct s_144e258f0_0 *a1)
{
    uint64_t rsi;
    struct s_14110f890_32 *v1;
    uint64_t v2;
    struct s_14110f890_33 *v3;

    v1 = (struct s_14110f890_32 *)sub_14110fe00(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (rsi & 0xffffffffffffff00) | (uint8_t)((v1->f0x34_32 & 0x280000) == 0x80000);
    }
    v3 = (struct s_14110f890_33 *)sub_144e258f0(a1);
    if (v3 != NULL) {
        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_144e34620(v3->f0x170_64));
    }
    return v2;
}

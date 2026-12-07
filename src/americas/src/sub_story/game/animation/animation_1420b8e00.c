#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b8e00.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"

int32_t sub_1420b8e00(uint32_t a1)
{
    uint64_t rsi;
    struct s_1420b8e00_32 *v1;
    uint32_t v2;
    struct s_1420b8e00_33 *v3;

    v1 = (struct s_1420b8e00_32 *)sub_1451f53e0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if (v1->f0x30_8 == 4) {
        v3 = (struct s_1420b8e00_33 *)sub_144dd11e0(v1->f0x9c_32);
        if (v3 != NULL && (v3->f0x306_8 & 4) != 0) {
            v2 = 0;
        }
    }
    return v2;
}

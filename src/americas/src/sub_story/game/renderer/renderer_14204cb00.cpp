#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204cb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036aec0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_14534e130.h"

int32_t class_1465ee900::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_14204cb00_32 *v1;
    struct s_14204cb00_33 *v2;
    struct s_14204cb00_34 *v3;
    uint32_t v4;

    v1 = (struct s_14204cb00_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14204cb00_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14204cb00_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 114);
            if (v3 != NULL) {
                v4 = (rsi & 0xffffffffffffff00) | 1;
                if ((uint8_t)sub_14534e130(v3->f0xd0_32, ((struct s_14036b000_0 *)(v3->f0x748_64)), (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) {
                    return v4;
                }
            }
        }
    }
    return 0;
}

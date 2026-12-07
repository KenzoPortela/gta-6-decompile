#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204c780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"

int32_t class_1465ee480__vf4(uint64_t a1, struct s_14204c780_1 *a2)
{
    uint64_t rsi;
    struct s_14204c780_32 *v1;
    uint32_t v2;
    struct s_14204c780_33 *v3;
    struct s_14204c780_34 *v4;
    struct s_14204c780_35 *v5;

    v1 = (struct s_14204c780_32 *)sub_1451f5350(a2->f0xc0_64);
    if (v1 != NULL) {
        v2 = (rsi & 0xffffffffffffff00) | v1->f0x6a_8;
    } else {
        v3 = (struct s_14204c780_33 *)sub_144e6ea00(a2, 0);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_14204c780_34 *)sub_144da10f0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_14204c780_35 *)sub_144f3ea40(v4->f0x650_64, 114);
            if (v5 != NULL) {
                return (uint32_t)((v5->f0xd0_32 & 0x1fc0000) == 0x400000);
            }
        }
        v2 = 0;
    }
    return v2;
}

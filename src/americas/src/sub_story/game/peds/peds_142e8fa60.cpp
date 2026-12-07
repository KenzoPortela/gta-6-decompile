#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142e8fa60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_14121cce0.h"
#include "americas/src/sub_story/game/network/network_141df2a50.h"
#include "americas/src/sub_story/game/scene/scene_14277c6b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void class_1462ea370::vf1(struct s_14004dc20_0 *a2)
{
    struct s_142e8fa60_32 *v1;
    uint32_t v2;
    struct s_14121cce0_0 *v3;
    struct s_1406e5090_0 *v4;
    struct s_14099e680_0 *v5;

    v1 = (struct s_142e8fa60_32 *)sub_144e6ea20(a2, 0);
    v2 = this->f0x8_32;
    if (v2 > 3) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        if (v1 != NULL) {
            v3 = (struct s_14121cce0_0 *)((void * (*)(FD_ANYARGS))sub_1406e43d0)(v1->f0x9c_32, 16);
            if (v3 == NULL) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 38, 1, 1, 1, 1, 5);
                v3 = (struct s_14121cce0_0 *)sub_1406e43d0(v1->f0x9c_32);
                if (v3 == NULL) break;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(v3, this->f0xc_32, 1); return;
        }
        break;
    case 1:
        if (v1 != NULL) {
            v4 = (struct s_1406e5090_0 *)((void * (*)(FD_ANYARGS))sub_1406e43d0)(v1->f0x9c_32, 16);
            if (v4 != NULL) {
                sub_1406e5090(v4, this->f0xc_32, 1); return;
            }
        }
        break;
    case 2:
        if (v1 != NULL) {
            v5 = (struct s_14099e680_0 *)((void * (*)(FD_ANYARGS))sub_1406e43d0)(v1->f0x9c_32, 16);
            if (v5 != NULL) {
                sub_14099e680(v5); return;
            }
        }
        break;
    case 3:
        ((void (*)(FD_ANYARGS))sub_141df2a50)(this->f0xc_32, 16); return;
    default:
        __unreachable();
    }
    return;
}

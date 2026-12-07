#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143609f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

void *class_146479b30__vf1(uint64_t a1, void *a2, struct s_14004dc20_0 *a3)
{
    struct s_1450e1ce0_1 *v1;
    uint32_t v2, v4;
    struct s_143609f30_32 *v3;
    struct s_143609f30_33 *v5;
    uint64_t v6;
    struct s_143609f30_34 *v7;

    v1 = (struct s_1450e1ce0_1 *)sub_144e6ea00(a3, 0);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = (struct s_143609f30_32 *)sub_144e6ea20(a3, 1);
    if (v3 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    if (((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
        v4 = v3->f0x9c_32;
        v5 = (struct s_143609f30_33 *)((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(v4, 28);
        if (v5 == NULL) {
            v2 = 0;
        } else {
            v6 = sub_1450e1ce0(v4, v1, 1, 1, 0);
            v7 = (struct s_143609f30_34 *)sub_1451eddb0(v5->f0x8_64, (uint32_t)v6);
            if (v7 == NULL) {
                v2 = 0;
            } else {
                v2 = v7->f0x8_32;
            }
        }
    } else {
        v2 = 0;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

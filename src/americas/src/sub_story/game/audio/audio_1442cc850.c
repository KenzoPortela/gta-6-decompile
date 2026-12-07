#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442cc850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void *class_1465d74d0__vf1(uint64_t a1, void *a2, struct s_14004dc20_0 *a3)
{
    struct s_1442cc850_32 *v1;
    uint32_t v2, v3;
    struct s_1442cc850_33 *v4;
    struct s_1442cc850_34 *v5;

    v1 = (struct s_1442cc850_32 *)sub_144e6ea00(a3, 0);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = v1->f0x9c_32;
    if (sub_144fa1860(v3) == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v4 = (struct s_1442cc850_33 *)sub_144d9f7c0(v3);
    if (v4 != NULL) {
        if ((uint8_t)sub_144f14c70(v4->f0x14_32, 1) != 0) {
            v2 = 0x2751a740;
            *(uint32_u *)a2 = v2;
            return a2;
        }
    }
    v5 = (struct s_1442cc850_34 *)sub_144e63d10(v3);
    if (v5 != NULL) {
        if ((v5->f0x234_8 & 0x40) != 0) {
            v2 = 0x4ad48d2;
            *(uint32_u *)a2 = v2;
            return a2;
        }
    }
    v2 = 0xce7f7450;
    *(uint32_u *)a2 = v2;
    return a2;
}

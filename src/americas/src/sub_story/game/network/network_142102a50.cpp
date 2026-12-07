#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142102a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/system/system_140329980.h"
#include "americas/src/sub_story/game/system/system_1403299e0.h"
#include "americas/src/sub_story/game/weapons/weapons_14427b080.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1466460c0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142102a50_32 *v1;
    struct s_142102a50_33 *v2;
    uint32_t v3;
    uint8_t v4;
    int32_t v5;
    struct s_142102a50_34 *v6;
    struct s_142102a50_35 *v7;

    v1 = (struct s_142102a50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_142102a50_33 *)sub_1403299e0(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_14427b080(v2) != 0) {
                v3 = (int32_t)(v2->f0xd0_32 << 7) >> 25;
                *(uint32_u *)&g_149e374a0 = v3;
                v4 = 1;
                if (v2->f0x360_32 == 12) {
                    return v4;
                }
            }
        }
    }
    v5 = *(uint32_u *)&g_149e374a0;
    if (((v5 == 8) | (v5 < 3)) != 0) {
        return 0;
    }
    v6 = (struct s_142102a50_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v6 != NULL) {
        v7 = (struct s_142102a50_35 *)v6->f0x898_64;
        if (v7 != NULL) {
            if (v7->f0xfa_8 == 12) {
                return 1;
            }
        }
        *(uint32_u *)&g_149e374a0 = 0;
    }
    return 0;
}

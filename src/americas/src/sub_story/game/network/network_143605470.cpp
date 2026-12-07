#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143605470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/script/script_143605410.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

void *class_146478310::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_143605470_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1450ab140_0 *v4;
    struct s_143605470_33 *v5;

    v1 = (struct s_143605470_32 *)sub_144e6ea00(a3, 0);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = ((uint64_t)(sub_144f3a1d0(v1->f0x9c_32)));
    if (v3 == 0) {
        v2 = 0;
    } else {
        v4 = (struct s_1450ab140_0 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v3 + 5136)), this->f0x8_32);
        if (v4 == NULL) {
            v2 = 0;
        } else {
            v5 = (struct s_143605470_33 *)sub_1450ab140(v4, 0xffffffff, 0);
            if (v5 == NULL) {
                v2 = 0;
            } else {
                v2 = v5->f0x20_32;
            }
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

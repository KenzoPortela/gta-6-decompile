#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14372ab40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/scene/scene_14372aab0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

int8_t class_1464f1590::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372ab40_32 *v1;
    struct s_14296a7c0_0 *v2;
    uint32_t v3, v4, v5;
    uint8_t v6;

    v1 = (struct s_14372ab40_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14296a7c0_0 *)sub_144f03110(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (uint32_t)sub_14296a7c0(v2);
        if (v3 >= this->f0x18_32 * 0x15180 + this->f0x14_32 * 3600) {
            v4 = this->f0x1c_32 * 3600;
            v5 = this->f0x20_32 * 0x15180 + v4;
            v6 = 1;
            if (v5 == 0 || v3 <= v5) {
                return v6;
            }
        }
    }
    return 0;
}

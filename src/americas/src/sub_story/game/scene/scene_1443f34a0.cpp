#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1443f34a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/scene/scene_1443f3430.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int8_t class_14661b310::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f34a0_32 *v1;
    struct s_1443f34a0_33 *v2;
    int32_t v3;
    uint32_t v4, v5;

    v1 = (struct s_1443f34a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1443f34a0_33 *)sub_144eda700(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0xfaa0_32;
            if ((uint8_t)sub_1409c7c50(v2, (uint32_t)v3) != 0) {
                v4 = this->f0x14_32;
                v5 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)v2)) + (int64_t)v3 * 1744 + 0xfed8) + ((uint64_t)(v4 >> 5) << 2) + 176);
                return (v5 >> (v4 & 0x1f)) & 1;
            }
        }
    }
    return 0;
}

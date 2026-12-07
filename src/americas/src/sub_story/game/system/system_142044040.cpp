#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142044040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

int8_t class_1464fd850::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142044040_32 *v1;
    uint32_t v2, v5, v8, v10;
    struct s_142044040_35 *v3;
    struct s_142044040_36 *v4;
    struct s_142044040_34 *v6;
    struct s_142044040_33 *v7;
    uint64_t v9;
    uint32_t local_1c;

    v1 = (struct s_142044040_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if (this->f0x18_8 == 1) {
        v3 = (struct s_142044040_35 *)sub_144ef6310(v2);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_142044040_36 *)sub_144fce000(v3->f0x14_32);
        if (v4 == NULL) {
            return 0;
        }
        v5 = v4->f0x88_32;
        if ((uint8_t)sub_1403f15c0(v4->f0x58_32, v5) == 0) {
            return 0;
        }
        v6 = (struct s_142044040_34 *)sub_144fcdfb0(v5);
    } else {
        v7 = (struct s_142044040_33 *)sub_144f68b80(v2);
        if (v7 == NULL) {
            return 0;
        }
        v8 = this->f0x14_32;
        if (v8 != 0) {
            v9 = v8;
        } else {
            sub_140019da0(v7->f0xcc00_32, &local_1c);
            v9 = local_1c;
        }
        v10 = *(uint32_u *)sub_140081740(v7, v9);
        v6 = (struct s_142044040_34 *)sub_1452fb8a0(v10, this->f0x19_8);
    }
    if (v6 != NULL && v6->f0x2b58_32 == 1) {
        return (v6->f0xb26e_8 & 4) >> 2;
    }
    return 0;
}

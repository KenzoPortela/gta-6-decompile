#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143709080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/task/ai_143709010.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t class_146500070::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143709080_32 *v1;
    struct s_143709080_33 *v2;
    uint64_t v3, v4;

    v1 = (struct s_143709080_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_143709080_33 *)sub_144f68b80(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_144fd53c0();
            v4 = sub_144dc06d0(v2->f0x5dbc_32, (uint32_t)v3);
            return (uint32_t)v4 < 0x240c8400;
        }
    }
    return 0;
}

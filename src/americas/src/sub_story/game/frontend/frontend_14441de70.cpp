#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14441de70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_14031fd00.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14441dde0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_146608630::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14031fd00_0 *v1;
    struct s_142c75950_0 *v2;
    uint128_t v3;
    uint64_t v4;

    v1 = (struct s_14031fd00_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_142c75950_0 *)sub_14031fd00(v1);
        if (v2 != NULL) {
            v3 = sub_142c75950(v2);
            v4 = (uint32_t)(v_fcmp_ole32x4(0, v3) & v_fcmp_ole32x4(v3, (uint128_t)this->f0x14_32));
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

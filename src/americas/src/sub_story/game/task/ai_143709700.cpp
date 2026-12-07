#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143709700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/task/ai_143709690.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int8_t class_1464ffd70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143709700_32 *v1;
    struct s_143709700_33 *v2;
    uint32_t v3;
    struct s_142af3830_1 *v4, *v5;
    uint8_t v6;
    uint32_t local_14;

    v1 = (struct s_143709700_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143709700_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x18_32;
    if (v3 == 0) {
        sub_140019da0(v2->f0xcc00_32, &local_14);
    } else {
        local_14 = v3;
    }
    v4 = (struct s_142af3830_1 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v4 == NULL) {
        v5 = v4;
        v6 = __clobbered_rcx;
    } else {
        v5 = (struct s_142af3830_1 *)sub_142af3830(local_14, v4);
        v6 = (uint8_t)(uint64_t)v5;
    }
    return (v4 != NULL) & v6;
}

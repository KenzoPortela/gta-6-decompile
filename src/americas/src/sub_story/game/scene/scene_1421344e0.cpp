#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1421344e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bda0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/task/ai_14524fbe0.h"

int32_t class_1466bf460::vf28()
{
    struct s_1421344e0_32 *v1;
    uint64_t v2;
    uint8_t v3, v4;
    struct s_1421344e0_33 *v5;
    uint32_t v6;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[88];

    v1 = (struct s_1421344e0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint32_u *)&g_14abbef40 - this->f0x2cc_32 > 500) {
        sub_14038bda0(((struct s_14038bda0_0 *)(local_78)));
        local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_98, local_88);
        v2 = sub_14014ce10(((struct s_14014ce10_0 *)(local_78)), local_88);
        v3 = (this->f0x2d6_8 & 0xfe) | (uint8_t)v2;
        this->f0x2d6_8 = v3;
        this->f0x2cc_32 = *(uint32_u *)&g_14abbef40;
        v4 = v3;
    } else {
        v4 = this->f0x2d6_8;
    }
    sub_14524fbe0(((struct s_140188910_0 *)(sub_144fe39f0(v1->f0x9c_32))), (v4 & 9) != 0);
    sub_14505a930(sub_144eb3550(v1->f0x9c_32), 6, 1);
    v5 = (struct s_1421344e0_33 *)sub_144da0df0(v1->f0x9c_32);
    if (v5 != NULL) {
        v6 = atomic_or32((uint64_t)&v5->f0x14_32, 2);
    }
    return 0;
}

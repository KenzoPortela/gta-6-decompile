#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456e0020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403797b0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"

void sub_1456e0020(struct class_1466beff0 *a1, struct s_1456e0020_1 *a2)
{
    uint32_t v1, v3;
    struct s_1456e0020_32 *v2;
    struct s_1456e0020_33 *v4;
    uint64_t v5;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(a1);
    v1 = a2->f0x9c_32;
    v2 = (struct s_1456e0020_32 *)sub_144fe39f0(v1);
    if (sub_1408a3b20(v2->f0x90_64, 557) != 0) {
        sub_1403797b0(v2);
        v3 = a2->f0x9c_32;
    } else {
        v3 = v1;
    }
    v4 = (struct s_1456e0020_33 *)sub_144dc4490(v3);
    if (v4 != NULL) {
        v4->f0x1574_32 = v4->f0x1574_32 + 1;
        v4->f0x1570_32 = *(uint32_u *)&g_14abbef40;
        local_48 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_48, &local_38);
        *(uint128_t *)((void *)v4 + 5472) = local_38;
        v3 = a2->f0x9c_32;
    }
    v5 = sub_144eb3550(v3);
    if (v5 != 0) {
        sub_14505a950(v5 + 128, 23);
    }
    a1->f0x294_8 = a1->f0x294_8 & 0xf9;
    a1->f0x284_32 = a1->f0x284_32 | 0x1ffff;
    sub_144ecf9b0(); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14191d480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/scene/scene_140ec8750.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"

int8_t sub_14191d480(struct s_14191d480_0 *a1)
{
    uint32_t v1, v5;
    struct s_144fb8950_0 *v2;
    uint8_t v3;
    uint64_t v4, v6;

    v1 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v2 = (struct s_144fb8950_0 *)sub_144fab120(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (uint8_t)sub_144fb8930(v2);
    } else {
        v3 = 0;
    }
    v4 = sub_140329f40(sub_144da3240(a1->f0x40_64), 0x378ad10c);
    if (__builtin_expect(!!(v3 != 0 || (uint8_t)v4 != 0), 0)) {
        v5 = *(uint32_u *)&g_14abbef40;
        if ((uint8_t)sub_140ec8750(a1, f32_to_i32_trunc(*(float_u *)(g_1499fa148 + ((uint64_t)*(uint8_t *)&g_1499fa154 << 2)))) == 0) {
            v6 = sub_14191d510(a1->f0xc0_32, v5);
            return (uint8_t)v6 ^ 1;
        }
    }
    return 0;
}

int8_t sub_14191d510(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 != 0), 0)) {
        return a2 - a1 < (uint32_t)f32_to_i64_trunc(*(float_u *)(g_1499fa328 + ((uint64_t)*(uint8_t *)&g_1499fa334 << 2)));
    }
    return 0;
}

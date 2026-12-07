#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420b5560.h"
#include "americas/src/sub_story/game/stats/stats_14044f270.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/scene/scene_144a1dd30.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_1453af7f0.h"

uint64_t class_1465ae260::vf13()
{
    struct s_1420b5560_32 *v1;
    void *v2, *v6;
    uint16_t v3;
    uint64_t v4, v5;
    struct s_144a1dd30_0 *v7;

    v1 = (struct s_1420b5560_32 *)class_1465adee0__vf13((struct class_1465adee0 *)this);
    v2 = (void *)this->f0x238_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1420b5560_32 *)VCALL(v2, 1)(v2, 0x4f1daeb);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1420b5560_32 *)sub_145073c10();
    v3 = v1->f0x338_16;
    if (v3 == 0) {
        return (uint64_t)v1;
    }
    v4 = (uint32_t)v3 << 5;
    v5 = 0;
    do {
        v6 = (void *)v1->f0x330_64;
        v7 = ((struct s_144a1dd30_0 *)(*(ptr_u *)(((char *)(v6)) + v5 + 16)));
        if (v7 != NULL) {
            v6 = (void *)sub_144a1dd30(v7);
        }
        v5 = v5 + 32;
    } while (v4 != v5);
    return (uint64_t)v6;
}

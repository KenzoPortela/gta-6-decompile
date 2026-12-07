#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c019a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/animation/animation_1431618a0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

int32_t sub_144c019a0(struct s_144c019a0_0 *a1, struct s_144c019a0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v4;
    void *v3;
    uint8_t local_30[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 != 0) {
        v3 = (void *)sub_140350170(((struct s_1404372d0_0 *)(local_30)));
        if (v3 != NULL) {
            ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_30))->ctor(a1->f0x8_64);
            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_30[8]) != 0) {
                v4 = sub_1431618a0(((struct s_140014c20_0 *)(local_30)), v3, a3);
                return v4;
            }
        }
    }
    return 0;
}

int8_t sub_144c01a10(struct s_144c01a10_0 *a1)
{
    struct s_144c01a10_32 *v1;
    uint64_t v2, v3, v4, v5, v7;
    uint32_t v6;
    uint64_t local_20;
    uint128_t local_18;

    v1 = (struct s_144c01a10_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_20 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_144c01a10_32 *)a1->f0x0_64;
            v3 = local_20;
        }
    }
    v6 = v1->f0x18_32;
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 8);
    v7 = sub_144c019a0(((struct s_140007210_32 *)(v3 + 8)), ((struct s_140007b80_0 *)(&local_18)), v6);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v7;
    return v7;
}

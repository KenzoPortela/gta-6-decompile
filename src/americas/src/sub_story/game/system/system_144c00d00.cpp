#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c00d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a730.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void sub_144c00d00(uint64_t a1, uint32_t a2, struct s_144c00d00_2 *a3)
{
    uint64_t v1, v2;
    struct s_144c00d00_32 *v3;
    uint8_t local_50[28];
    uint8_t local_30[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_30))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_30[8]) == 0) {
        return;
    }
    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    *(uint64_u *)local_50 = v1;
    *(uint64_u *)&local_50[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144c00d00_32 *)sub_140350170(((struct s_1404372d0_0 *)(local_50)));
        if (v3 != NULL && ((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
            *(uint64_u *)&local_50[16] = 0x200000001;
            *(uint32_u *)&local_50[24] = 0;
            *(uint32_u *)local_50 = a2;
            *(ptr_u *)&local_50[8] = v3;
            sub_14197b5b0(((struct s_140014c20_0 *)(local_30)), ((struct s_14197b5b0_1 *)(local_50)));
        }
    }
    return;
}

void sub_144c00d90(void *a1)
{
    struct s_144c00d90_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144c00d90_33 *v3;
    uint64_t local_20;
    uint128_t local_18;

    v1 = ((struct s_144c00d90_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144c00d90_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_144c00d90_32 *)(*(ptr_u *)a1));
            v3 = (struct s_144c00d90_33 *)local_20;
        }
    }
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    sub_144c00d00(v3->f0x10_64, v1->f0x8_32, ((struct s_140007b80_0 *)(&local_18)));
    return;
}

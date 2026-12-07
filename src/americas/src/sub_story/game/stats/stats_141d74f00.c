#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d74f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/physics/physics_1426eb9d0.h"
#include "americas/src/sub_story/game/stats/stats_145e89020.h"

void sub_141d74f00(struct class_1466a9750 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_141d74f00_32 *v2;
    uint64_t v6;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = a1->f0x268_32;
    if ((uint8_t)sub_145e89020(v1) == 0) {
        return;
    }
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14a02ceb0;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
            v6 = 0;
        } else {
            v6 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v6 = 0;
    }
    local_38 = v6;
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_1426eb9d0;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_30);
    a1->f0x268_64 = 0x1ffff0001ffff;
    return;
}

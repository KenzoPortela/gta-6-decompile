#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439a9180.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/peds/peds_1439a9210.h"
#include "americas/src/sub_story/game/peds/peds_1439a9280.h"

uint64_t sub_1439a9180(struct s_1439a9180_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_28;
    uint64_t local_20;

    a1->f0x2b_8 = (a3 << 5) | (a2 << 4) | (a1->f0x2b_8 & 0xcf);
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (a2 == 0) {
        local_28 = v1;
        local_20 = (uint64_t)&local_28;
        v2 = (uint64_t)sub_1439a9280;
        v3 = (uint64_t)&local_20;
        v4 = (uint64_t)sub_1401167b0;
        v5 = (uint64_t)sub_140004380;
    } else {
        local_28 = v1;
        local_20 = (uint64_t)&local_28;
        v2 = (uint64_t)sub_1439a9210;
        v3 = (uint64_t)&local_20;
        v4 = (uint64_t)sub_1401167b0;
        v5 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v3 + 8) = v2;
    *(uint64_u *)(v3 + 16) = v4;
    *(uint64_u *)(v3 + 24) = v5;
    return sub_1402e5b80(5, v3);
}

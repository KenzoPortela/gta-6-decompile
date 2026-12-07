#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c6010.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14104c530.h"
#include "americas/src/sub_story/game/scene/scene_1439c60b0.h"
#include "americas/src/sub_story/game/scene/scene_1439c60e0.h"

void sub_1439c6010(struct s_1439c6010_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint64_t local_30;
    uint8_t local_28[24];

    v1 = (uint32_t)sub_14104c530(a1);
    if (v1 > 12 || !(((uint32_t)8056 >> (v1 & 0x1f)) & 1)) {
        if ((a1->f0x1880_64 | a1->f0x1888_64) == 0) {
            return;
        }
        *(ptr_u *)local_28 = &local_30;
        local_30 = (uint64_t)a1;
        *(ptr_u *)&local_28[8] = (void *)sub_1439c60e0;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        v2 = (uint64_t)sub_140004380;
        v3 = (uint64_t)local_28;
    } else {
        *(ptr_u *)local_28 = &local_30;
        local_30 = (uint64_t)a1;
        *(ptr_u *)&local_28[8] = (void *)sub_1439c60b0;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        v2 = (uint64_t)sub_140004380;
        v3 = (uint64_t)local_28;
    }
    *(uint64_u *)(v3 + 24) = v2;
    sub_1402e5b80(4, v3);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141bcbf00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/frontend/frontend_143c73580.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_141bcbf00(struct s_141bcbf00_0 *a1, struct class_14653ad30 *a2)
{
    uint8_t v1;
    struct s_141bcbf00_33 *v2;
    uint32_t v3;
    uint8_t local_40[16];
    uint8_t local_30[32];

    if (a2 != NULL) {
        if (sub_144dd7510(*(uint32_u *)(a2->f0x10_64 + 156)) != 0) {
            v1 = a1->f0x30_8;
            v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
            v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_40 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_30[8] = (void *)sub_143c73580;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_40[8] = a2;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_30);
        }
    }
    return;
}

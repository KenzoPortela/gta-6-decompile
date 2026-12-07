#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14411e260.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b410.h"
#include "americas/src/sub_story/game/audio/audio_140637fe0.h"
#include "americas/src/sub_story/game/peds/peds_1437f4b70.h"
#include "americas/src/sub_story/game/scene/scene_14411e2f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/physics/physics_1453f82d0.h"

void sub_14411e260(struct s_14411e260_0 *a1)
{
    void *v1;
    struct s_1437fd3e0_0 *v2;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_1453f8460(a1);
    if (*(uint8_t *)(v1 + 48) != 2) {
        return;
    }
    if ((a1->f0x10_8 & 1) == 0) {
        return;
    }
    v2 = (struct s_1437fd3e0_0 *)sub_144db7b80(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_14411e2f0;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        local_38 = (uint64_t)v1;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(6, local_30);
    } else if ((uint8_t)sub_1437fd3e0(v2) == 0) {
        sub_140637fe0(v1); return;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409ee160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1403068f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a8ea0.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/task/ai_1418b40c0.h"
#include "americas/src/sub_story/game/peds/peds_14399d800.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145543710.h"

void sub_1409ee160(struct s_1409ee160_0 *a1, void *a2)
{
    struct s_1409ee1e0_1 *v1;
    int32_t v2;
    uint32_t v3, v6;
    struct s_1409ee160_32 *v4;
    struct s_1409ee1e0_0 *v5;

    v1 = (struct s_1409ee1e0_1 *)VCALL(a2, 2)(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0xa10_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (struct s_1409ee160_32 *)sub_1404a8f00(a1, v3);
        if (v4 == NULL) goto continue_b6;
        v5 = (struct s_1409ee1e0_0 *)sub_144f20050(v4->f0x9c_32);
        if (v5 != NULL) {
            sub_1409ee1e0(v5, v1, a1, a2);
        }
    continue_b6:
        v6 = v3 + 1;
        v3 = v6;
    } while ((uint32_t)v2 != v3);
    return;
}

void sub_1409ee1e0(struct s_1409ee1e0_0 *a1, struct s_1409ee1e0_1 *a2, struct s_1409ee1e0_2 *a3, void *a4)
{
    void *v1;
    uint32_t v2, v4, v5;
    struct s_1409ee1e0_32 *v3;

    v1 = (void *)sub_1452b35c0(a1, a2);
    if (v1 != NULL) {
        VCALL(v1, 8)(v1, a4); return;
    }
    if (a1->f0x109c_32 == 0) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_1409ee1e0_32 *)sub_144ef4370(v2);
    if (v3 != NULL) {
        if (v3->f0x168_32 == 0) {
            return;
        }
    }
    v4 = a3->f0xaa4_32;
    v5 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    if (v4 != 0) {
        sub_1409ee2a0(v5, v2, v4); return;
    }
    if (sub_145543710(a1->f0x340_32) == (uint64_t)a3) {
        sub_1418b4840(v5, v2); return;
    }
    return;
}

void sub_1409ee2a0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t local_2c[12];
    uint8_t local_20[32];

    *(uint32_u *)local_2c = a1;
    *(uint32_u *)&local_2c[4] = a2;
    *(uint32_u *)&local_2c[8] = a3;
    *(ptr_u *)local_20 = local_2c;
    *(ptr_u *)&local_20[8] = (void *)sub_14399d800;
    *(ptr_u *)&local_20[16] = (void *)sub_140ac0700;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(13, local_20);
    return;
}

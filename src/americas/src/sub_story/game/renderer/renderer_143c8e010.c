#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c8e010.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/peds/peds_143c8e000.h"
#include "americas/src/sub_story/game/peds/peds_143c8e170.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

void sub_143c8e010(struct s_143c8e020_0 *a1, uint64_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        sub_143c8e020(a1, __noarg, a3); return;
    }
    return;
}

uint64_t sub_143c8e020(struct s_143c8e020_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v5;
    void *v3;
    struct s_1400b25e0_0 *v7;
    struct s_143c8e020_33 *v8;
    struct s_143c8e020_34 *v9;
    uint8_t local_51;
    uint8_t local_50[9];
    uint8_t local_40[32];

    a1->f0x1688_8 = a1->f0x1688_8 & 0xbf;
    v1 = a1->f0x1708_32 & 1;
    if (v1 != 0) {
        sub_1409c49d0(a1, 3, (a3 & 0xffffffffffffff00) | 1);
        a1->f0x1708_8 = a1->f0x1708_8 & 0xfe;
    } else {
        sub_1409c49d0(a1, 0, (a3 & 0xffffffffffffff00) | 1);
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = (void *)(v2 + 156);
    v4 = *(uint32_u *)v3;
    v5 = sub_144e6ea40(v4);
    if (v5 == 0) {
        v6 = v4;
    } else {
        v7 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v5);
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v2 + 32) + 612)) == 0) {
            *(uint8_t *)local_40 = 0;
            sub_140264ac0(v7, 0x3d478425, local_40, 0x8000);
        }
        local_51 = 255;
        sub_140ac7480(v7, 0xaff6cd99, sub_143c8e000, a1, &local_51);
        sub_1400b25e0(v7, 0x192b7b84);
        v6 = *(uint32_u *)v3;
    }
    v8 = (struct s_143c8e020_33 *)sub_144e63d10(v6);
    if (v8 != NULL) {
        sub_1411b3c40(v8, 0);
        v8->f0x237_8 = v8->f0x237_8 & 0xef;
        v6 = *(uint32_u *)v3;
    }
    v9 = (struct s_143c8e020_34 *)sub_144e371c0(v6);
    if (v9 != NULL) {
        v9->f0x62_8 = 1;
    }
    *(ptr_u *)local_40 = local_50;
    *(ptr_u *)&local_40[8] = (void *)sub_143c8e170;
    *(uint64_u *)local_50 = v2;
    *(uint8_t *)&local_50[8] = v1;
    *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    return sub_1402e5b80(4, local_40);
}

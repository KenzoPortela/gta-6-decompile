#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14142fcd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_14123a700.h"
#include "americas/src/sub_story/game/task/ai_142cf7010.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"

void sub_14142fcd0(struct s_14142fcd0_0 *a1)
{
    struct s_14142fcd0_32 *v1;
    struct s_145224ba0_1 *v2;
    uint64_t v3;
    uint32_t v4, v6, v7, v8, v13;
    struct s_14142fcd0_33 *v5;
    void *v9;
    uint128_t v10, v11, v12;
    uint32_t local_9c;
    uint8_t local_98[64];

    v1 = (struct s_14142fcd0_32 *)sub_14060bdf0(a1, 0);
    if (v1 == NULL) {
        return;
    }
    sub_145071840(local_98);
    v2 = (struct s_145224ba0_1 *)sub_145456240(a1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_145224ba0(local_98, v2, 0);
        v3 = (uint64_t)local_98;
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_14142fcd0_33 *)sub_144fdf3e0(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        v7 = v5->f0x1c_32;
        v8 = a1->f0x384_32;
        a1->f0x384_8 = (uint8_t)v7 > (uint8_t)v8 ? v7 : v8;
        v6 = v1->f0x9c_32;
    }
    v9 = (void *)sub_1451585e0(v6);
    if (v9 == NULL) {
        return;
    }
    v10 = sub_145158630(v9, 1, v3);
    v11 = sub_145158630(v9, 8, v3);
    v12 = sub_145158630(v9, 9, v3);
    sub_140019da0(a1->f0x2e0_32, &local_9c);
    v13 = local_9c;
    if (v13 == 0x6aa2f27e || v13 == 0x3a6ef873) {
        sub_14142fe40(a1, 1, v10);
    }
    sub_14142fe40(a1, 9, v12);
    sub_14142fe40(a1, 8, v11);
    return;
}

void sub_14142fe40(struct s_14123a700_0 *a1, uint32_t a2, uint128_t a3)
{
    uint8_t local_30[16];
    uint8_t local_20[32];

    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    *(uint32_u *)&local_30[12] = a3;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2563) != 1) {
        sub_14123a700(a1, a2, a3); return;
    }
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_142cf7010;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_20);
    return;
}

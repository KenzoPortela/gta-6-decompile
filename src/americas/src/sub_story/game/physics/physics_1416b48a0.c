#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416b48a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"

void sub_1416b48a0(struct s_1416b48a0_0 *a1, struct s_14120a580_1 *a2)
{
    uint64_t v1, v6;
    struct s_1416b48a0_32 *v2;
    uint32_t v3;
    struct s_1416b48a0_33 *v4;
    struct s_1416b48a0_34 *v5;
    void *v7;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a1->f0x888_64;
    if (a1->f0x890_64 != v1) {
        a1->f0x890_64 = v1;
    }
    a1->f0x888_64 = (uint64_t)a2;
    sub_1416b49d0(a1);
    v2 = (struct s_1416b48a0_32 *)a1->f0x238_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_1416b48a0_33 *)sub_1450da490(v3);
    if (v4 != NULL) {
        sub_14120a580(&local_28, a2);
        v4->f0x8f8_32 = local_28;
    } else if ((uint8_t)sub_1451a3890(v3) != 0) {
        sub_14120a580(&local_24, a2);
        *(uint32_u *)2296 = local_24;
    } else {
        v5 = (struct s_1416b48a0_34 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v2, 33, 0, 1, 5);
        if (v5 == NULL) {
            return;
        }
        v6 = v5->f0x70_64;
        v7 = (void *)(((uint64_t)v5 + 31) & 0xfffffffffffffff0);
        if (v6 != 0) {
            ((fn_t)v6)(v7);
        }
        if (v7 != NULL) {
            *(ptr_u *)v7 = a2;
            *(ptr_u *)(v7 + 8) = v2;
        }
        v5->f0x60_64 = (uint64_t)sub_142b48f70;
        v5->f0x68_64 = (uint64_t)sub_1408d04c0;
        v5->f0x70_64 = (uint64_t)sub_140004380;
    }
    return;
}

void sub_1416b49d0(struct s_1416b49d0_0 *a1)
{
    a1->f0x928_64 = 0;
    *(uint128_u *)((void *)a1 + 2328) = 0;
    return;
}

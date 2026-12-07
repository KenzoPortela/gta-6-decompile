#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14053ed90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14053eec0.h"
#include "americas/src/sub_story/game/peds/peds_14053ef30.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c250.h"
#include "americas/src/sub_story/game/task/ai_1452f5c30.h"

void sub_14053ed90(struct class_14652b9b0 *a1)
{
    struct s_14053ed90_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_14053ed90_33 *v6;
    struct s_14053ee10_2 *v7;

    a1->vt->vf8(a1, *(uint32_u *)&g_14abbef40);
    if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf5)(a1)   == 0) {
        return;
    }
    v1 = (struct s_14053ed90_32 *)a1->f0xa0_64;
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x20_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 != NULL) {
            v7 = (struct s_14053ee10_2 *)sub_144f1f810(v6->f0x8_32);
            sub_14053ee10(*(uint64_u *)&g_149e256f0, a1->f0xa8_64, v7);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}

void sub_14053ee10(struct s_14053ef30_0 *a1, uint64_t a2, struct s_14053ee10_2 *a3)
{
    struct s_14053ee10_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint128_t local_50;

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_14053ee10_32 *)sub_144f93d60(a3->f0x24_32, a3->f0x28_64, 113);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_14504c7d0(a2);
    v3 = v1->f0x4c_32;
    if ((v3 != 0 ? v3 : 0x3a3a575e) == (uint32_t)v2) {
        v4 = sub_14053eec0(v1->f0x48_32);
        if (v4 != 0) {
            if ((uint8_t)sub_1452f5c30(a2, a3->f0x14_32) == 0) {
                local_50 = 0;
                sub_14053ef30(a1, a2, v4, a3, 1, __unset(stack_30), __unset(stack_38), 0, 0, 0);
            }
        }
    }
    return;
}

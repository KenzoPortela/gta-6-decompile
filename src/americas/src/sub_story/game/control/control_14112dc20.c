#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14112dc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140323f10.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/audio/audio_1413a8bf0.h"
#include "americas/src/sub_story/game/audio/audio_1413a8ce0.h"
#include "americas/src/sub_story/game/camera/camera_141b72060.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t sub_14112dc20(struct s_14112dc20_0 *a1)
{
    struct s_144db7a60_0 *v1;
    struct s_140323f10_1 *v2;
    uint32_t v3;
    struct s_1413a8db0_1 *v4;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = (struct s_140323f10_1 *)sub_144db7a60(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = 0;
    } else {
        v4 = (struct s_1413a8db0_1 *)sub_14112dcd0(v1);
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        local_2c = 0xe2a49ad6;
        if (v4 != NULL) {
            if ((uint8_t)sub_1413a8ce0(v2, v4, &local_2c) != 0) {
                sub_14112dd40(a1, v2, 0, local_2c);
                local_20 = 0;
                local_28 = sub_140bdcb00(a1, sub_1413a8bf0, 0, &local_20);
                sub_140bdcb40(a1, &local_28);
                v3 = 0;
            }
        }
    }
    return v3;
}

void *sub_14112dcd0(struct s_144db7a60_0 *a1)
{
    struct s_14112dcd0_32 *v1;
    struct s_14112dcd0_33 *v2;
    struct s_14112dcd0_34 *v3;
    struct s_14112dcd0_36 *v4;
    void *v5;
    struct s_14112dcd0_35 *v6;
    struct s_14112dcd0_37 *v7;

    v1 = (struct s_14112dcd0_32 *)sub_144db7a60(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14112dcd0_33 *)sub_1450e1520(v1->f0x9c_32);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_14112dcd0_34 *)v2->f0x90_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_14112dcd0_36 *)v3->f0x20_64;
        if (v4 != NULL) {
            v5 = (void *)v4->f0x28_64;
            if (v5 != NULL) {
                return v5;
            }
        }
    }
    v6 = (struct s_14112dcd0_35 *)v2->f0x88_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = (struct s_14112dcd0_37 *)v6->f0x20_64;
        if (v7 != NULL) {
            return (void *)v7->f0x28_64;
        }
    }
    return NULL;
}

void sub_14112dd40(struct s_14112dd40_0 *a1, struct s_14112dd40_1 *a2, uint8_t a3, uint64_t a4)
{
    uint8_t local_70[32];
    uint8_t local_50[32];

    if (__builtin_expect(!!(a3 != 0), 0)) {
        sub_141b72060(a1, 0);
        a4 = (uint32_t)a4;
    }
    a1->f0x30_32 = a4;
    sub_14112de00(local_50, a1->f0x38_64, 0x2fa32d29, a4, 2, 1, 0);
    ((void (*)(FD_ANYARGS))sub_14055a1d0)(a2->f0x9c_32, local_50, 41);
    sub_14112de00(local_70, a1->f0x40_64, 0xa4b0ff16, 0x3d5278e9, 2, 1, 0);
    ((void (*)(FD_ANYARGS))sub_14055a1d0)(a2->f0x9c_32, local_70, 22, 233);
    return;
}

void sub_14112de00(struct s_14112de00_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint32_t a7)
{
    uint32_t v1, v3;
    uint8_t v2;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    sub_14055c560(a1);
    a1->f0x0_64 = a2;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = a4;
    a1->f0x10_32 = v1;
    a1->f0x14_8 = v2;
    a1->f0x18_32 = v3;
    return;
}

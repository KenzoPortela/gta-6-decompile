#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451f87c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/physics/physics_140341430.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/audio/audio_14066ca40.h"
#include "americas/src/sub_story/game/animation/animation_14360abc0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1451f88f0.h"

int32_t sub_1451f87c0(uint8_t a1, struct s_1451f87c0_1 *a2, uint32_t a3)
{
    struct s_1451f87c0_32 *v1;
    struct s_140494be0_0 *v2;
    struct s_1451f87c0_33 *v3;
    struct s_140341430_0 *v4;
    struct s_1451f87c0_34 *v5;
    uint32_t v6, v7;
    struct s_1451f87c0_35 *v8;
    float v9;

    if (a3 == 0) {
        return 0;
    }
    if ((a1 & 0x20) != 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_1451f87c0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v4 = (struct s_140341430_0 *)v3->f0x10a0_64;
            if (v4 == NULL) {
                v2 = NULL;
            } else if (sub_140341430(v4, 1) == (uint64_t)a2) {
                v2 = *(ptr_u *)&g_14a9b3e18;
                if ((uint8_t)sub_140494be0(v2, 0x3491773f) != 0) {
                    return 0;
                }
                if ((uint8_t)sub_140494be0(v2, 0x65ffa8ab) != 0) {
                    return 0;
                }
            } else {
                v2 = NULL;
            }
        }
    }
    v5 = (struct s_1451f87c0_34 *)sub_144f1bf10(a2->f0x9c_32);
    v6 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (v5 == NULL) {
        return v6;
    }
    v7 = 0;
    do {
        if (!((a3 >> (v7 & 0x1f)) & 1)) goto continue_b8;
        v8 = (struct s_1451f87c0_35 *)sub_1451f88f0(v5->f0x24_32, v5->f0x30_64, v7);
        if (v8 == NULL) goto continue_b8;
        v9 = *(float_u *)(v8->f0x8_64 + 8);
        if (0.0f > v9) goto continue_b8;
        if (f32_min_x86(1.0f, v9) > 0.001f) {
            return 0;
        }
    continue_b8:
        v7 = v7 + 1;
    } while (v7 != 32);
    return v6;
}

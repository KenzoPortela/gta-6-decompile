#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14347eb50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_145158560.h"

int32_t sub_14347eb50(struct s_14347eb50_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14347eb50_32 *v3;
    struct s_14347eb50_33 *v4;
    float v5;
    struct s_14347eb50_35 *v6;
    struct s_14347eb50_36 *v7;

    v1 = a1->f0x9c_32;
    v2 = sub_1450dbe50(v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14347eb50_32 *)sub_144da6540(v1);
    if (v3 != NULL) {
        v4 = (struct s_14347eb50_33 *)v3->f0x1080_64;
        if (v4 != NULL && (v4->f0xb4_8 & 2) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_145158560(v1, 3, 0) != 0) {
        return 0;
    }
    v5 = *(float_u *)(sub_144df8430(v2) + 64);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5)) {
        return 0;
    }
    v6 = (struct s_14347eb50_35 *)sub_144da6540(a1->f0x9c_32);
    if (v6 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_14089e730(v6->f0x10a8_64, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 1) != 0) {
        return 0;
    }
    v7 = (struct s_14347eb50_36 *)sub_144da6540(a1->f0x9c_32);
    if (v7 == NULL || v7->f0x10b8_64 == 0 || (v6->f0x100a_8 & 8) != 0) {
        return 0;
    }
    return 1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6dbf0.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/audio/audio_141b68710.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7fb60.h"

uint64_t sub_145e6dbf0(struct class_146673230 *a1)
{
    uint64_t v1;
    uint128_t v2, v3, v5, v6;
    float v4;
    uint32_t v7, v8;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_144f3a220(a1->f0x148_32);
    if (v1 == 0) {
        return v1;
    }
    v1 = sub_141b68710(a1);
    if ((uint8_t)v1 != 0) {
        local_48 = *(uint128_t *)(sub_144f3a220(a1->f0x148_32) + 112);
        sub_144dc3790(&local_48, &local_28);
        v1 = a1->f0x10_64;
        local_58 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_58, &local_38);
        v2 = v_fsub32x4(local_38, local_28);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = *(float_u *)&g_149e44d10;
        v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v6 = (uint128_t)as_u32(v4 * v4);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v7 = a1->f0x178_32;
            if (((uint8_t)v7 & 0x40) != 0) {
                v1 = v7;
            } else {
                v8 = v7 | 0x40;
                a1->f0x178_32 = v8;
                v1 = v8;
            }
        }
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142025a50.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_14640ee90::vf20()
{
    uint64_t rbx;
    uint32_t v1, v2;
    struct s_142025a50_32 *v3;
    uint128_t v4, v6;
    float v5, v8, v9, v10;
    uint8_t v7;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0xd0_32 & 0x1fc0000;
    if (v1 != 0x100000) {
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 0x100000);
        sub_144ecf9b0();
        return v2;
    }
    rbx = this->f0x10_64;
    v3 = (struct s_142025a50_32 *)sub_144e371c0(*(uint32_u *)(rbx + 156));
    if (v3 != NULL && (v3->f0x63_8 & 2) != 0) {
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 0x100000);
        sub_144ecf9b0();
        return v2;
    }
    local_48 = *(uint128_t *)(rbx + 112);
    sub_144dc3790(&local_48, &local_38);
    v4 = v_fsub32x4(local_38, *(uint128_u *)(((char *)((void *)this)) + 1152));
    v5 = this->f0x424_f32 + 1.0f;
    v6 = v_fmul32x4(v4, v4);
    if (v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) && v3->f0x54_f32 > 0.2f) {
        rbx = ((uint64_t)&local_38 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1418200c0(((struct class_1463ca1c0 *)(this)), rbx) != 0) {
            v7 = atomic_xchg8((uint64_t)&v3->f0x62_8, 1);
            rbx = ((uint64_t)&local_38 & 0xffffffffffffff00) | v7;
        }
    } else {
        rbx = (uint64_t)&local_38;
    }
    v8 = this->f0x624_f32;
    if (!(v8 > 0.0f)) {
        v9 = v8;
    } else {
        v10 = v8 - *(float_u *)&g_14abbef4c;
        this->f0x624_f32 = v10;
        v9 = v10;
    }
    if (0.0f >= v9) {
        v3->f0x62_8 = 1;
    }
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 0x100000);
    sub_144ecf9b0();
    return v2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1405182c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/animation/animation_1409c98b0.h"
#include "americas/src/sub_story/game/network/network_142092e70.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/audio/audio_144f86cb0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/renderer/renderer_145038590.h"

int32_t class_14652baf0__vf6(struct class_14652baf0 *self)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2, *v19;
    struct s_1405182c0_33 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v16;
    struct s_1405182c0_35 *v12;
    struct s_1409c98b0_0 *v15;
    int32_t v17;
    uint64_t v18;
    struct s_1405182c0_36 *v20;
    struct s_142092e70_0 *v21;
    uint8_t local_498[32];
    uint128_t local_478;
    uint128_t local_468;
    uint8_t local_458[32];
    uint8_t local_438[16];

    if (self->f0xa0_64 == 0) {
        return 0;
    }
    if (*(uint8_t *)&g_14927f938 != 0) {
        return 0;
    }
    if (*(uint8_t *)&g_14a9ec598 == 0) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    sub_144eba160(local_438, 1);
    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_438, *(uint16_u *)&local_438[2]) != 0) {
        return v1;
    }
    v2 = (void *)self->f0x18_64;
    v3 = *(ptr_u *)(*(uint64_u *)v2 + 8);
    if (v3->f0x28_32 < 2) {
        return v1;
    }
    ((void (*)(FD_ANYARGS))sub_14075df80)(v2, self->f0x74_32,   &v4);
    v5 = (uint128_t)as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)v4));
    sub_144ebabe0(local_438);
    v6 = self->f0x10_64;
    v7 = v_shl32x4(v6, 5);
    v8 = v_fadd32x4(v_sitof32x4(v_add32x4(v7, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v7));
    v9 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 1, 4, 4), u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)local_438);
    v10 = v_fmul32x4(v9, v9);
    v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return v1;
    }
    v12 = *(ptr_u *)(v3->f0x0_64 + 16);
    local_478 = v6;
    sub_144f86cb0(&local_478, &local_468);
    v13 = local_468;
    v14 = v12->f0x28_32;
    v15 = *(ptr_u *)&g_14a4a14c8;
    v16 = v_shuffle32x4(v13, *(uint128_u *)((void *)v12 + 48), 2, 3, 6, 6);
    *(uint128_t *)local_458 = v_shuffle32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v13 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 5, 2, 3);
    *(uint128_t *)&local_458[16] = v16;
    v17 = (uint32_t)sub_1409c98b0(v15, local_458, local_438, 128);
    if (v17 < 1) {
        return v1;
    }
    v18 = 0;
    do {
        v19 = *(ptr_u *)(local_498 + (v18 << 3) + 96);
        if ((~*(uint64_u *)(v19 - 1584) & 0x8004000004) != 0) goto continue_b15;
        v20 = (struct s_1405182c0_36 *)sub_144f8cb60(*(uint32_u *)(v19 - 1596));
        if (v20 == NULL) {
            return 0;
        }
        v21 = (struct s_142092e70_0 *)sub_144db6340(v20->f0x9c_32);
        if (v21 == NULL) {
            return 0;
        }
        if ((int8_t)sub_142092e70(v21) < 0) {
            return 0;
        }
        if (*(uint8_t *)sub_145038590(v20->f0x9c_32) != 0) {
            return 0;
        }
    continue_b15:
        v18 = v18 + 1;
    } while ((uint32_t)v17 != v18);
    return v1;
}

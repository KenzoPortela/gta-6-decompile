#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f73870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

__regs_t sub_141f73870(struct s_141f73870_0 *a1)
{
    uint128_t v1, v2, v3, v9, v14, v15, v16;
    uint32_t v4, v10, v11;
    struct s_144e40a00_0 *v5;
    struct s_141f73870_32 *v6;
    struct s_141f73870_33 *v7;
    struct s_141f73870_34 *v8;
    uint64_t v12;
    uint8_t v13;
    float v17;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)((void *)a1 + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_48 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    ((uint64_t (*)(FD_ANYARGS))sub_145044e70)(&local_48, -1.0f, -1.0f,   &v3);
    v4 = a1->f0x9c_32;
    v5 = (struct s_144e40a00_0 *)sub_144dd11e0(v4);
    if (v5 == NULL) {
        return __regs(  (uint64_t)v5,   0);
    }
    v6 = (struct s_141f73870_32 *)sub_1450d9470(v4);
    if (v6 != NULL && v6->f0x30_8 == 2) {
        v7 = (struct s_141f73870_33 *)v6->f0x38_64;
        v8 = (struct s_141f73870_34 *)sub_144db7a10(v6->f0x9c_32);
        if (v8 == NULL) {
            v9 = 0;
            return __regs(  (uint64_t)v8,   v9);
        }
        v10 = v8->f0x220_32;
        v11 = v10 & 0x88000;
        v12 = ((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)(v11 == 0x8000);
        if (v7 == NULL) {
            v9 = 0;
            return __regs(  v12,   v9);
        }
        if (v7->f0x156_8 != 1) {
            v13 = !((v10 >> 19) & 1);
        } else {
            v13 = 0;
        }
    } else {
        v13 = 0;
        v12 = 0;
    }
    if (v13 != 0 || (uint8_t)v12 != 0) {
        v9 = 0;
        v5 = (struct s_144e40a00_0 *)v12;
    } else {
        ((void (*)(FD_ANYARGS))sub_144e40a00)(v5, &local_58,   &v5);
        v14 = local_58;
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))));
        v9 = insert128(0x3d4ccccd, (uint32_t)-(int32_t)(0.05f < v17), 0, 32) & insert128(v3, as_u32(as_f32((uint32_t)v3) * 0.1f * v17), 0, 32);
    }
    return __regs(  (uint64_t)v5,   v9);
}

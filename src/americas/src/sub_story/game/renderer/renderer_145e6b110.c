#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e6b110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/renderer/renderer_141706d20.h"
#include "americas/src/sub_story/game/physics/physics_14464fae0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"

void sub_145e6b110(struct class_1466605f0 *a1, uint32_t a2)
{
    struct s_145e6b110_32 *v1;
    struct s_145e6b110_33 *v2;
    struct s_145e6b110_34 *v3;
    struct s_144e43940_1 *v4;
    struct s_145e6b110_35 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v17;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((a1->f0xaa0_8 & 8) != 0) {
        return;
    }
    v1 = (struct s_145e6b110_32 *)sub_144dd7540(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145e6b110_33 *)v1->f0x898_64;
    if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) != 0) {
        return;
    }
    v3 = (struct s_145e6b110_34 *)sub_145504340(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v3->f0x5c_32 = *(uint32_u *)&g_14abbef40 + 100;
    v4 = (struct s_144e43940_1 *)v2->f0x38_64;
    if (v4 == NULL) {
        return;
    }
    sub_144e43930(v4, &local_70);
    v5 = (struct s_145e6b110_35 *)sub_1450bb780(v2->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint128_t *)((void *)v4 + 80);
    v7 = *(uint128_t *)((void *)v4 + 128);
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
    if ((*(uint32_u *)(a1->f0x128_64 + 124) >> 10) & 1) {
        v13 = v_fmul32x4(v12, v6);
    } else {
        v13 = v_fmuladd32x4(v_fneg32x4(v12), v6, u128(0x8000000080000000, 0x8000000080000000));
    }
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v5->f0x8_64,   &v15);
    v16 = (uint32_t)sub_14464fae0(v15, 100.0f);
    v17 = local_70;
    local_68 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v7);
    local_58 = v_fmul32x4(v13, v_shuffle32x4(v16, v16, 0, 0, 0, 0));
    local_48 = u128(0x4000000040000000, 0x3dcccccd40000000);
    sub_141707f00(v4, v17, &local_68, &local_58, &local_48);
    a1->f0xaa0_8 = a1->f0xaa0_8 | 8;
    return;
}

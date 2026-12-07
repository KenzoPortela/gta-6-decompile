#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e3a10.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e33e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_1406e3a10(struct class_1466cd800 *a1, struct s_1406e3a10_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_1406e3a10_32 *v4, *v7;
    uint128_t v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = sub_144eb3750(a2->f0x9c_32);
    v2 = sub_144eb3750(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == 0 || v2 == 0) {
        v3 = 0;
    } else {
        VCALL(a2, 138)(a2, &local_68, 0);
        v4 = (struct s_1406e3a10_32 *)a1->f0x8_64;
        VCALL(v4, 138)(v4, &local_78, 0);
        v5 = v_fsub32x4(local_68, local_78);
        v6 = v_fmul32x4(v5, v5);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 100.0f)) {
            local_b8 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_b8, &local_88);
            local_c8 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_c8, &local_98);
            v7 = (struct s_1406e3a10_32 *)a1->f0x8_64;
            v8 = v_fsub32x4(local_98, local_88);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = v_fmul32x4(v12, v12);
            VCALL(v7, 142)(v7, &local_a8, 0, v13);
            v14 = a1->f0x48_32;
            v15 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v13, v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), local_a8), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v3 = ((uint64_t)&local_88 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v_shuffle32x4(v14, v14, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        } else {
            v3 = 0;
        }
    }
    return v3;
}

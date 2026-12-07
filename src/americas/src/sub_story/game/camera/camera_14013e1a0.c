#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14013e1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"

int32_t sub_14013e1a0(struct s_14013e1a0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    void *v2, *v4, *v11, *v13;
    struct s_14013e1a0_32 *v3;
    uint32_t v5, v8;
    uint64_t v6, v7, v9, v10, v12;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;

    v1 = a6;
    v2 = (void *)a5;
    v3 = (struct s_14013e1a0_32 *)a1->f0x8_64;
    v4 = (void *)v3->f0x0_64;
    v5 = v3->f0x30_32;
    v6 = sub_1401cfe60(v4, v5, a2, a4);
    if (v6 != 0) {
        v7 = a1->f0x0_64 + ((uint64_t)*(uint16_u *)(v4 + (uint64_t)((uint32_t)((v6 - (uint64_t)v4) >> 2) * 0xaaaaaaab) * 12 + 10) << 2);
        if (*(uint32_u *)v7 != -1) {
            *(uint128_t *)(v2 + 48) = *(uint128_t *)v7;
            v4 = (void *)v3->f0x0_64;
            v8 = v3->f0x30_32;
            v9 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            goto L_b4;
        }
    }
    if (v1 == 0) {
        return 0;
    }
    v8 = v5;
    v9 = 0;
L_b4:
    v10 = sub_1401cfe60(v4, v8, a3, a4);
    if (v10 == 0) {
        return v9;
    }
    v11 = (void *)a1->f0x0_64;
    v12 = (uint64_t)((uint32_t)((v10 - (uint64_t)v4) >> 2) * 0xaaaaaaab) * 12;
    if (*(uint32_u *)(v11 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + v12 + 10) << 2)) == -1) {
        return v9;
    }
    v13 = v11 + ((uint64_t)*(uint16_u *)(v4 + v12 + 10) << 2);
    v14 = *(uint128_t *)v13;
    v15 = *(uint32_u *)(v13 + 12);
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_fadd32x4(v14, v14);
    v18 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v19 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v20 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v21 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v22 = v_fmuladd32x4(v19, v17, v_fmul32x4(v20, v16));
    v23 = v_fmuladd32x4(v_fneg32x4(v16), v21, v_fmul32x4(v18, v17));
    v24 = v_fmuladd32x4(v_fneg32x4(v21), v19, v_fneg32x4(v_fmuladd32x4(v18, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)v2 = v_shuffle32x4(v23, v_shuffle32x4(v24, v22, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(v2 + 16) = v_shuffle32x4(v22, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(v2 + 32) = v_shuffle32x4(v24, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3);
    return (v9 & 0xffffffffffffff00) | 1;
}

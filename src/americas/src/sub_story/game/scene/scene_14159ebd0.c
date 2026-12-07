#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159ebd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"

void sub_14159ebd0(struct s_14159ebd0_0 *a1, void *a2, float a3, uint64_t a4)
{
    uint64_t v1, v27, v29;
    uint8_t v2, v4;
    struct s_14159ebd0_32 *v3;
    struct s_14159ebd0_33 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v31, v32;
    struct s_14159ebd0_34 *v28;
    void *v30;
    int16_t v33;
    uint8_t local_8c[4];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1 == NULL) {
        return;
    }
    if (VCALL(a1, 36)(a1)   == 0) {
        return;
    }
    v1 = VCALL(a1, 36)(a1);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_149e4eb88 + 192);
    if (v2 == 255) {
        return;
    }
    v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x30_8;
    if (v4 == 3) {
        v5 = (struct s_14159ebd0_33 *)a1->f0x20_64;
        if (v5 != NULL) {
            v6 = (uint128_t)as_u32(a3);
            v7 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)a2);
            v8 = *(uint128_t *)((void *)a1 + 96);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = v_fmul32x4(v12, v12);
            v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v13, v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
            v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_shuffle32x4(v7, v7, 1, 2, 4, 7));
            v16 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
            v17 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v14, v14, 1, 2, 4, 7), v15);
            if ((v5->f0x295_8 & 0x20) == 0) goto L_b10;
            v18 = *(uint32_u *)&g_14abbef4c;
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            local_58 = v_fmul32x4(v19, v17);
            local_68 = v_fmul32x4(v19, v7);
            sub_1447b14f0(v3->f0x24_32, v3->f0x28_64, &local_68, &local_58);
            return;
        }
    }
    v20 = (uint128_t)as_u32(a3);
    v7 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)a2);
    v21 = *(uint128_t *)((void *)a1 + 96);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v13 = v_fmul32x4(v25, v25);
    v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v13, v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
    v15 = v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v_shuffle32x4(v7, v7, 1, 2, 4, 7));
    v16 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v17 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v15);
L_b10:
    if (!(((uint32_t)28 >> ((uint32_t)v4 & 0x1f)) & 1)) {
        return;
    }
    if (VCALL(a1, 21)(a1, v15, v16, v13)   == 0) {
        return;
    }
    v27 = sub_14108d2a0(a4);
    if ((uint32_t)v27 == -1) {
        return;
    }
    v28 = (struct s_14159ebd0_34 *)sub_144da1090(VCALL(a1, 21)(a1), (uint32_t)v27, local_8c);
    v29 = 0;
    for (;;) {
        v30 = (void *)sub_1447b0c30(v3->f0x24_32, v3->f0x28_64, v28->f0x1c_32);
        if (v30 != NULL) {
            v31 = *(uint32_u *)&g_14abbef4c;
            v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
            local_78 = v_fmul32x4(v32, v17);
            local_88 = v_fmul32x4(v32, v7);
            sub_1447b06b0(v30, &local_88, &local_78);
        }
        v33 = v28->f0x46_16;
        if (v33 < 0 || v28 == NULL) {
            return;
        }
        if ((uint32_t)v29 < 10) {
            v28 = (void *)v28 + (v33 - (uint64_t)v28->f0x48_16) * 80;
            v29 = (uint32_t)(v29 + 1);
        } else {
            break;
        }
    }
    return;
}

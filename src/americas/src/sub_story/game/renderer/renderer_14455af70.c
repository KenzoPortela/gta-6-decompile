#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14455af70.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144557a20.h"
#include "americas/src/sub_story/game/renderer/renderer_144557d60.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/renderer/GlyphTextureImage.h"
#include "americas/src/sub_story/game/renderer/renderer_1456d2580.h"

void sub_14455af70(struct s_14455af70_0 *a1, struct s_14455af70_1 *a2, struct s_14455af70_2 *a3, struct s_14455af70_3 *a4, uint32_t a5)
{
    void *v1, *v10, *v15, *v16, *v21;
    uint128_t v2, v7, v8, v28, v29, v30;
    float v3, v4;
    uint64_t v5, v6, v11, v18, v19, v20, v24, v26, v27;
    uint32_t v9, v25;
    struct s_14503e5c0_0 *v12;
    struct s_14503e5c0_0 *v13;
    uint16_t v14;
    struct s_14503e5b0_0 *v17;
    struct s_14503e5c0_0 *v22;
    struct s_14503e5c0_0 *v23;
    uint8_t local_e0[32];
    uint64_t local_b0;

    v1 = (void *)a3->f0x10_64;
    v2 = *(uint128_u *)((void *)a4 + 140);
    VCALL(v1, 5)(v1, &local_b0);
    v3 = a4->f0x70_f32;
    v4 = a4->f0x84_f32;
    v5 = local_b0;
    v6 = a3->f0x30_64;
    v7 = *(uint128_t *)((void *)a3 + 32);
    v8 = a4->f0x90_32;
    v9 = a2->f0x30_64;
    if ((*(uint8_t *)(a4->f0x60_64 + 30) & 1) != 0) {
        v10 = (void *)a3->f0x10_64;
        sub_1456c0bd0(local_e0, 13, &g_149e2fff0, VCALL(v10, 21)(v10, *(uint64_u *)(a1->f0x18_64 + 112)));
        v11 = sub_140183b70(*(uint64_u *)(a1->f0x18_64 + 104), local_e0);
        a1->f0x21_8 = a1->f0x21_8 | 2;
        v12 = *(ptr_u *)&local_e0[24];
        if (v12 != NULL) {
            sub_14503e5c0(v12);
        }
        v13 = *(ptr_u *)&local_e0[16];
        if (v13 != NULL) {
            sub_14503e5c0(v13);
        }
        v14 = 7;
    } else {
        v15 = (void *)a3->f0x10_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v15, 4))(v15)   != 9) {
            v16 = (void *)a3->f0x10_64;
            v17 = (struct s_14503e5b0_0 *)VCALL(v16, 21)(v16, *(uint64_u *)(a1->f0x18_64 + 112));
            v18 = (uint64_t)local_e0;
            v19 = 11;
            v20 = (uint64_t)&g_149e30340;
        } else {
            v21 = (void *)a3->f0x10_64;
            v17 = (struct s_14503e5b0_0 *)VCALL(v21, 21)(v21, *(uint64_u *)(a1->f0x18_64 + 112));
            v18 = (uint64_t)local_e0;
            v19 = 12;
            v20 = (uint64_t)&g_149e2fff0;
        }
        sub_1456c0bd0(v18, v19, v20, v17);
        v11 = sub_140183b70(*(uint64_u *)(a1->f0x18_64 + 104), v18);
        v22 = *(ptr_u *)(v18 + 24);
        if (v22 != NULL) {
            sub_14503e5c0(v22);
        }
        v23 = *(ptr_u *)&local_e0[16];
        if (v23 != NULL) {
            sub_14503e5c0(v23);
        }
        v14 = 6;
    }
    v24 = a2->f0x30_64;
    v25 = a5;
    v26 = v24 >> 6;
    if (v26 >= a2->f0x38_64) {
        sub_1456d26f0((void *)a2 + 40, v26);
        v24 = a2->f0x30_64;
    }
    v27 = *(uint64_u *)(a2->f0x48_64 + (v26 << 3)) + (uint64_t)((uint32_t)v24 & 0x3f) * 56;
    *(uint16_u *)v27 = v14;
    *(uint16_u *)(v27 + 2) = 0;
    *(uint32_u *)(v27 + 4) = v9;
    *(uint32_u *)(v27 + 8) = v25;
    *(uint64_u *)(v27 + 16) = v11;
    v28 = (uint128_t)as_u32(v3 / v4);
    v29 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v5) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
    v30 = (uint64_t)v_shuffle32x4(v2, v8, 0, 4, 2, 3);
    *(uint128_u *)(v27 + 24) = v_fmuladd32x4(v_fsub32x4(v7, v_shuffle64x2((uint128_t)v6, (uint128_t)v6, 0, 0)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle64x2(v29, v29, 0, 0)), v_shuffle64x2(v30, v30, 0, 0));
    *(ptr_u *)(v27 + 40) = a3;
    a2->f0x30_64 = a2->f0x30_64 + 1;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f53e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140770200.h"
#include "americas/src/sub_story/game/physics/physics_14082c960.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14509f460.h"

void sub_1413f53e0(struct s_1413f53e0_0 *a1, struct s_1413f53e0_1 *a2)
{
    uint128_t xmm0;
    uint64_t v1, v15, v18, v20, v31, v34, v36, v39;
    struct s_1413f53e0_32 *v2;
    struct s_1413f53e0_0 *v3, *v6;
    struct s_1413f53e0_33 *v4;
    int64_t v5, v49;
    uint128_t v7;
    struct s_1413f53e0_34 *v8;
    int16_t v9, v12;
    uint32_t v10, v13, v16, v17, v19, v23, v25, v27, v29, v32, v33, v35, v40, v42, v44, v46, v48, v50,
        v51, v52;
    struct s_1413f53e0_35 *v11;
    struct s_1413f53e0_37 *v14;
    uint8_t v21, v22, v24, v26, v28, v30, v37, v38, v41, v43, v45, v47;

    if (__builtin_expect(!!((int32_t)a2->f0xf00_32 < 1), 1)) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_148fe1150;
        v3 = *(ptr_u *)&g_14ab83ec0;
        v4 = *(ptr_u *)&g_148fe1180;
        v5 = 0;
        v6 = a1;
        v7 = 0;
        do {
            if (__builtin_expect(!!(v2 == NULL), 0)) {
                v8 = NULL;
            } else {
                v9 = *(uint16_u *)((void *)a2 + (v5 << 1) + 1024);
                if (__builtin_expect(!!(v2->f0x14_32 <= v9), 0)) {
                    v8 = NULL;
                } else {
                    v10 = *(uint32_u *)(v2->f0x18_64 + ((uint64_t)v9 << 2));
                    v8 = (struct s_1413f53e0_34 *)(v10 == 0 ? (uint64_t)v10 : (uint64_t)v3 + v10);
                    v6 = v3;
                }
            }
            if (v4 == NULL) {
                v11 = NULL;
            } else {
                v12 = *(uint16_u *)((void *)a2 + (v5 << 1) + 1536);
                if (v4->f0x14_32 <= v12) {
                    v11 = NULL;
                } else {
                    v13 = *(uint32_u *)(v4->f0x18_64 + ((uint64_t)v12 << 2));
                    v6 = v3;
                    v11 = (struct s_1413f53e0_35 *)(v13 == 0 ? (uint64_t)v13 : (uint64_t)v3 + v13);
                }
            }
            if (v8 == NULL) {
                if (v11 == NULL) goto continue_b17;
                v14 = (struct s_1413f53e0_37 *)v11->f0x50_64;
                if (__builtin_expect(!!(v14 != NULL), 1)) {
                    v15 = sub_144da4370(((uint64_t)v6 & 0xffffffffffffff00) | *(uint8_t *)(v14->f0x10_64 + 24));
                    v16 = a1->f0x180_32;
                    v17 = (v16 & 0xffffff7f) | ((uint32_t)(((int8_t)v16 < 0) | (uint8_t)v15) << 7);
                    a1->f0x180_32 = v17;
                    v18 = sub_144da4370(((uint64_t)v6 & 0xffffffffffffff00) | *(uint8_t *)(v14->f0x10_64 + 12));
                    v19 = (v16 >> 10) & 1;
                    a1->f0x180_32 = (v17 & 0xfffffbff) | ((uint32_t)((uint8_t)v19 | (uint8_t)v18) << 10);
                    v20 = sub_144da4370(((uint64_t)v19 & 0xffffffffffffff00) | *(uint8_t *)(v14->f0x10_64 + 44));
                    v21 = a1->f0x158_8;
                    v22 = (v21 & 0xdf) | (uint8_t)((uint8_t)v20 != 0 ? 32 : (uint32_t)(v21 & 0x20));
                    a1->f0x158_8 = v22;
                    v23 = (uint8_t)sub_14509f460(insert128(xmm0, *(uint16_u *)(v14->f0x10_64 + 56), 0, 16)) != 0 ? 4 : (uint32_t)(v21 & 4);
                    v24 = (v22 & 0xfb) | (uint8_t)v23;
                    a1->f0x158_8 = v24;
                    v25 = (uint8_t)sub_144da4370(((uint64_t)v23 & 0xffffffffffffff00) | *(uint8_t *)(v14->f0x10_64 + 44)) != 0 ? 16 : (uint32_t)(v21 & 0x10);
                    v26 = (v24 & 0xef) | (uint8_t)v25;
                    a1->f0x158_8 = v26;
                    v27 = (uint8_t)sub_144da4370(((uint64_t)v25 & 0xffffffffffffff00) | *(uint8_t *)(v14->f0x10_64 + 44)) != 0 ? 64 : (uint32_t)(v21 & 0x40);
                    v28 = (v26 & 0xbf) | (uint8_t)v27;
                    a1->f0x158_8 = v28;
                    v29 = (uint8_t)sub_144da4370(((uint64_t)v27 & 0xffffffffffffff00) | *(uint8_t *)(v14->f0x10_64 + 16)) != 0 ? 2 : (uint32_t)(v21 & 2);
                    v30 = (v28 & 0xfd) | (uint8_t)v29;
                    a1->f0x158_8 = v30;
                    a1->f0x158_8 = (v30 & 0xf7) | (uint8_t)((uint8_t)sub_144da4370(((uint64_t)v29 & 0xffffffffffffff00) | *(uint8_t *)(v14->f0x10_64 + 12)) != 0 ? 8 : (uint32_t)(v21 & 8));
                }
            } else {
                v31 = sub_144da4370(((uint64_t)v6 & 0xffffffffffffff00) | *(uint8_t *)(v8->f0x10_64 + 24));
                v32 = a1->f0x180_32;
                v33 = (v32 & 0xffffff7f) | ((uint32_t)(((int8_t)v32 < 0) | (uint8_t)v31) << 7);
                a1->f0x180_32 = v33;
                v34 = sub_144da4370(((uint64_t)v6 & 0xffffffffffffff00) | *(uint8_t *)(v8->f0x10_64 + 12));
                v35 = (v32 >> 10) & 1;
                a1->f0x180_32 = (v33 & 0xfffffbff) | ((uint32_t)((uint8_t)v35 | (uint8_t)v34) << 10);
                v36 = sub_144da4370(((uint64_t)v35 & 0xffffffffffffff00) | *(uint8_t *)(v8->f0x10_64 + 44));
                v37 = a1->f0x158_8;
                v38 = (v37 & 0xdf) | (uint8_t)((uint8_t)v36 != 0 ? 32 : (uint32_t)(v37 & 0x20));
                a1->f0x158_8 = v38;
                v39 = ((int8_t (*)(FD_ANYARGS))sub_14509f460)(insert128(xmm0, *(uint16_u *)(v8->f0x10_64 + 56), 0, 16),   &xmm0);
                v40 = (uint8_t)v39 != 0 ? 4 : (uint32_t)(v37 & 4);
                v41 = (v38 & 0xfb) | (uint8_t)v40;
                a1->f0x158_8 = v41;
                v42 = (uint8_t)sub_144da4370(((uint64_t)v40 & 0xffffffffffffff00) | *(uint8_t *)(v8->f0x10_64 + 44)) != 0 ? 16 : (uint32_t)(v37 & 0x10);
                v43 = (v41 & 0xef) | (uint8_t)v42;
                a1->f0x158_8 = v43;
                v44 = (uint8_t)sub_144da4370(((uint64_t)v42 & 0xffffffffffffff00) | *(uint8_t *)(v8->f0x10_64 + 44)) != 0 ? 64 : (uint32_t)(v37 & 0x40);
                v45 = (v43 & 0xbf) | (uint8_t)v44;
                a1->f0x158_8 = v45;
                v46 = (uint8_t)sub_144da4370(((uint64_t)v44 & 0xffffffffffffff00) | *(uint8_t *)(v8->f0x10_64 + 16)) != 0 ? 2 : (uint32_t)(v37 & 2);
                v47 = (v45 & 0xfd) | (uint8_t)v46;
                a1->f0x158_8 = v47;
                a1->f0x158_8 = (v47 & 0xf7) | (uint8_t)((uint8_t)sub_144da4370(((uint64_t)v46 & 0xffffffffffffff00) | *(uint8_t *)(v8->f0x10_64 + 12)) != 0 ? 8 : (uint32_t)(v37 & 8));
                if (v11 == NULL) goto continue_b17;
            }
            xmm0 = *(uint64_u *)(*(uint64_u *)(v11->f0x40_64 + 16) + 68);
            v7 = v_fmax_x86_32x4(xmm0, v7);
        continue_b17:
            v48 = a1->f0x180_32;
            v49 = v5 + 1;
            v50 = (uint8_t)((v48 >> 9) & 1) | (*(uint8_t *)((void *)a2 + v5 + 2560) != 0);
            v51 = ((v48 >> 6) & 1) | v50;
            v52 = (v48 & 0x100) | (v51 << 8) | ((v51 << 6) | (v50 << 9) | (v48 & 0xfffffcbf));
            a1->f0x180_32 = v52;
            v5 = v49;
            v6 = (struct s_1413f53e0_0 *)(uint64_t)v52;
        } while (v5 < (int32_t)a2->f0xf00_32);
        v1 = v7;
    }
    a1->f0x190_64 = v1;
    return;
}

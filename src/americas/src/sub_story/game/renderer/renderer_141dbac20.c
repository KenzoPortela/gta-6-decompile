#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbac20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2ae0.h"

void sub_141dbac20(struct s_141dbac20_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    uint32_t v1, v2;
    v256_t v3, v4, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48;
    uint64_t v5, v6, v7, v9, v10;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= a2) {
        v2 = v1;
    } else {
        sub_145bb2ae0(a1, a2);
        v2 = a1->f0x4_32;
        a4 = __clobbered_xmm3;
        ymm3h = __clobbered_ymm3h;
    }
    if (v2 == a2) {
        a1->f0x4_32 = a2;
        return;
    }
    v3 = concat256_128(ymm3h, a4);
    v4 = v_eq32x8(v3, v3);
    v5 = (uint64_t)v2 << 1;
    v6 = ((uint64_t)a2 << 1) - v5 - 2;
    v7 = ((v6 >> 1) & 0xffffffffffffffe0) + 32;
    v8 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 1), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = 0;
    v10 = v5 + a1->f0x8_64;
    do {
        v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v13 = v_add64x4(v12, *(v256_u *)&g_146179ce0);
        v14 = v_add64x4(v12, *(v256_u *)&g_146176c20);
        v15 = v_add64x4(v12, *(v256_u *)&g_146176c00);
        v16 = v_add64x4(v12, *(v256_u *)&g_146176c40);
        v17 = v_add64x4(v12, *(v256_u *)&g_146179d00);
        v18 = v_add64x4(v12, *(v256_u *)&g_146179d20);
        v19 = v_add64x4(v12, *(v256_u *)&g_146179d40);
        v20 = v_add64x4(v12, *(v256_u *)&g_146179d60);
        v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, *(v256_u *)&g_145fc3ce0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, *(v256_u *)&g_145fc3d00), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
        v22 = v_shuffle64x4(v21, v21, 0, 2, 1, 3);
        v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
        v24 = v_shuffle64x4(v23, v23, 0, 2, 1, 3);
        v25 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v4)), v_truncsats32to16x8(xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v4)));
        v26 = v_shuffle64x4(v25, v25, 0, 2, 1, 3);
        v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, *(v256_u *)&g_145fc3c60), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, *(v256_u *)&g_145fc3c80), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
        v28 = v_shuffle64x4(v27, v27, 0, 2, 1, 3);
        v29 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, *(v256_u *)&g_145fc3ca0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, *(v256_u *)&g_145fc3cc0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
        v30 = v_shuffle64x4(v29, v29, 0, 2, 1, 3);
        v31 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), v4)), v_truncsats32to16x8(xor256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), v4)));
        v32 = v_shuffle64x4(v31, v31, 0, 2, 1, 3);
        v33 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v32, v32, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v26, v26, 0, 2, 1, 3)));
        v34 = concat256_128(v_truncsats32to16x8(v_eq64x4(v20, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v19, v256(0, 0, 0, 0))));
        v35 = v_shuffle64x4(v34, v34, 0, 2, 1, 3);
        v36 = concat256_128(v_truncsats32to16x8(v_eq64x4(v18, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v17, v256(0, 0, 0, 0))));
        v37 = v_shuffle64x4(v36, v36, 0, 2, 1, 3);
        v38 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), v4)), v_truncsats32to16x8(xor256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), v4)));
        v39 = v_shuffle64x4(v38, v38, 0, 2, 1, 3);
        v40 = concat256_128(v_truncsats32to16x8(v_eq64x4(v16, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v15, v256(0, 0, 0, 0))));
        v41 = v_shuffle64x4(v40, v40, 0, 2, 1, 3);
        v42 = concat256_128(v_truncsats32to16x8(v_eq64x4(v14, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v13, v256(0, 0, 0, 0))));
        v43 = v_shuffle64x4(v42, v42, 0, 2, 1, 3);
        v44 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), v4)), v_truncsats32to16x8(xor256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), v4)));
        v45 = v_shuffle64x4(v44, v44, 0, 2, 1, 3);
        v46 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v39, v39, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v45, v45, 0, 2, 1, 3)));
        v47 = and256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), v_shuffle64x4(v46, v46, 0, 2, 1, 3));
        if ((trunc8_256(v47) & 1) != 0) {
            *(uint8_t *)(trunc64_256(v13) + 1) = 0;
        }
        v48 = v_shuffle64x4(v47, v47, 0, 2, 1, 3);
        if ((extract8_256(v48, 8) & 1) != 0) {
            *(uint8_t *)(extract64_256(v13, 64) + 1) = 0;
        }
        if ((extract8_256(v48, 16) & 1) != 0) {
            *(uint8_t *)(extract64_256(v13, 128) + 1) = 0;
        }
        if ((extract8_256(v48, 24) & 1) != 0) {
            *(uint8_t *)(extract64_256(v13, 192) + 1) = 0;
        }
        if ((extract8_256(v48, 32) & 1) != 0) {
            *(uint8_t *)(trunc64_256(v14) + 1) = 0;
        }
        if ((extract8_256(v48, 40) & 1) != 0) {
            *(uint8_t *)(extract64_256(v14, 64) + 1) = 0;
        }
        if ((extract8_256(v48, 48) & 1) != 0) {
            *(uint8_t *)(extract64_256(v14, 128) + 1) = 0;
        }
        if ((extract8_256(v48, 56) & 1) != 0) {
            *(uint8_t *)(extract64_256(v14, 192) + 1) = 0;
        }
        if ((extract8_256(v48, 64) & 1) != 0) {
            *(uint8_t *)(trunc64_256(v15) + 1) = 0;
        }
        if ((extract8_256(v48, 72) & 1) != 0) {
            *(uint8_t *)(extract64_256(v15, 64) + 1) = 0;
        }
        if ((extract8_256(v48, 80) & 1) != 0) {
            *(uint8_t *)(extract64_256(v15, 128) + 1) = 0;
        }
        if ((extract8_256(v48, 88) & 1) != 0) {
            *(uint8_t *)(extract64_256(v15, 192) + 1) = 0;
        }
        if ((extract8_256(v48, 96) & 1) != 0) {
            *(uint8_t *)(trunc64_256(v16) + 1) = 0;
        }
        if ((extract8_256(v48, 104) & 1) != 0) {
            *(uint8_t *)(extract64_256(v16, 64) + 1) = 0;
        }
        if ((extract8_256(v48, 112) & 1) != 0) {
            *(uint8_t *)(extract64_256(v16, 128) + 1) = 0;
        }
        if ((extract8_256(v48, 120) & 1) != 0) {
            *(uint8_t *)(extract64_256(v16, 192) + 1) = 0;
        }
        if ((extract8_256(v48, 128) & 1) != 0) {
            *(uint8_t *)(trunc64_256(v17) + 1) = 0;
        }
        if ((extract8_256(v48, 136) & 1) != 0) {
            *(uint8_t *)(extract64_256(v17, 64) + 1) = 0;
        }
        if ((extract8_256(v48, 144) & 1) != 0) {
            *(uint8_t *)(extract64_256(v17, 128) + 1) = 0;
        }
        if ((extract8_256(v48, 152) & 1) != 0) {
            *(uint8_t *)(extract64_256(v17, 192) + 1) = 0;
        }
        if ((extract8_256(v48, 160) & 1) != 0) {
            *(uint8_t *)(trunc64_256(v18) + 1) = 0;
        }
        if ((extract8_256(v48, 168) & 1) != 0) {
            *(uint8_t *)(extract64_256(v18, 64) + 1) = 0;
        }
        if ((extract8_256(v48, 176) & 1) != 0) {
            *(uint8_t *)(extract64_256(v18, 128) + 1) = 0;
        }
        if ((extract8_256(v48, 184) & 1) != 0) {
            *(uint8_t *)(extract64_256(v18, 192) + 1) = 0;
        }
        if ((extract8_256(v48, 192) & 1) != 0) {
            *(uint8_t *)(trunc64_256(v19) + 1) = 0;
        }
        if ((extract8_256(v48, 200) & 1) != 0) {
            *(uint8_t *)(extract64_256(v19, 64) + 1) = 0;
        }
        if ((extract8_256(v48, 208) & 1) != 0) {
            *(uint8_t *)(extract64_256(v19, 128) + 1) = 0;
        }
        if ((extract8_256(v48, 216) & 1) != 0) {
            *(uint8_t *)(extract64_256(v19, 192) + 1) = 0;
        }
        if ((extract8_256(v48, 224) & 1) != 0) {
            *(uint8_t *)(trunc64_256(v20) + 1) = 0;
        }
        if ((extract8_256(v48, 232) & 1) != 0) {
            *(uint8_t *)(extract64_256(v20, 64) + 1) = 0;
        }
        if ((extract8_256(v48, 240) & 1) != 0) {
            *(uint8_t *)(extract64_256(v20, 128) + 1) = 0;
        }
        if ((extract8_256(v48, 248) & 1) != 0) {
            *(uint8_t *)(extract64_256(v20, 192) + 1) = 0;
        }
        v9 = v9 + 32;
        v10 = v10 + 64;
    } while (v7 != v9);
    a1->f0x4_32 = a2;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141daf440.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/control/control_14160bca0.h"
#include "americas/src/sub_story/game/system/system_145ba7050.h"

void sub_141daf440(struct s_141daf440_0 *a1, uint32_t a2)
{
    uint128_t xmm10;
    uint128_t ymm10h;
    uint32_t v1, v2;
    uint64_t v3, v6, v7, v8, v11;
    v256_t v4, v5, v9, v10, v42, v43, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72;
    void *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v44, *v45;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= a2) {
        v2 = v1;
    } else {
        sub_145ba7050(a1, a2);
        v2 = a1->f0x4_32;
        ymm10h = __clobbered_ymm10h;
    }
    if (v2 == a2) {
        a1->f0x4_32 = a2;
        return;
    }
    v3 = v2;
    v4 = concat256_128(ymm10h, xmm10);
    v5 = v_eq32x8(v4, v4);
    v6 = a2 - v3;
    v7 = (v6 + 31) & 0xffffffffffffffe0;
    v8 = a1->f0x8_64 + v3;
    v9 = zext256_64(v6 - 1);
    v10 = xor256(v_shuffle64x4(v9, v9, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    do {
        v12 = (void *)(v8 + v11);
        v13 = v12 + 2;
        v14 = v12 + 3;
        v15 = v12 + 1;
        v16 = v12 + 6;
        v17 = v12 + 7;
        v18 = v12 + 4;
        v19 = v12 + 5;
        v20 = v12 + 8;
        v21 = v12 + 10;
        v22 = v12 + 11;
        v23 = v12 + 14;
        v24 = v12 + 13;
        v25 = v12 + 9;
        v26 = v12 + 15;
        v27 = v12 + 18;
        v28 = v12 + 22;
        v29 = v12 + 17;
        v30 = v12 + 12;
        v31 = v12 + 19;
        v32 = v12 + 16;
        v33 = v12 + 23;
        v34 = v12 + 20;
        v35 = v12 + 24;
        v36 = v12 + 26;
        v37 = v12 + 21;
        v38 = v12 + 27;
        v39 = v12 + 30;
        v40 = v12 + 25;
        v41 = v12 + 31;
        v42 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v28, (uint128_t)(uint64_t)v33, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v37, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v31, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v29, 0, 2)), v256(0, 0, 0, 0))));
        v43 = v_shuffle64x4(v42, v42, 0, 2, 1, 3);
        v44 = v12 + 29;
        v45 = v12 + 28;
        v46 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v47 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v39, (uint128_t)(uint64_t)v41, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v45, (uint128_t)(uint64_t)v44, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v36, (uint128_t)(uint64_t)v38, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v35, (uint128_t)(uint64_t)v40, 0, 2)), v256(0, 0, 0, 0))));
        v48 = v_shuffle64x4(v47, v47, 0, 2, 1, 3);
        v49 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v48, v48, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v43, v43, 0, 2, 1, 3))));
        v50 = v_shuffle64x4(v49, v49, 0, 2, 1, 3);
        v51 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)(uint64_t)v26, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v30, (uint128_t)(uint64_t)v24, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v21, (uint128_t)(uint64_t)v22, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)(uint64_t)v25, 0, 2)), v256(0, 0, 0, 0))));
        v52 = v_shuffle64x4(v51, v51, 0, 2, 1, 3);
        v53 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v17, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v18, (uint128_t)(uint64_t)v19, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v13, (uint128_t)(uint64_t)v14, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)(uint64_t)v15, 0, 2)), v256(0, 0, 0, 0))));
        v54 = v_shuffle64x4(v53, v53, 0, 2, 1, 3);
        v55 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, *(v256_u *)&g_145fc3ce0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, *(v256_u *)&g_145fc3d00), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v56 = v_shuffle64x4(v55, v55, 0, 2, 1, 3);
        v57 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v52, v52, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v54, v54, 0, 2, 1, 3))));
        v58 = v_shuffle64x4(v57, v57, 0, 2, 1, 3);
        v59 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v50, v50, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v58, v58, 0, 2, 1, 3)));
        v60 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v61 = v_shuffle64x4(v60, v60, 0, 2, 1, 3);
        v62 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v56, v56, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v61, v61, 0, 2, 1, 3))));
        v63 = v_shuffle64x4(v62, v62, 0, 2, 1, 3);
        v64 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, *(v256_u *)&g_145fc3ca0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, *(v256_u *)&g_145fc3cc0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v65 = v_shuffle64x4(v64, v64, 0, 2, 1, 3);
        v66 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, *(v256_u *)&g_145fc3c60), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, *(v256_u *)&g_145fc3c80), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v67 = v_shuffle64x4(v66, v66, 0, 2, 1, 3);
        v68 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v67, v67, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v65, v65, 0, 2, 1, 3))));
        v69 = v_shuffle64x4(v68, v68, 0, 2, 1, 3);
        v70 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v69, v69, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v63, v63, 0, 2, 1, 3)));
        v71 = and256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), v_shuffle64x4(v59, v59, 0, 2, 1, 3));
        if ((trunc8_256(v71) & 1) != 0) {
            *(uint8_t *)v12 = 0;
        }
        v72 = v_shuffle64x4(v71, v71, 0, 2, 1, 3);
        if ((extract8_256(v72, 8) & 1) != 0) {
            *(uint8_t *)v15 = 0;
        }
        if ((extract8_256(v72, 16) & 1) != 0) {
            *(uint8_t *)v13 = 0;
        }
        if ((extract8_256(v72, 24) & 1) != 0) {
            *(uint8_t *)v14 = 0;
        }
        if ((extract8_256(v72, 32) & 1) != 0) {
            *(uint8_t *)v18 = 0;
        }
        if ((extract8_256(v72, 40) & 1) != 0) {
            *(uint8_t *)v19 = 0;
        }
        if ((extract8_256(v72, 48) & 1) != 0) {
            *(uint8_t *)v16 = 0;
        }
        if ((extract8_256(v72, 56) & 1) != 0) {
            *(uint8_t *)v17 = 0;
        }
        if ((extract8_256(v72, 64) & 1) != 0) {
            *(uint8_t *)v20 = 0;
        }
        if ((extract8_256(v72, 72) & 1) != 0) {
            *(uint8_t *)v25 = 0;
        }
        if ((extract8_256(v72, 80) & 1) != 0) {
            *(uint8_t *)v21 = 0;
        }
        if ((extract8_256(v72, 88) & 1) != 0) {
            *(uint8_t *)v22 = 0;
        }
        if ((extract8_256(v72, 96) & 1) != 0) {
            *(uint8_t *)v30 = 0;
        }
        if ((extract8_256(v72, 104) & 1) != 0) {
            *(uint8_t *)v24 = 0;
        }
        if ((extract8_256(v72, 112) & 1) != 0) {
            *(uint8_t *)v23 = 0;
        }
        if ((extract8_256(v72, 120) & 1) != 0) {
            *(uint8_t *)v26 = 0;
        }
        if ((extract8_256(v72, 128) & 1) != 0) {
            *(uint8_t *)v32 = 0;
        }
        if ((extract8_256(v72, 136) & 1) != 0) {
            *(uint8_t *)v29 = 0;
        }
        if ((extract8_256(v72, 144) & 1) != 0) {
            *(uint8_t *)v27 = 0;
        }
        if ((extract8_256(v72, 152) & 1) != 0) {
            *(uint8_t *)v31 = 0;
        }
        if ((extract8_256(v72, 160) & 1) != 0) {
            *(uint8_t *)v34 = 0;
        }
        if ((extract8_256(v72, 168) & 1) != 0) {
            *(uint8_t *)v37 = 0;
        }
        if ((extract8_256(v72, 176) & 1) != 0) {
            *(uint8_t *)v28 = 0;
        }
        if ((extract8_256(v72, 184) & 1) != 0) {
            *(uint8_t *)v33 = 0;
        }
        if ((extract8_256(v72, 192) & 1) != 0) {
            *(uint8_t *)v35 = 0;
        }
        if ((extract8_256(v72, 200) & 1) != 0) {
            *(uint8_t *)v40 = 0;
        }
        if ((extract8_256(v72, 208) & 1) != 0) {
            *(uint8_t *)v36 = 0;
        }
        if ((extract8_256(v72, 216) & 1) != 0) {
            *(uint8_t *)v38 = 0;
        }
        if ((extract8_256(v72, 224) & 1) != 0) {
            *(uint8_t *)v45 = 0;
        }
        if ((extract8_256(v72, 232) & 1) != 0) {
            *(uint8_t *)v44 = 0;
        }
        if ((extract8_256(v72, 240) & 1) != 0) {
            *(uint8_t *)v39 = 0;
        }
        if ((extract8_256(v72, 248) & 1) != 0) {
            *(uint8_t *)v41 = 0;
        }
        v11 = v11 + 32;
    } while (v7 != v11);
    a1->f0x4_32 = a2;
    return;
}

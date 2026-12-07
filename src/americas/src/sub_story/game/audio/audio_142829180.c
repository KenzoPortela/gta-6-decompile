#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142829180.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_142829180(uint32_t a1)
{
    void *v1, *v5, *v6, *v7, *v9, *v17, *v18, *v21, *v22, *v23, *v25, *v39, *v47;
    uint32_t v2, v3, v4;
    uint16_t v8, v10, v11, v12, v24, v26, v27, v28;
    uint64_t v13, v14, v15, v16, v19, v20, v29, v30, v33, v34, v35, v37, v38, v48, v49;
    v256_t v31, v32, v36, v40, v41, v42, v43, v44, v50;
    uint128_t v45, v46;

    v1 = *(ptr_u *)&g_149e44d98;
    v2 = a1 & 0xffff;
    v3 = *(uint32_u *)&g_149e44da0 - 1;
    *(uint16_u *)&g_149e44da0 = v3;
    v4 = v3 & 0xffff;
    v5 = v1 + (uint64_t)v2 * 304;
    v6 = v1 + (uint64_t)v4 * 304;
    *(uint32_u *)v5 = *(uint32_u *)v6;
    *(uint64_u *)(v5 + 29) = *(uint64_u *)(v6 + 29);
    *(uint128_t *)(v5 + 16) = *(uint128_t *)(v6 + 16);
    sub_1453c60b0(v5 + 40, v6 + 40);
    *(uint64_u *)(v5 + 64) = *(uint64_u *)(v6 + 64);
    *(uint128_u *)(v5 + 95) = *(uint128_u *)(v6 + 95);
    *(uint128_t *)(v5 + 80) = *(uint128_t *)(v6 + 80);
    *(v256_u *)(v5 + 112) = *(v256_u *)(v6 + 112);
    *(uint64_u *)(v5 + 143) = *(uint64_u *)(v6 + 143);
    if (v2 != v4) {
        sub_145302dc0(v5 + 152, *(uint64_u *)(v6 + 152));
        *(uint64_u *)(v5 + 176) = *(uint64_u *)(v6 + 176);
        *(uint128_t *)(v5 + 160) = *(uint128_t *)(v6 + 160);
        *(uint8_t *)(v5 + 184) = *(uint8_t *)(v6 + 184);
        v7 = v5 + 200;
        v8 = *(uint16_u *)v7;
        v9 = v6 + 200;
        v10 = *(uint16_u *)v9;
        if (v8 == v10 || *(uint16_u *)(v5 + 202) == 0) {
            v11 = v8;
            v12 = v10;
        } else {
            v13 = *(uint64_u *)(v5 + 192);
            if (v13 == 0) {
                v11 = v8;
                v12 = v10;
            } else {
                sub_144d9c130(v13);
                v11 = *(uint16_u *)v7;
                v12 = *(uint16_u *)v9;
            }
        }
        if (v11 != v12) {
            *(uint16_u *)v7 = v12;
            *(uint16_u *)(v5 + 202) = v12;
            if (v12 == 0) {
                *(uint64_u *)(v5 + 192) = 0;
                goto L_b19;
            }
            v14 = (uint64_t)((uint32_t)v12 << 2) * 5;
            v15 = sub_144d9c140(4, v14);
            v16 = 0;
            do {
                v17 = (void *)(v15 + v16);
                if (v17 != NULL) {
                    *(uint64_u *)v17 = 0x1ffff;
                    *(uint64_u *)(v17 + 8) = 0x1ffff;
                    *(uint8_t *)(v17 + 16) = 0;
                }
                v16 = v16 + 20;
            } while (v14 != v16);
            *(uint64_u *)(v5 + 192) = v15;
            v12 = *(uint16_u *)v7;
        } else {
            v15 = *(uint64_u *)(v5 + 192);
        }
        if (v12 != 0) {
            v18 = *(ptr_u *)(v6 + 192);
            v19 = (uint64_t)((uint32_t)v12 << 2) * 5;
            v20 = 0;
            for (;;) {
                v21 = v18 + v20;
                v22 = (void *)(v15 + v20);
                *(uint32_u *)(v22 + 16) = *(uint32_u *)(v21 + 16);
                *(uint128_u *)v22 = *(uint128_u *)v21;
                v20 = v20 + 20;
                if (v19 == v20) break;
            }
        }
    L_b19:
        *(uint8_t *)(v5 + 208) = *(uint8_t *)(v6 + 208);
        v23 = v5 + 224;
        v24 = *(uint16_u *)v23;
        v25 = v6 + 224;
        v26 = *(uint16_u *)v25;
        if (v24 == v26 || *(uint16_u *)(v5 + 226) == 0) {
            v27 = v24;
            v28 = v26;
        } else {
            v29 = *(uint64_u *)(v5 + 216);
            if (v29 == 0) {
                v27 = v24;
                v28 = v26;
            } else {
                sub_144d9c130(v29);
                v27 = *(uint16_u *)v23;
                v28 = *(uint16_u *)v25;
            }
        }
        if (v27 != v28) {
            *(uint16_u *)v23 = v28;
            *(uint16_u *)(v5 + 226) = v28;
            if (v28 == 0) {
                *(uint64_u *)(v5 + 216) = 0;
                goto L_b50;
            }
            v30 = sub_144d9c140(4, (uint32_t)v28 << 3);
            v31 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v32 = v_eq32x8(v31, v31);
            v33 = (uint64_t)v28 + 0x1fffffffffffffff;
            v34 = v33 & 0x1fffffffffffffff;
            v35 = v34 - ((uint32_t)v33 & 7) + 8;
            v36 = or256(v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v37 = 0;
            v38 = 0;
            do {
                v39 = (void *)(v30 + v37);
                v40 = v_shuffle64x4(zext256_64(v38), zext256_64(v38), 0, 0, 0, 0);
                v41 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v39 + 48), (uint128_t)((uint64_t)v39 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v39 + 32), (uint128_t)((uint64_t)v39 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v39 + 16), (uint128_t)((uint64_t)v39 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v39, (uint128_t)((uint64_t)v39 + 8), 0, 2)), v256(0, 0, 0, 0))));
                v42 = xor256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), v32);
                v43 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v40, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v40, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)));
                v44 = xor256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), v32);
                v45 = (((uint128_t)v_truncsats32to16x4(extract128_256(v44, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v44))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v42, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v42)));
                if (((uint8_t)v45 & 1) != 0) {
                    *(uint32_u *)(v30 + (v38 << 3)) = 0;
                }
                v46 = v_shuffle32x4(v45, v45, 0, 2, 1, 3);
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)(v30 + (v38 << 3) + 8) = 0;
                }
                if (((uint8_t)(v46 >> 32) & 1) != 0) {
                    *(uint32_u *)(v30 + (v38 << 3) + 16) = 0;
                }
                if (((uint8_t)(v46 >> 48) & 1) != 0) {
                    *(uint32_u *)(v30 + (v38 << 3) + 24) = 0;
                }
                if (((uint8_t)(v46 >> 64) & 1) != 0) {
                    *(uint32_u *)(v30 + (v38 << 3) + 32) = 0;
                }
                if (((uint8_t)(v46 >> 80) & 1) != 0) {
                    *(uint32_u *)(v30 + (v38 << 3) + 40) = 0;
                }
                if (((uint8_t)(v46 >> 96) & 1) != 0) {
                    *(uint32_u *)(v30 + (v38 << 3) + 48) = 0;
                }
                if (((uint8_t)(v46 >> 112) & 1) != 0) {
                    *(uint32_u *)(v30 + (v38 << 3) + 56) = 0;
                }
                v38 = v38 + 8;
                v37 = v37 + 64;
            } while (v35 != v38);
            *(uint64_u *)(v5 + 216) = v30;
            v28 = *(uint16_u *)v23;
        } else {
            v30 = *(uint64_u *)(v5 + 216);
        }
        if (v28 != 0) {
            v47 = *(ptr_u *)(v6 + 216);
            v48 = (uint32_t)v28 << 3;
            v49 = 0;
            do {
                *(uint64_u *)(v30 + v49) = *(uint64_u *)(v47 + v49);
                v49 = v49 + 8;
            } while (v48 != v49);
        }
    } else {
        *(uint64_u *)(v5 + 176) = *(uint64_u *)(v6 + 176);
        *(uint128_t *)(v5 + 160) = *(uint128_t *)(v6 + 160);
        *(uint8_t *)(v5 + 184) = *(uint8_t *)(v6 + 184);
        *(uint8_t *)(v5 + 208) = *(uint8_t *)(v6 + 208);
    }
L_b50:
    v50 = *(v256_u *)(v6 + 240);
    *(v256_u *)(v5 + 272) = *(v256_u *)(v6 + 272);
    *(v256_u *)(v5 + 240) = v50;
    return;
}

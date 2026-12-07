#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141585530.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1411693e0.h"
#include "americas/src/sub_story/game/scene/scene_14200fee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c1d60.h"
#include "americas/src/sub_story/game/scene/scene_1432c1d80.h"
#include "americas/src/sub_story/game/scene/scene_1432c1ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_1463e5410::vf4(uint64_t x1)
{
    sub_141585550(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)), ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 56)), ((struct s_1400095e0_32 *)(this->f0x10_64 + 48)));
    return 1;
}

void sub_141585550(struct s_141585550_0 *a1, struct s_141585550_1 *a2, struct s_141585550_2 *a3)
{
    uint128_t xmm11;
    uint128_t xmm7;
    uint32_t v1, v4, v5, v7, v9, v62;
    void *v2, *v6, *v64;
    uint64_t v3, v8, v10, v14, v15, v16, v20, v23, v24, v25, v28, v29, v30, v33, v41, v43, v44, v45, v48,
        v49, v50, v53, v60, v61, v63, v65, v66;
    uint128_t v11, v18, v27, v32, v35, v47, v52;
    v256_t v12, v13, v17, v19, v21, v22, v26, v31, v34, v36, v37, v38, v39, v40, v42, v46, v51, v54, v55,
        v56, v57, v58, v59;
    uint8_t local_119[1];
    uint8_t local_118[32];
    uint8_t local_f8[32];

    a2->f0x4_32 = 0;
    if (a3->f0x4_32 > 255) {
        return;
    }
    *(ptr_u *)local_f8 = local_119;
    *(ptr_u *)&local_f8[8] = (void *)sub_1432c1d60;
    *(ptr_u *)&local_f8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    sub_1432c1d80(a1, a3, ((struct s_140007b80_0 *)(local_118)), ((struct s_140007b80_0 *)(local_f8)));
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    sub_1432c1ff0(v2, ((char *)(v2)) + ((uint64_t)v1 << 3), v1);
    v3 = sub_14200fee0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)(a1->f0x4_32 - 1) << 3)) + 16))));
    v4 = a2->f0x4_32;
    v5 = (uint32_t)v3 + 1;
    if (v4 <= (uint32_t)v3) {
        if (a2->f0x0_32 <= (uint32_t)v3) {
            v6 = (void *)sub_144d9c140(1, v5 << 1);
            v7 = a2->f0x4_32;
            if (v7 != 0) {
                memcpy(v6, ((void *)(a2->f0x8_64)), (uint64_t)v7 << 1);
            }
            v8 = a2->f0x8_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a2->f0x8_64 = (uint64_t)v6;
            a2->f0x0_32 = v5;
            v9 = a2->f0x4_32;
        } else {
            v9 = v4;
            v6 = (void *)a2->f0x8_64;
        }
        if (v9 != v5) {
            v10 = v9;
            v11 = v_eq32x4(xmm7, xmm7);
            v12 = concat256_128(__clobbered_ymm11h, xmm11);
            v13 = v_eq32x8(v12, v12);
            v14 = ((uint64_t)(uint32_t)v3 << 1) - v10 - v10;
            v15 = (uint64_t)v6 + (v10 << 1) + 30;
            v16 = ((v14 >> 1) & 0xfffffffffffffff0) + 16;
            v17 = v_lshr64x4(v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0), 1);
            v18 = trunc128_256(v17) | u128(0x8000000000000000, 0x8000000000000000);
            v19 = or256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v20 = 0;
            do {
                v21 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
                v22 = or256(v21, v256(0x3, 0x2, 0x1, 0x0));
                v23 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000), v18));
                v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v11);
                v25 = v_truncsats16to8x8(((uint128_t)v24 << 64) | v24);
                if (((uint8_t)v25 & 1) != 0) {
                    *(uint16_u *)(v15 + (v20 << 1) - 30) = 255;
                }
                if (((uint8_t)(v25 >> 8) & 1) != 0) {
                    *(uint16_u *)(v15 + (v20 << 1) - 28) = 255;
                }
                v26 = v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
                v27 = extract32_256(v_shuffle16x16(v26, v26, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v28 = v_truncsats32to16x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0) ^ v11);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v28 << 64) | v28) >> 16) & 1) != 0) {
                    *(uint16_u *)(v15 + (v20 << 1) - 26) = 255;
                }
                v29 = v_truncsats32to16x4(extract128_256(v26, 128));
                v30 = v_truncsats32to16x4((((uint128_t)v29 << 64) | v29) ^ v11);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v30 << 64) | v30) >> 24) & 1) != 0) {
                    *(uint16_u *)(v15 + (v20 << 1) - 24) = 255;
                }
                v31 = or256(v21, v256(0x7, 0x6, 0x5, 0x4));
                v32 = v_sgt64x2(trunc128_256(v31) ^ u128(0x8000000000000000, 0x8000000000000000), v18);
                v33 = v_truncsats32to16x4(v32);
                v34 = zext256_128((((uint128_t)v33 << 64) | v33) ^ v11);
                v35 = v_truncsats32to16x8(v17);
                v36 = concat256_128(v35, v_truncsats32to16x8(v_shuffle64x4(v34, v34, 1, 1, 1, 1)));
                if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128)) & 1) != 0) {
                    *(uint16_u *)(v15 + (v20 << 1) - 22) = 255;
                }
                v37 = zext256_128(v_shuffle16x8(v32, v32, 0, 1, 2, 3, 4, 5, 4, 6) ^ v11);
                v38 = concat256_128(v35, v_truncsats32to16x8(v_shuffle64x4(v37, v37, 1, 1, 1, 1)));
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                    *(uint16_u *)(v15 + (v20 << 1) - 20) = 255;
                }
                v39 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)), v35);
                v40 = concat256_128(v35, v_truncsats32to16x8(xor256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), v13)));
                v41 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128));
                if (((uint8_t)(v41 >> 16) & 1) != 0) {
                    *(uint16_u *)(v15 + (v20 << 1) - 18) = 255;
                }
                if (((uint8_t)(v41 >> 24) & 1) != 0) {
                    *(uint16_u *)(v15 + (v20 << 1) - 16) = 255;
                }
                v42 = or256(v21, v256(0xb, 0xa, 0x9, 0x8));
                v43 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v42) ^ u128(0x8000000000000000, 0x8000000000000000), v18));
                v44 = v_truncsats32to16x4((((uint128_t)v43 << 64) | v43) ^ v11);
                v45 = v_truncsats16to8x8(((uint128_t)v44 << 64) | v44);
                if (((uint8_t)(v45 >> 32) & 1) != 0) {
                    *(uint16_u *)(v15 + (v20 << 1) - 14) = 255;
                }
                if (((uint8_t)(v45 >> 40) & 1) != 0) {
                    *(uint16_u *)(v15 + (v20 << 1) - 12) = 255;
                }
                v46 = v_sgt64x4(xor256(v42, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
                v47 = extract32_256(v_shuffle16x16(v46, v46, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v48 = v_truncsats32to16x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0) ^ v11);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v48 << 64) | v48) >> 48) & 1) != 0) {
                    *(uint16_u *)(v15 + (v20 << 1) - 10) = 255;
                }
                v49 = v_truncsats32to16x4(extract128_256(v46, 128));
                v50 = v_truncsats32to16x4((((uint128_t)v49 << 64) | v49) ^ v11);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v50 << 64) | v50) >> 56) & 1) != 0) {
                    *(uint16_u *)(v15 + (v20 << 1) - 8) = 255;
                }
                v51 = or256(v21, v256(0xf, 0xe, 0xd, 0xc));
                v52 = v_sgt64x2(trunc128_256(v51) ^ u128(0x8000000000000000, 0x8000000000000000), v18);
                v53 = v_truncsats32to16x4(v52);
                v54 = zext256_128((((uint128_t)v53 << 64) | v53) ^ v11);
                v55 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v54, v54, 1, 1, 1, 1)), v35);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                    *(uint16_u *)(v15 + (v20 << 1) - 6) = 255;
                }
                v56 = zext256_128(v_shuffle16x8(v52, v52, 0, 1, 2, 3, 4, 5, 4, 6) ^ v11);
                v57 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v56, v56, 1, 1, 1, 1)), v35);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                    *(uint16_u *)(v15 + (v20 << 1) - 4) = 255;
                }
                v58 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v51, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)), v35);
                v59 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), v13)), v35);
                v60 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 128));
                if (((uint8_t)(v60 >> 48) & 1) != 0) {
                    *(uint16_u *)(v15 + (v20 << 1) - 2) = 255;
                }
                if (((uint8_t)(v60 >> 56) & 1) != 0) {
                    *(uint16_u *)(v15 + (v20 << 1)) = 255;
                }
                v20 = v20 + 16;
            } while (v16 != v20);
        }
    }
    a2->f0x4_32 = v5;
    if (a1->f0x4_32 == 0) {
        return;
    }
    v61 = 0;
    v62 = 0xffffffff;
    do {
        v63 = sub_14200fee0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + (v61 << 3)) + 16))));
        v64 = (void *)a2->f0x8_64;
        v65 = (uint32_t)v63;
        if ((uint32_t)v63 != v62) {
            *(uint8_t *)(((char *)(v64)) + (v65 << 1)) = v61;
            v62 = v65;
        }
        v66 = (uint64_t)v64 + (v65 << 1) + 1;
        *(uint8_t *)v66 = *(uint8_t *)v66 + 1;
        v61 = v61 + 1;
    } while (v61 < a1->f0x4_32);
    return;
}

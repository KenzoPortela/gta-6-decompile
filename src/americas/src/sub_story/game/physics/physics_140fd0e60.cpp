#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140fd0e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140103600.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2ed0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/audio/audio_141614630.h"
#include "americas/src/sub_story/game/peds/peds_1417465d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fe59d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ee0.h"

void sub_140fd0e60(struct s_140fd0e60_0 *a1, struct s_140fd0e60_1 *a2, void *a3)
{
    void *v1, *v9, *v17, *v21, *v24, *v31, *v32, *v38, *v41, *v42, *v44, *v45, *v59;
    uint32_t v2, v7, v8, v11, v12, v13, v14, v15, v16, v19, v20, v23, v25, v26, v28, v29, v30, v34;
    uint64_t v3, v4, v5, v6, v10, v27, v35, v36, v37, v39, v40, v60;
    uint128_t v18, v22, v43, v50, v51, v52, v53, v57;
    uint16_t v33;
    v256_t v46, v47, v48, v49, v54, v55, v56, v58;
    uint8_t local_6d[1];
    uint8_t local_6c[4];
    uint8_t local_68[32];

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x78_64 == 0) {
        return;
    }
    ((struct class_146396a20 *)((struct class_146396a20 *)local_68))->ctor();
    sub_141fe59d0(a1->f0x8_64, a2, ((struct class_146396a20 *)(local_68)), local_6d);
    v1 = (void *)a1->f0x228_64;
    v2 = a1->f0x224_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)(((char *)(v1)) + v4) == (uint64_t)a2) {
                v5 = v2;
                goto L_b16;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (v2 != a1->f0x220_32) {
        v6 = v2;
    } else {
        v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
        v8 = a1->f0x224_32;
        if (v8 != 0) {
            v9 = (void *)a1->f0x228_64;
            if (v8 != 1) {
                if (v8 != 2) {
                    memcpy(v1, v9, (uint64_t)v8 << 3);
                } else {
                    *(uint128_u *)v1 = *(uint128_u *)v9;
                }
            } else {
                *(uint64_u *)v1 = *(uint64_u *)v9;
            }
        }
        v10 = a1->f0x228_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x228_64 = (uint64_t)v1;
        a1->f0x220_32 = v7;
        v6 = a1->f0x224_32;
    }
    a1->f0x224_32 = (uint32_t)v6 + 1;
    *(ptr_u *)(((char *)(v1)) + (v6 << 3)) = a2;
    v1 = (void *)a1->f0x228_64;
    v5 = a1->f0x224_32;
L_b16:
    sub_142ec6950(v1, ((char *)(v1)) + (v5 << 3), v5);
    if ((uint8_t)sub_144fd5ee0(((struct class_146393b60 *)(a1->f0x8_64))) == 0) {
        return;
    }
    v11 = a1->f0x20_32;
    if (v11 != 0) {
        v12 = *(uint32_u *)a3;
        v13 = v11 - 1;
        v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
        v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
        v16 = (v15 >> 16) ^ v15;
        v17 = (void *)a1->f0x28_64;
        v18 = (uint8_t)v16 & 0x7f;
        v19 = v16 >> 7;
        for (;;) {
            v20 = v19 & v13;
            v21 = ((char *)(v17)) + (uint64_t)v20 * 336;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v23 != 0) {
                v24 = ((char *)(v21)) + 16;
                v25 = (uint16_t)v23;
                do {
                    v26 = ctz32(v25);
                    v27 = (uint64_t)v26 * 5;
                    if (*(uint32_u *)(((char *)(v24)) + (uint64_t)v26 * 20) != v12) goto continue_140fd12d3;
                    v28 = (v20 << 4) | v26;
                    if (v28 == -1) {
                        v29 = 0;
                        goto L_b19;
                    }
                    v29 = (v27 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v17)) + (uint64_t)(v28 >> 4) * 336 + (uint64_t)(v26 & 0xf) * 20 + 32);
                    goto L_b19;
                continue_140fd12d3:
                    v30 = (v25 - 1) & v25;
                    v25 = v30;
                } while (v25 != 0);
            }
            if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
            v19 = v20 + 1;
        }
        v29 = 0;
    } else {
        v29 = 0;
    }
L_b19:
    if ((uint8_t)sub_144fa9440(a2, ((struct class_146393b60 *)(a1->f0x8_64))) != 0) {
        if ((uint8_t)sub_141614b50(a1, ((struct s_1400b2bd0_32 *)(a2->f0x78_64)), ((struct s_1401eb240_34 *)(((char *)((void *)a2)) + 32)), v29) == 0) {
            sub_142ec0d10(a1, local_6c, a2, 0x8f86de4f);
        }
    }
    if ((uint8_t)sub_1404e2ed0(a2->f0x40_32) == 0) {
        return;
    }
    v31 = (void *)a2->f0x38_64;
    v32 = (void *)a1->f0x210_64;
    v33 = a1->f0x218_16;
    v34 = *(uint32_u *)(v31 != NULL ? (uint64_t)v31 + 8 : (uint64_t)&g_14671a1d0);
    if (v33 != 0) {
        v35 = (uint64_t)v33 << 2;
        v36 = 0;
        do {
            if (*(uint32_u *)(((char *)(v32)) + v36) == v34) {
                return;
            }
            v36 = v36 + 4;
        } while (v35 != v36);
    }
    if (v33 != a1->f0x21a_16) {
        v37 = v33;
        v38 = v32;
        v39 = v33;
    } else {
        v40 = (uint64_t)v33 << 2;
        v38 = (void *)sub_144d9c140(4, v40 + 64);
        memcpy(v38, v32, v40);
        v41 = ((char *)(v38)) + v40;
        v42 = ((char *)(v41)) + 28;
        v43 = (uint64_t)v41 + 48;
        v44 = ((char *)(v41)) + 52;
        v45 = ((char *)(v41)) + 60;
        v46 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v41 + 8), (uint128_t)((uint64_t)v41 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v41, (uint128_t)((uint64_t)v41 + 4), 0, 2)), v256(0, 0, 0, 0));
        v47 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v41 + 24), (uint128_t)(uint64_t)v42, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v41 + 16), (uint128_t)((uint64_t)v41 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v46));
        v48 = v_eq32x8(v46, v46);
        v49 = xor256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), v48);
        v50 = ((uint128_t)v_truncsats32to16x4(extract128_256(v49, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v49));
        v51 = v_shuffle64x2((uint128_t)((uint64_t)v41 + 40), (uint128_t)((uint64_t)v41 + 44), 0, 2);
        v52 = v_shuffle64x2((uint128_t)((uint64_t)v41 + 32), (uint128_t)((uint64_t)v41 + 36), 0, 2);
        v53 = (uint64_t)v41 + 56;
        v54 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v50, v50, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v42,   0.0,   trunc128_256(v54),   0,   extract128_256(v54, 128));
        v55 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v53, (uint128_t)(uint64_t)v45, 0, 2), v_shuffle64x2(v43, (uint128_t)(uint64_t)v44, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v51, v52), v256(0, 0, 0, 0))));
        v56 = xor256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), v48);
        v57 = ((uint128_t)v_truncsats32to16x4(extract128_256(v56, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v56));
        v58 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v57, v57, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v45,   0.0,   trunc128_256(v58),   0,   extract128_256(v58, 128));
        if (v32 != NULL) {
            sub_144d9c130(((uint64_t)(v32)));
        }
        a1->f0x21a_16 = v33 + 16;
        a1->f0x210_64 = (uint64_t)v38;
        v37 = a1->f0x218_16;
        v39 = v37;
    }
    a1->f0x218_16 = (uint32_t)v37 + 1;
    *(uint32_u *)(((char *)(v38)) + (v39 << 2)) = v34;
    v59 = (void *)a1->f0x210_64;
    v60 = a1->f0x218_16;
    sub_1417465d0(v59, ((char *)(v59)) + (v60 << 2), v60);
    return;
}

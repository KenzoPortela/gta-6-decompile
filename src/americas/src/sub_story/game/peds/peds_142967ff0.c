#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142967ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8610.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/renderer/renderer_143165140.h"
#include "americas/src/sub_story/game/renderer/renderer_143165330.h"
#include "americas/src/sub_story/game/renderer/renderer_143165720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void sub_142967ff0(struct s_142967ff0_0 *a1, struct s_142967ff0_1 *a2, uint32_t a3)
{
    uint128_t xmm7;
    void *v1, *v8, *v16, *v19, *v23, *v49, *v50, *v55, *v56;
    uint32_t v2, v4, v6, v9, v11, v14, v15, v21, v24, v25, v26, v27, v28, v51, v53, v58, v60, v61, v62,
        v64, v68;
    uint64_t v3, v5, v10, v12, v18, v22, v29, v31, v36, v39, v40, v43, v45, v46, v52, v54, v57, v59, v65;
    uint8_t v7, v66;
    struct s_142967ff0_32 *v13;
    uint128_t v17, v34, v41;
    bool v20;
    v256_t v30, v32, v33, v35, v37, v38, v42, v44, v47, v48;
    struct s_142967ff0_33 *v63;
    struct s_142967ff0_34 *v67;
    uint64_t local_d0;
    uint8_t local_c4[44];

    if (a2 == NULL) {
        return;
    }
    if (a3 == 0) {
        return;
    }
    if ((uint8_t)sub_144e59120(a2->f0x9c_32) != 0) {
        return;
    }
    v1 = (void *)a1 + 504;
    sub_140004b40(v1);
    v2 = a1->f0x218_32;
    if (v2 != 0) {
        v3 = a1->f0x220_64;
        v4 = v2 - 1;
        v5 = v4 & a3;
        v6 = *(uint32_u *)(v3 + (v5 << 3));
        v7 = v6 != 0;
        if (((v6 == a3) | (v6 == 0)) == 0) {
            v8 = (void *)(v3 + 8);
            do {
                v5 = (uint32_t)(((uint64_t)v8 + (v5 << 3) - v3) >> 3) & v4;
                v9 = *(uint32_u *)(v3 + (v5 << 3));
                v7 = v9 != 0;
            } while (v9 != 0 && v9 != a3);
        }
        if (v7 != 0) {
            v10 = v3 + (v5 << 3) + 4;
            v11 = *(uint32_u *)v10;
            if (v11 == 0x1ffff) {
                v12 = 0;
            } else {
                v13 = *(ptr_u *)&g_14abb6918;
                v14 = v11 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v13->f0x30_32) != 0) {
                    v12 = 0;
                } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                    v12 = 0;
                } else {
                    v12 = v14 * v13->f0x8_32 + v13->f0x0_64;
                }
            }
            if (v12 == (uint64_t)a2) {
                sub_144d9dab0(v1); return;
            }
            goto L_b58;
        }
    }
    v16 = (void *)a1 + 552;
    v17 = v_eq32x4(xmm7, xmm7);
    *(v256_u *)&local_c4[12] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v18 = v2;
    for (;;) {
        v19 = (void *)a1->f0x220_64;
        v20 = (uint32_t)v18 == 0;
        if (!v20) {
            v21 = v18 - 1;
            v22 = v21 & a3;
            v23 = v19 + (v22 << 3);
            v24 = *(uint32_u *)v23;
            if (v24 != a3) {
                v25 = v24;
                while (v25 != 0) {
                    v22 = (uint32_t)(((uint64_t)v23 - (uint64_t)v19 + 8) >> 3) & v21;
                    v23 = v19 + (v22 << 3);
                    v26 = *(uint32_u *)v23;
                    if (v26 == a3) goto L_b51;
                    v25 = v26;
                }
                if (a1->f0x21c_32 != (uint32_t)v18 * 75 / 100) break;
                goto L_b22;
            }
        L_b51:
            if ((uint32_t)v18 == (uint32_t)v22) goto L_b59;
            for (;;) {
                if (*(uint32_u *)(v19 + ((uint64_t)(uint32_t)v22 << 3)) != 0) goto L_b59;
                if (v21 == (uint32_t)v22) goto L_b59;
                v22 = (uint32_t)(v22 + 1);
            }
        }
    L_b22:
        v27 = v18 << 1;
        v28 = v27 < 33 ? 32 : v27;
        v29 = sub_144d9c140(4, (uint64_t)v28 << 3);
        v30 = *(v256_u *)&local_c4[12];
        a1->f0x220_64 = v29;
        a1->f0x218_32 = v28;
        v31 = ((uint64_t)v28 + 7) & 0xfffffffffffffff8;
        v32 = zext256_64((uint64_t)v28 - 1);
        v33 = v_shuffle64x4(v32, v32, 0, 0, 0, 0);
        v34 = trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000);
        v35 = xor256(v30, v33);
        v36 = 0;
        do {
            v37 = v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0);
            v38 = or256(v37, v256(0x3, 0x2, 0x1, 0x0));
            v39 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v38) ^ u128(0x8000000000000000, 0x8000000000000000), v34));
            v40 = v_truncsats32to16x4((((uint128_t)v39 << 64) | v39) ^ v17);
            if (((uint8_t)v40 & 1) != 0) {
                *(uint32_u *)(v29 + (v36 << 3)) = 0;
            }
            if (((uint8_t)(v40 >> 16) & 1) != 0) {
                *(uint32_u *)(v29 + (v36 << 3) + 8) = 0;
            }
            v41 = v_truncsats32to16x8(zext256_128(v34));
            v42 = concat256_128(v41, v_truncsats32to16x8(v_sgt64x4(xor256(v30, v38), v35)));
            v43 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128) ^ v17);
            if (((uint8_t)v43 & 1) != 0) {
                *(uint32_u *)(v29 + (v36 << 3) + 16) = 0;
            }
            if (((uint8_t)(v43 >> 16) & 1) != 0) {
                *(uint32_u *)(v29 + (v36 << 3) + 24) = 0;
            }
            v44 = or256(v37, v256(0x7, 0x6, 0x5, 0x4));
            v45 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v44) ^ u128(0x8000000000000000, 0x8000000000000000), v34));
            v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v17);
            if (((uint8_t)(v46 >> 32) & 1) != 0) {
                *(uint32_u *)(v29 + (v36 << 3) + 32) = 0;
            }
            if (((uint8_t)(v46 >> 48) & 1) != 0) {
                *(uint32_u *)(v29 + (v36 << 3) + 40) = 0;
            }
            v47 = v_sgt64x4(xor256(v30, v44), v35);
            v48 = concat256_128(v_truncsats32to16x8(v47), v41);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 128) ^ v17) >> 32) & 1) != 0) {
                *(uint32_u *)(v29 + (v36 << 3) + 48) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v47, v47, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v17) >> 48) & 1) != 0) {
                *(uint32_u *)(v29 + (v36 << 3) + 56) = 0;
            }
            v36 = v36 + 8;
        } while (v31 != v36);
        if (!v20) {
            v49 = v19 + ((uint64_t)(uint32_t)v18 << 3);
            v50 = v19;
            do {
                v51 = *(uint32_u *)v50;
                if (v51 == 0) goto continue_b47;
                v52 = a1->f0x220_64;
                v53 = a1->f0x218_32 - 1;
                v54 = v53 & v51;
                v55 = (void *)(v52 + 8);
                while (*(uint32_u *)(v52 + (v54 << 3)) != 0) {
                    v54 = (uint32_t)(((uint64_t)v55 + (v54 << 3) - v52) >> 3) & v53;
                }
                v56 = (void *)(v52 + (v54 << 3));
                *(uint32_u *)v56 = v51;
                *(uint32_u *)(v56 + 4) = *(uint32_u *)(v50 + 4);
                *(uint32_u *)v50 = 0;
            continue_b47:
                v50 = v50 + 8;
            } while (v50 != v49);
        }
        if (((v19 == NULL) | (v16 == v19)) == 0) {
            sub_144d9c130(v19);
        }
        v18 = a1->f0x218_32;
    }
    *(uint32_u *)v23 = a3;
    a1->f0x21c_32 = a1->f0x21c_32 + 1;
    v57 = a1->f0x220_64;
    v58 = a1->f0x218_32;
    v59 = (uint64_t)v23 - v57;
    v60 = v59 >> 3;
    if (v58 == (uint32_t)(v59 >> 3)) {
        v10 = v57 + ((uint64_t)v60 << 3) + 4;
        *(uint32_u *)v10 = 0x1ffff;
    } else {
        do {
            if (*(uint32_u *)(v57 + ((uint64_t)v60 << 3)) != 0) {
                v10 = v57 + ((uint64_t)v60 << 3) + 4;
                *(uint32_u *)v10 = 0x1ffff;
                goto L_b58;
            }
            v61 = v60 + 1;
            v60 = v61;
        } while (v58 != v60);
        v62 = v58;
        v10 = v57 + ((uint64_t)v62 << 3) + 4;
        *(uint32_u *)v10 = 0x1ffff;
    }
L_b58:
    v63 = *(ptr_u *)&g_14abb6918;
    v64 = (uint32_t)(((uint64_t)a2 - v63->f0x0_64) / v63->f0x8_32) & 0x1ffff;
    *(uint32_u *)v10 = (*(uint32_u *)(v63->f0x28_64 + ((uint64_t)v64 << 2)) & 0xfffe0000) | v64;
L_b59:
    v65 = a1->f0x58_64;
    local_d0 = v65;
    if ((uint8_t)sub_1414c1910(v65) == 0) {
        sub_144d9dab0(v1); return;
    }
    if ((uint8_t)sub_143165140(&local_d0) == 0) {
        sub_144d9dab0(v1); return;
    }
    if ((uint8_t)sub_143165330(&local_d0) != 0) {
        sub_144d9dab0(v1); return;
    }
    *(uint32_u *)local_c4 = a3;
    v66 = a2->f0x30_8;
    v67 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v66 << 3));
    v68 = (uint32_t)(((uint64_t)a2 - v67->f0x0_64) / v67->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_c4[4] = (((uint32_t)v66 & 0x1f) << 17) | v68 | ((*(uint32_u *)(v67->f0x28_64 + ((uint64_t)v68 << 2)) << 5) & 0xffc00000);
    *(uint16_u *)&local_c4[8] = 256;
    sub_143165720(&local_d0, local_c4);
    sub_144d9dab0(v1); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145502dc0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/system/system_145741e70.h"
#include "americas/src/sub_story/game/animation/animation_145741ed0.h"

int32_t sub_145502dc0(struct s_145502dc0_0 *a1)
{
    uint32_t v1, v2, v22, v24, v28, v29, v35, v38, v43, v45, v46, v47, v48;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v26, *v30, *v31, *v33, *v39, *v41, *v49, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60,
        *v61, *v62, *v63, *v64, *v65, *v66, *v67;
    uint64_t v4, v5, v23, v25, v27, v32, v34, v36, v37, v40, v50, v51;
    uint128_t v42, v44;

    v1 = a1->f0x2f0_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x2f8_64;
        v4 = (uint64_t)v1 * 272;
        v5 = 0;
        do {
            v6 = v3 + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v6 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v6 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v6 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v6 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v6 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v6 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v6 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v6 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v6 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v6 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v6 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v6 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v6 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v6 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v6 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 272;
        } while (v4 != v5);
        v2 = a1->f0x2f0_32 * 1392 / 100;
    }
    a1->f0x2f4_32 = 0;
    v22 = a1->f0x2e4_32;
    if (v22 > v2) {
        v23 = sub_145503b80(v22, 87);
        sub_145741e70((void *)a1 + 752, (uint32_t)v23);
        v24 = a1->f0x2f0_32;
        if (v24 != 0) {
            v25 = (uint64_t)v24 * 272;
            v26 = (void *)a1->f0x2f8_64;
            v27 = 0;
            do {
                *(uint64_u *)(v26 + v27) = 0x8080808080808080;
                *(uint64_u *)(v26 + v27 + 8) = 0x8080808080808080;
                v27 = v27 + 272;
            } while (v25 != v27);
        }
        v28 = a1->f0x2e4_32;
    } else {
        v28 = v22;
    }
    if (v28 == 0) {
        v29 = 0;
    } else {
        v30 = (void *)a1->f0x2e8_64;
        do {
            v31 = v30 + 16;
            v32 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v30 + v32))) goto continue_b25;
                v33 = v31 + (v32 << 4);
                v34 = *(uint64_u *)v33;
                v35 = a1->f0x2f0_32 - 1;
                v36 = ((v34 >> 33) ^ v34) * 0xff51afd7ed558ccd;
                v37 = ((v36 >> 33) ^ v36) * 0xc4ceb9fe1a85ec53;
                v38 = (v37 >> 33) ^ v37;
                v39 = (void *)a1->f0x2f8_64;
                v40 = (v38 >> 7) & v35;
                v41 = v39 + v40 * 272;
                v42 = *(uint128_t *)v41;
                v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                if (v43 == 0) {
                    for (;;) {
                        v40 = ((uint32_t)v40 + 1) & v35;
                        v41 = v39 + v40 * 272;
                        v44 = *(uint128_t *)v41;
                        v45 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                        if (v45 != 0) {
                            v46 = v45;
                            break;
                        }
                    }
                } else {
                    v46 = v43;
                }
                v47 = ctz32(v46);
                *(uint8_t *)(v41 + v47) = (uint8_t)v38 & 0x7f;
                *(uint128_u *)(v41 + (v47 << 4) + 16) = *(uint128_u *)v33;
                v28 = v28 - 1;
            continue_b25:
                v32 = v32 + 1;
            } while (v32 != 16);
            v30 = v30 + 272;
        } while (v28 != 0);
        v29 = a1->f0x2e4_32;
    }
    a1->f0x2f4_32 = v29;
    v48 = a1->f0x310_32;
    if (v48 == 0) {
        a1->f0x314_32 = 0;
        return sub_1455032d0((void *)a1 + 784, (void *)a1 + 768);
    }
    v49 = (void *)a1->f0x318_64;
    v50 = (uint64_t)v48 * 784;
    v51 = 0;
    do {
        v52 = v49 + v51;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = v52 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v54 = v52 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = v52 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = v52 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v57 = v52 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v58 = v52 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
            *(uint8_t *)v58 = 128;
        }
        v59 = v52 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v60 = v52 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
            *(uint8_t *)v60 = 128;
        }
        v61 = v52 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            *(uint8_t *)v61 = 128;
        }
        v62 = v52 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
            *(uint8_t *)v62 = 128;
        }
        v63 = v52 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
            *(uint8_t *)v63 = 128;
        }
        v64 = v52 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
            *(uint8_t *)v64 = 128;
        }
        v65 = v52 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
            *(uint8_t *)v65 = 128;
        }
        v66 = v52 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
            *(uint8_t *)v66 = 128;
        }
        v67 = v52 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
            *(uint8_t *)v67 = 128;
        }
        v51 = v51 + 784;
    } while (v50 != v51);
    a1->f0x314_32 = 0;
    return sub_1455032d0((void *)a1 + 784, (void *)a1 + 768);
}

int32_t sub_1455032d0(struct s_1455032d0_0 *a1, struct s_1455032d0_1 *a2)
{
    uint32_t v1, v3, v7, v8, v15, v18, v22, v24, v25, v26;
    uint64_t v2, v4, v6, v11, v14, v16, v17, v19;
    void *v5, *v9, *v10, *v12, *v13, *v20, *v27;
    uint128_t v21, v23;

    v1 = a2->f0x4_32;
    if (v1 > a1->f0x0_32 * 1392 / 100) {
        v2 = sub_145503b80(v1, 87);
        sub_145741ed0(a1, (uint32_t)v2);
        v3 = a1->f0x0_32;
        if (v3 != 0) {
            v4 = (uint64_t)v3 * 784;
            v5 = (void *)a1->f0x8_64;
            v6 = 0;
            do {
                *(uint64_u *)(v5 + v6) = 0x8080808080808080;
                *(uint64_u *)(v5 + v6 + 8) = 0x8080808080808080;
                v6 = v6 + 784;
            } while (v4 != v6);
        }
        v7 = a2->f0x4_32;
    } else {
        v7 = v1;
    }
    if (v7 == 0) {
        v8 = 0;
        a1->f0x4_32 = v8;
        return v7;
    }
    v9 = (void *)a2->f0x8_64;
    do {
        v10 = v9 + 16;
        v11 = 0;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v9 + v11))) goto continue_b5;
            v12 = (void *)a1->f0x8_64;
            v13 = v10 + v11 * 48;
            v14 = *(uint64_u *)v13;
            v15 = a1->f0x0_32 - 1;
            v16 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = (v18 >> 7) & v15;
            v20 = v12 + v19 * 784;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v15;
                    v20 = v12 + v19 * 784;
                    v23 = *(uint128_t *)v20;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                }
            } else {
                v25 = v22;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v20 + v26) = (uint8_t)v18 & 0x7f;
            v27 = v20 + v26 * 48;
            *(uint64_u *)(v27 + 16) = *(uint64_u *)v13;
            *(uint128_t *)(v27 + 32) = *(uint128_t *)(v13 + 16);
            *(uint128_t *)(v27 + 48) = *(uint128_t *)(v13 + 32);
            v7 = v7 - 1;
        continue_b5:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = v9 + 784;
    } while (v7 != 0);
    v8 = a2->f0x4_32;
    a1->f0x4_32 = v8;
    return v7;
}

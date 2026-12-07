#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144dd7af0.h"
#include "americas/src/sub_story/game/vfx/vfx_140015a90.h"
#include "americas/src/sub_story/game/audio/audio_1400163b0.h"
#include "americas/src/sub_story/game/audio/audio_140016490.h"
#include "americas/src/sub_story/game/system/system_140016a60.h"
#include "americas/src/sub_story/game/network/network_14221fd80.h"
#include "americas/src/sub_story/game/task/ai_144dd81c0.h"

int32_t sub_144dd7af0(struct s_144dd7af0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v7, v9, v10, v14, v15, v17, v18, v22, v23, v24, v25, v26, v27, v29, v33, v34,
        v35, v36, v37, v38, v40, v41, v43, v46, v48, v50, v51, v54, v56, v57, v60;
    uint8_t v2, v19, v28, v42;
    int32_t v5, v61;
    bool v6;
    void *v8, *v11, *v20, *v30, *v39, *v44, *v45, *v47, *v58, *v62;
    uint64_t v12, v16, v21, v31, v32, v49, v52, v53, v55;
    uint16_t v13, v59;

    v1 = 0;
    for (;;) {
        if (__builtin_expect(!!(a1->f0x9c_32 < 262), 0)) {
            v2 = a2 == 0;
            sub_144dd81c0(a1);
            v3 = a1->f0x9c_32;
            if (__builtin_expect(!!((v2 & (v3 < 262)) != 0), 0)) {
                v4 = 0;
                break;
            }
            if (v3 == 0) {
                v5 = a1->f0x84_32;
                v6 = a2 == 4;
                v7 = a1->f0x94_32 - v5;
                if (v5 < 0) {
                    v8 = NULL;
                } else {
                    v8 = (void *)(v5 + a1->f0x50_64);
                }
                sub_140016490(a1, v8, v7, v6);
                a1->f0x84_32 = a1->f0x94_32;
                sub_1400163b0(a1->f0x0_64);
                if (__builtin_expect(!!(*(uint32_u *)(a1->f0x0_64 + 24) == 0), 0)) {
                    v4 = (uint32_t)v6 << 1;
                    break;
                }
                v4 = ((uint64_t)v6 << 1) + 1;
                break;
            }
            if (v3 <= 2) goto L_b4;
        }
        v9 = a1->f0x94_32;
        v10 = (*(uint8_t *)(a1->f0x50_64 + (v9 + 2)) ^ (a1->f0x70_32 << (a1->f0x80_8 & 0x1f))) & a1->f0x7c_32;
        v11 = (void *)a1->f0x60_64;
        a1->f0x70_32 = v10;
        v12 = a1->f0x68_64 + ((uint64_t)v10 << 1);
        v13 = *(uint16_u *)v12;
        *(uint16_u *)(v11 + ((uint64_t)(a1->f0x4c_32 & v9) << 1)) = v13;
        *(uint16_u *)v12 = v9;
        v1 = v13;
    L_b4:
        if (v1 != 0) {
            v14 = a1->f0x94_32 - v1;
            if (v14 <= a1->f0x44_32 - 262) {
                v15 = a1->f0xb0_32;
                if ((v15 & 0xfffffffe) == 2) {
                    if (((v14 ^ 1) | (v15 ^ 3)) != 0) goto L_144dd7dec;
                    v16 = sub_14221ff50(a1, v1);
                } else {
                    v16 = sub_144dd7f40(a1, v1);
                }
                a1->f0x88_32 = v16;
                if ((uint32_t)v16 < 3) goto L_144dd7b10;
                goto L_b9;
            }
        }
    L_144dd7dec:
        v17 = a1->f0x88_32;
        if (v17 <= 2) {
        L_144dd7b10:
            v18 = a1->f0x16f4_32;
            v19 = *(uint8_t *)(a1->f0x50_64 + a1->f0x94_32);
            *(uint16_u *)(a1->f0x16f8_64 + ((uint64_t)v18 << 1)) = 0;
            v20 = (void *)a1->f0x16e8_64;
            a1->f0x16f4_32 = v18 + 1;
            *(uint8_t *)(v20 + v18) = v19;
            v21 = (uint64_t)a1 + ((uint64_t)v19 << 2) + 188;
            *(uint16_u *)v21 = *(uint16_u *)v21 + 1;
            v23 = a1->f0x16f4_32;
            v22 = a1->f0x16f0_32;
            a1->f0x9c_32 = a1->f0x9c_32 - 1;
            v24 = a1->f0x94_32 + 1;
            a1->f0x94_32 = v24;
            if (v23 != v22 - 1) continue;
            v25 = v24;
            goto L_b13;
        }
        v16 = v17;
    L_b9:
        v26 = a1->f0x94_32 - a1->f0x98_32;
        v27 = a1->f0x16f4_32;
        v28 = (uint8_t)v16 - 3;
        *(uint16_u *)(a1->f0x16f8_64 + ((uint64_t)v27 << 1)) = v26;
        v29 = v26 - 1;
        v30 = (void *)a1->f0x16e8_64;
        a1->f0x16f4_32 = v27 + 1;
        *(uint8_t *)(v30 + v27) = v28;
        v31 = (uint64_t)a1 + ((uint64_t)*(uint8_t *)(g_14618b170 + v28) << 2) + 1216;
        *(uint16_u *)v31 = *(uint16_u *)v31 + 1;
        v32 = (uint64_t)a1 + ((uint64_t)*(uint8_t *)(g_14618af70 + (uint16_t)((uint16_t)v29 < 256 ? v29 : ((uint32_t)(uint16_t)v29 >> 7) + 256)) << 2) + 2480;
        *(uint16_u *)v32 = *(uint16_u *)v32 + 1;
        v33 = a1->f0x88_32;
        v34 = a1->f0x16f4_32;
        v35 = a1->f0x9c_32 - v33;
        v36 = a1->f0x16f0_32 - 1;
        a1->f0x9c_32 = v35;
        if (__builtin_expect(!!(((v35 > 2) & (v33 <= a1->f0xa8_32)) != 1), 0)) {
            v37 = a1->f0x94_32;
            v38 = v37 + v33;
            a1->f0x94_32 = v38;
            a1->f0x88_32 = 0;
            v39 = (void *)a1->f0x50_64;
            v40 = *(uint8_t *)(v39 + v38);
            a1->f0x70_32 = v40;
            a1->f0x70_32 = (*(uint8_t *)(v39 + (uint32_t)(v37 + (uint64_t)v33 + 1)) ^ (v40 << (a1->f0x80_8 & 0x1f))) & a1->f0x7c_32;
            if (v34 != v36) continue;
            v25 = v38;
        } else {
            v41 = v33 - 1;
            a1->f0x88_32 = v41;
            v42 = a1->f0x80_32;
            v43 = a1->f0x94_32;
            v44 = (void *)a1->f0x68_64;
            v45 = (void *)a1->f0x60_64;
            v46 = a1->f0x4c_32;
            v47 = (void *)a1->f0x50_64;
            v48 = a1->f0x7c_32;
            v49 = v43 - 1;
            v50 = a1->f0x70_32;
            v51 = 0;
            v52 = 0xfffffffe;
            do {
                v53 = v51;
                v54 = v51 + 1;
                v55 = v43 + v53;
                v56 = v55 + 1;
                a1->f0x94_32 = v56;
                v57 = (*(uint8_t *)(v47 + (uint32_t)(v55 + 3)) ^ (v50 << (v42 & 0x1f))) & v48;
                a1->f0x70_32 = v57;
                v58 = v44 + ((uint64_t)v57 << 1);
                v59 = *(uint16_u *)v58;
                *(uint16_u *)(v45 + ((uint64_t)(v46 & v56) << 1)) = v59;
                *(uint16_u *)v58 = v56;
                a1->f0x88_32 = v33 + v52;
                v50 = v57;
                v51 = v54;
                v52 = (uint32_t)v52 - 1;
            } while (v41 != v51);
            v60 = (uint32_t)(v49 + v53 + 1) + 2;
            a1->f0x94_32 = v60;
            if (v34 != v36) {
                v1 = v59;
                continue;
            }
            v25 = v60;
            v1 = v59;
        }
    L_b13:
        v61 = a1->f0x84_32;
        if (__builtin_expect(!!(v61 > -1), 0)) {
            v62 = (void *)(a1->f0x50_64 + v61);
        } else {
            v62 = NULL;
        }
        sub_140016490(a1, v62, v25 - v61, 0);
        a1->f0x84_32 = a1->f0x94_32;
        sub_1400163b0(a1->f0x0_64);
        if (*(uint32_u *)(a1->f0x0_64 + 24) == 0) {
            v4 = 0;
            break;
        }
    }
    return v4;
}

uint32_t sub_144dd7f40(struct s_144dd7f40_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v15, v17, v19, v31;
    void *v3, *v7, *v11, *v12, *v13, *v14, *v22, *v26, *v28, *v29;
    uint64_t v10, v21, v23, v24, v25, v27, v30;
    int32_t v16;
    uint8_t v18, v20;
    uint16_t v32;

    v1 = a1->f0x94_32;
    v2 = a1->f0x44_32 - 262;
    v3 = (void *)a1->f0x50_64;
    v5 = a1->f0xa0_32;
    v4 = a1->f0xa4_32;
    v7 = v3 + v1;
    v6 = a1->f0xb8_32;
    v8 = v1 < v2 ? 0 : v1 - v2;
    if (__builtin_expect(!!(v5 >= a1->f0xb4_32), 0)) {
        v9 = v4 >> 2;
    } else {
        v9 = v4;
    }
    v10 = (int32_t)v5 + (uint64_t)v7;
    v11 = (void *)a1->f0x60_64;
    v12 = v3 + 10;
    v13 = v7 + 10;
    v14 = v7 + 2;
    v15 = a1->f0x9c_32;
    v16 = v6 >= v15 ? v15 : v6;
    v17 = v5;
    v19 = a1->f0x4c_32;
    v18 = *(uint8_t *)v10;
    v20 = *(uint8_t *)(v10 - 1);
    for (;;) {
        v21 = (uint32_t)a2;
        v22 = v3 + v21;
        v23 = (int32_t)v17 + (uint64_t)v22;
        if (*(uint8_t *)v23 == v18 && *(uint8_t *)(v23 - 1) == v20 && *(uint8_t *)v22 == *(uint8_t *)v7) {
            if (*(uint8_t *)(v22 + 1) != *(uint8_t *)(v7 + 1)) {
                v19 = v19;
            } else {
                v24 = v21 + (uint64_t)v12;
                v25 = 0;
                for (;;) {
                    v26 = v13 + v25;
                    v27 = v25 + (uint64_t)v14;
                    v28 = (void *)(v24 + v25);
                    if (*(uint8_t *)(v26 - 7) != *(uint8_t *)(v28 - 7)) {
                        v29 = (void *)(v27 + 1);
                    } else if (*(uint8_t *)(v26 - 6) != *(uint8_t *)(v28 - 6)) {
                        v29 = (void *)(v27 + 2);
                    } else if (*(uint8_t *)(v26 - 5) != *(uint8_t *)(v28 - 5)) {
                        v29 = (void *)(v27 + 3);
                    } else if (*(uint8_t *)(v26 - 4) != *(uint8_t *)(v28 - 4)) {
                        v29 = (void *)(v27 + 4);
                    } else if (*(uint8_t *)(v26 - 3) != *(uint8_t *)(v28 - 3)) {
                        v29 = (void *)(v27 + 5);
                    } else if (*(uint8_t *)(v26 - 2) != *(uint8_t *)(v28 - 2)) {
                        v29 = (void *)(v27 + 6);
                    } else {
                        if (*(uint8_t *)(v26 - 1) == *(uint8_t *)(v28 - 1)) {
                            if (v25 + 2 <= 249) goto continue_144dd8133;
                            v29 = v7 + (v25 + 10);
                            break;
                        }
                        v29 = (void *)(v27 + 7);
                    }
                    break;
                continue_144dd8133:
                    if (*(uint8_t *)v26 != *(uint8_t *)v28) {
                        v29 = v7 + (v25 + 10);
                        break;
                    }
                    v25 = v25 + 8;
                }
                v19 = v19;
                v30 = (uint64_t)v29 - (uint64_t)v7;
                v31 = v30 - 258;
                if (__builtin_expect(!!((int32_t)v30 > (int32_t)v17), 0)) {
                    a1->f0x98_32 = a2;
                    if ((int32_t)v30 >= v16) {
                        v17 = v30;
                        break;
                    }
                    v17 = v30;
                    v18 = *(uint8_t *)(v7 + (int32_t)v30);
                    v20 = *(uint8_t *)(v7 + (int32_t)(v31 + 257));
                }
            }
        }
        v32 = *(uint16_u *)(v11 + ((uint64_t)((uint32_t)a2 & v19) << 1));
        if (v8 >= v32) break;
        if (v9 == 1) break;
        a2 = v32;
        v9 = v9 - 1;
    }
    return v17 < v15 ? v17 : v15;
}

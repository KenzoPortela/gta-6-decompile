#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140016a60.h"
#include "americas/src/sub_story/game/vfx/vfx_140015a90.h"
#include "americas/src/sub_story/game/audio/audio_1400163b0.h"
#include "americas/src/sub_story/game/audio/audio_140016490.h"
#include "americas/src/sub_story/game/network/network_14221fd80.h"
#include "americas/src/sub_story/game/task/ai_144dd7af0.h"
#include "americas/src/sub_story/game/task/ai_144dd81c0.h"

uint64_t sub_140016a60(struct s_140016a60_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v10, v13, v14, v18, v19, v20, v22, v23, v24, v30, v31, v33, v34, v35, v39, v40,
        v41, v42, v44, v45, v49, v51, v54, v55;
    uint8_t v2, v5, v25, v32;
    void *v6, *v11, *v15, *v26, *v29, *v36, *v50, *v57;
    uint64_t v7, v12, v16, v21, v27, v37, v38, v43, v46, v47, v48, v52;
    int32_t v8, v28, v56;
    bool v9;
    uint16_t v17, v53;

    v1 = 0;
    for (;;) {
        if (a1->f0x9c_32 < 262) {
            v2 = a2 == 0;
            sub_144dd81c0(a1);
            v3 = a1->f0x9c_32;
            if ((v2 & (v3 < 262)) != 0) {
                return 0;
            }
            if (v3 == 0) {
                if (a1->f0x90_32 != 0) {
                    v4 = a1->f0x16f4_32;
                    v5 = *(uint8_t *)(a1->f0x50_64 + (a1->f0x94_32 - 1));
                    *(uint16_u *)(a1->f0x16f8_64 + ((uint64_t)v4 << 1)) = 0;
                    v6 = (void *)a1->f0x16e8_64;
                    a1->f0x16f4_32 = v4 + 1;
                    *(uint8_t *)(v6 + v4) = v5;
                    v7 = (uint64_t)a1 + ((uint64_t)v5 << 2) + 188;
                    *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
                    a1->f0x90_32 = 0;
                }
                v8 = a1->f0x84_32;
                v9 = a2 == 4;
                v10 = a1->f0x94_32 - v8;
                if (v8 < 0) {
                    v11 = NULL;
                } else {
                    v11 = (void *)(v8 + a1->f0x50_64);
                }
                sub_140016490(a1, v11, v10, v9);
                a1->f0x84_32 = a1->f0x94_32;
                sub_1400163b0(a1->f0x0_64);
                if (*(uint32_u *)(a1->f0x0_64 + 24) == 0) {
                    v12 = (uint32_t)v9 << 1;
                    break;
                }
                v12 = ((uint64_t)v9 << 1) + 1;
                break;
            }
            if (v3 <= 2) goto L_b3;
        }
        v13 = a1->f0x94_32;
        v14 = (*(uint8_t *)(a1->f0x50_64 + (v13 + 2)) ^ (a1->f0x70_32 << (a1->f0x80_8 & 0x1f))) & a1->f0x7c_32;
        v15 = (void *)a1->f0x60_64;
        a1->f0x70_32 = v14;
        v16 = a1->f0x68_64 + ((uint64_t)v14 << 1);
        v17 = *(uint16_u *)v16;
        *(uint16_u *)(v15 + ((uint64_t)(a1->f0x4c_32 & v13) << 1)) = v17;
        *(uint16_u *)v16 = v13;
        v1 = v17;
    L_b3:
        v18 = a1->f0x88_32;
        v19 = a1->f0x98_32;
        a1->f0xa0_32 = v18;
        a1->f0x8c_32 = v19;
        a1->f0x88_32 = 2;
        if (v1 == 0) {
            v20 = v18;
            v21 = 2;
        } else {
            if (v18 >= a1->f0xa8_32) {
                v21 = 2;
            } else {
                v22 = a1->f0x94_32 - v1;
                if (v22 > a1->f0x44_32 - 262) {
                    v21 = 2;
                } else {
                    v23 = a1->f0xb0_32;
                    if ((v23 & 0xfffffffe) == 2) {
                        if (((v22 ^ 1) | (v23 ^ 3)) != 0) {
                            v21 = 2;
                            goto L_b11;
                        }
                        v21 = sub_14221ff50(a1, v1);
                    } else {
                        v21 = sub_144dd7f40(a1, v1);
                    }
                    a1->f0x88_32 = v21;
                    if ((uint32_t)v21 <= 5) {
                        if (a1->f0xb0_32 != 1) {
                            if ((uint32_t)v21 != 3) goto L_b11;
                            if (a1->f0x94_32 - a1->f0x98_32 < 4097) {
                                v21 = 3;
                                goto L_b11;
                            }
                        }
                        a1->f0x88_32 = 2;
                        v21 = 2;
                    }
                }
            }
        L_b11:
            v20 = a1->f0xa0_32;
        }
        if (v20 < 3 || (uint32_t)v21 > v20) {
            if (a1->f0x90_32 == 0) {
                a1->f0x90_32 = 1;
                a1->f0x94_32 = a1->f0x94_32 + 1;
                a1->f0x9c_32 = a1->f0x9c_32 - 1;
            } else {
                v24 = a1->f0x16f4_32;
                v25 = *(uint8_t *)(a1->f0x50_64 + (a1->f0x94_32 - 1));
                *(uint16_u *)(a1->f0x16f8_64 + ((uint64_t)v24 << 1)) = 0;
                v26 = (void *)a1->f0x16e8_64;
                a1->f0x16f4_32 = v24 + 1;
                *(uint8_t *)(v26 + v24) = v25;
                v27 = (uint64_t)a1 + ((uint64_t)v25 << 2) + 188;
                *(uint16_u *)v27 = *(uint16_u *)v27 + 1;
                if (a1->f0x16f4_32 == a1->f0x16f0_32 - 1) {
                    v28 = a1->f0x84_32;
                    if (v28 < 0) {
                        v29 = NULL;
                    } else {
                        v29 = (void *)(a1->f0x50_64 + v28);
                    }
                    sub_140016490(a1, v29, a1->f0x94_32 - v28, 0);
                    a1->f0x84_32 = a1->f0x94_32;
                    sub_1400163b0(a1->f0x0_64);
                }
                a1->f0x94_32 = a1->f0x94_32 + 1;
                a1->f0x9c_32 = a1->f0x9c_32 - 1;
                if (*(uint32_u *)(a1->f0x0_64 + 24) == 0) {
                    return 0;
                }
            }
        } else {
            v30 = a1->f0x94_32;
            v31 = a1->f0x16f4_32;
            v32 = (uint8_t)v20 - 3;
            v33 = ~a1->f0x8c_32;
            v34 = v30 + (uint64_t)a1->f0x9c_32 - 3;
            v35 = v30 + (uint64_t)v33 - 1;
            *(uint16_u *)(a1->f0x16f8_64 + ((uint64_t)v31 << 1)) = v30 + v33;
            v36 = (void *)a1->f0x16e8_64;
            a1->f0x16f4_32 = v31 + 1;
            *(uint8_t *)(v36 + v31) = v32;
            v37 = (uint64_t)a1 + ((uint64_t)*(uint8_t *)(g_14618b170 + v32) << 2) + 1216;
            *(uint16_u *)v37 = *(uint16_u *)v37 + 1;
            v38 = (uint64_t)a1 + ((uint64_t)*(uint8_t *)(g_14618af70 + (((uint16_t)v35 < 256 ? v35 : ((v35 & 0xffff) >> 7) + 256) & 0xffff)) << 2) + 2480;
            *(uint16_u *)v38 = *(uint16_u *)v38 + 1;
            v39 = a1->f0xa0_32;
            v40 = a1->f0x94_32;
            v41 = a1->f0x16f4_32;
            v42 = a1->f0x16f0_32;
            v43 = v40 - 1;
            a1->f0x9c_32 = a1->f0x9c_32 - v39 + 1;
            v44 = v39 - 2;
            a1->f0xa0_32 = v44;
            v45 = 0;
            v46 = 0xfffffffd;
            do {
                v47 = v45;
                v48 = v40 + v47;
                v49 = v48 + 1;
                a1->f0x94_32 = v49;
                if (v49 <= v34) {
                    v50 = (void *)a1->f0x60_64;
                    v51 = (*(uint8_t *)(a1->f0x50_64 + (uint32_t)(v48 + 3)) ^ (a1->f0x70_32 << (a1->f0x80_8 & 0x1f))) & a1->f0x7c_32;
                    a1->f0x70_32 = v51;
                    v52 = a1->f0x68_64 + ((uint64_t)v51 << 1);
                    v53 = *(uint16_u *)v52;
                    *(uint16_u *)(v50 + ((uint64_t)(v49 & a1->f0x4c_32) << 1)) = v53;
                    *(uint16_u *)v52 = v49;
                    v1 = v53;
                }
                v54 = v45 + 1;
                a1->f0xa0_32 = v39 + v46;
                v45 = v54;
                v46 = (uint32_t)v46 - 1;
            } while (v44 != v45);
            a1->f0x90_32 = 0;
            a1->f0x88_32 = 2;
            v55 = (uint32_t)(v43 + v47 + 1) + 2;
            a1->f0x94_32 = v55;
            if (v41 != v42 - 1) continue;
            v56 = a1->f0x84_32;
            if (v56 > -1) {
                v57 = (void *)(a1->f0x50_64 + v56);
            } else {
                v57 = NULL;
            }
            sub_140016490(a1, v57, v55 - v56, 0);
            a1->f0x84_32 = a1->f0x94_32;
            sub_1400163b0(a1->f0x0_64);
            if (*(uint32_u *)(a1->f0x0_64 + 24) == 0) {
                v12 = 0;
                break;
            }
        }
    }
    return v12;
}

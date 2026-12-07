#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414b3c90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400959d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/peds/peds_140f5c870.h"
#include "americas/src/sub_story/game/network/network_141221c70.h"
#include "americas/src/sub_story/game/task/ai_14404d6e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"

void class_1465053a0::vf28()
{
    sub_1414b3cc0(this);
    sub_1414b3cf0(this);
    sub_1452497b0(((struct class_146501de0 *)(this))); return;
}

void sub_1414b3cc0(struct class_1465053a0 *a1)
{
    struct s_14404d6e0_0 *v1;

    v1 = (struct s_14404d6e0_0 *)sub_144e8f430(((char *)((void *)a1)) + 16, *(uint32_u *)&g_14999e70c);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14404d6e0(v1); return;
    }
    return;
}

void sub_1414b3cf0(struct class_1465053a0 *a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v13, v14, v15, v20, v21, v22, v25, v27, v28, v29, v30, v31,
        v32, v33, v34, v36, v37, v40, v42, v43, v44, v49, v50, v51, v53, v54, v57, v59, v60, v61, v62,
        v63;
    uint128_t v5, v6, v10, v24, v35, v39, v52, v56;
    uint64_t v9, v12, v16, v17, v23, v26, v38, v41, v45, v46, v55, v58;
    void *v18, *v47;
    uint16_t v19, v48;
    uint32_t local_3c;

    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 192)));
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 208)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_148fdf520)));
    sub_140e49810(&local_3c, a1->f0x264_32, a1->f0x294_8);
    v1 = local_3c;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint32_u *)g_148fdd490;
        if (v2 != 0) {
            v3 = v2 - 1;
            v4 = v1 >> 7;
            v5 = (uint8_t)v1 & 0x7f;
            v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v7 = v4;
            for (;;) {
                v8 = v7 & v3;
                v9 = (uint64_t)v8 * 1040;
                v10 = *(uint128_t *)(g_148fdd4a0 + v9);
                v11 = movemask8x16(v_eq8x16(v10, v6));
                if (v11 != 0) {
                    v12 = v9 + (uint64_t)&g_148fdd4b0;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + (v14 << 6)) != v1) goto continue_1414b3f76;
                        v15 = (v8 << 4) | v14;
                        v16 = ((v14 & 0xf) << 6) + ((uint64_t)(v15 >> 4) * 1040 + (uint64_t)g_148fdd490);
                        v17 = v15 != -1 ? v16 + 32 : 0;
                        if (v15 == -1) goto break_b8;
                        v18 = (void *)(v16 + 88);
                        v19 = *(uint16_u *)v18;
                        *(uint16_u *)v18 = v19 - 1;
                        if (v19 != 1) goto break_b8;
                        sub_141221c70(((struct s_140003910_0 *)(v17 + 8)));
                        if (*(uint16_u *)v18 != 0) goto break_b8;
                        v20 = *(uint32_u *)g_148fdd490;
                        if (v20 == 0) goto break_b8;
                        v21 = v20 - 1;
                        for (;;) {
                            v22 = v4 & v21;
                            v23 = (uint64_t)v22 * 1040;
                            v24 = *(uint128_t *)(g_148fdd4a0 + v23);
                            v25 = movemask8x16(v_eq8x16(v24, v6));
                            if (v25 != 0) {
                                v26 = v23 + (uint64_t)&g_148fdd4b0;
                                v27 = (uint16_t)v25;
                                do {
                                    v28 = ctz32(v27);
                                    if (*(uint32_u *)(v26 + (v28 << 6)) != v1) goto continue_1414b3ffa;
                                    v29 = v28 | (v22 << 4);
                                    if (v29 == -1) goto break_b8;
                                    sub_1414b4030(v29);
                                    goto break_b8;
                                continue_1414b3ffa:
                                    v30 = (v27 - 1) & v27;
                                    v27 = v30;
                                } while (v27 != 0);
                            }
                            if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) goto break_b8;
                            v4 = v22 + 1;
                        }
                    continue_1414b3f76:
                        v31 = (v13 - 1) & v13;
                        v13 = v31;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
                v7 = v8 + 1;
            }
        }
    }
break_b8:
    v32 = a1->f0x130_32;
    if (v32 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdf520))); return;
    }
    v33 = *(uint32_u *)g_148fdd490;
    if (v33 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdf520))); return;
    }
    v34 = v33 - 1;
    v35 = (uint8_t)v32 & 0x7f;
    v36 = v32 >> 7;
    for (;;) {
        v37 = v36 & v34;
        v38 = (uint64_t)v37 * 1040;
        v39 = *(uint128_t *)(g_148fdd4a0 + v38);
        v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v40 != 0) {
            v41 = v38 + (uint64_t)&g_148fdd4b0;
            v42 = (uint16_t)v40;
            do {
                v43 = ctz32(v42);
                if (*(uint32_u *)(v41 + (v43 << 6)) != v32) goto continue_1414b3e5f;
                v44 = (v37 << 4) | v43;
                v45 = ((v43 & 0xf) << 6) + ((uint64_t)(v44 >> 4) * 1040 + (uint64_t)g_148fdd490);
                v46 = v44 != -1 ? v45 + 32 : 0;
                if (v44 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdf520))); return;
                }
                v47 = (void *)(v45 + 88);
                v48 = *(uint16_u *)v47;
                *(uint16_u *)v47 = v48 - 1;
                if (v48 != 1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdf520))); return;
                }
                sub_141221c70(((struct s_140003910_0 *)(v46 + 8)));
                if (*(uint16_u *)v47 != 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdf520))); return;
                }
                v49 = *(uint32_u *)g_148fdd490;
                if (v49 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdf520))); return;
                }
                v50 = a1->f0x130_32;
                v51 = v49 - 1;
                v52 = (uint8_t)v50 & 0x7f;
                v53 = v50 >> 7;
                for (;;) {
                    v54 = v53 & v51;
                    v55 = (uint64_t)v54 * 1040;
                    v56 = *(uint128_t *)(g_148fdd4a0 + v55);
                    v57 = movemask8x16(v_eq8x16(v56, v_shuffle8x16(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v57 != 0) {
                        v58 = v55 + (uint64_t)&g_148fdd4b0;
                        v59 = (uint16_t)v57;
                        do {
                            v60 = ctz32(v59);
                            if (*(uint32_u *)(v58 + (v60 << 6)) != v50) goto continue_1414b3f3b;
                            v61 = v60 | (v54 << 4);
                            if (v61 == -1) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdf520))); return;
                            }
                            sub_1414b4030(v61);
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdf520))); return;
                        continue_1414b3f3b:
                            v62 = (v59 - 1) & v59;
                            v59 = v62;
                        } while (v59 != 0);
                    }
                    if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdf520))); return;
                    }
                    v53 = v54 + 1;
                }
            continue_1414b3e5f:
                v63 = (v42 - 1) & v42;
                v42 = v63;
            } while (v42 != 0);
        }
        if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
        v36 = v37 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdf520))); return;
}

void sub_1414b4030(uint32_t a1)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v21, v22;
    uint64_t v4, v5, v7, v14, v16, v17, v18, v19, v23, v26, v27;
    struct s_1414b4030_32 *v6, *v13;
    uint128_t v8, v20;
    void *v24, *v25;

    v1 = a1 >> 4;
    v2 = v1;
    v3 = a1 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = v4 * 1040;
        v6 = ((struct s_1414b4030_32 *)(((char *)((void *)&g_148fdd4b0)) + v5));
        v7 = v5 + (uint64_t)g_148fdd4a0;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)g_148fdd490;
            v12 = v11 + 0x1ffffff;
            v13 = v6;
            v14 = 0;
            for (;;) {
                v15 = (v13->f0x0_32 >> 7) & v12;
                if (v2 - v15 + (v2 < v15 ? v11 : 0) <= (v1 < v15 ? v11 : 0) + (v1 - v15)) break;
                v14 = v14 + 1;
                if (__builtin_expect(!!(v10 == v14), 1)) {
                    v16 = v10;
                    goto L_b12;
                }
                v13 = ((struct s_1414b4030_32 *)(((char *)((void *)v13)) + 64));
            }
            v17 = v3;
            v18 = (uint64_t)v2 * 1040 + (uint64_t)g_148fdd490;
            *(uint8_t *)(v17 + v18 + 16) = *(uint8_t *)(v7 + v14);
            v19 = (v17 << 6) + v18;
            *(uint32_u *)(v19 + 32) = v13->f0x0_32;
            sub_140f5cdb0(((struct s_140003910_0 *)(v19 + 40)), ((struct s_140003910_0 *)(((char *)((void *)v13)) + 8)));
            *(uint32_u *)(v19 + 80) = v13->f0x30_32;
            *(uint8_t *)(v19 + 84) = v13->f0x34_8;
            *(uint16_u *)(v19 + 88) = v13->f0x38_16;
            v20 = *(uint128_t *)v7;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            v16 = v21 == 0 ? 16 : ctz32(v21);
        } else {
            v16 = v10;
            v14 = v3;
        }
        v22 = v16 - 1;
        if (v22 != (uint32_t)v14) {
            v23 = (uint32_t)v14;
            *(uint8_t *)(v7 + v23) = *(uint8_t *)(v7 + v22);
            v24 = ((char *)((void *)v6)) + ((uint64_t)v22 << 6);
            v25 = ((char *)((void *)v6)) + (v23 << 6);
            *(uint32_u *)v25 = *(uint32_u *)v24;
            sub_140f5cdb0(((struct s_140003910_0 *)(((char *)(v25)) + 8)), ((struct s_140003910_0 *)(((char *)(v24)) + 8)));
            *(uint32_u *)(((char *)(v25)) + 48) = *(uint32_u *)(((char *)(v24)) + 48);
            *(uint8_t *)(((char *)(v25)) + 52) = *(uint8_t *)(((char *)(v24)) + 52);
            *(uint16_u *)(((char *)(v25)) + 56) = *(uint16_u *)(((char *)(v24)) + 56);
            v2 = v4;
            v3 = v22;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b12:
        if ((uint32_t)v16 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)g_148fdd490 - 1);
    }
    v26 = (uint64_t)v2 * 1040 + (uint64_t)g_148fdd490;
    v27 = v3;
    *(uint8_t *)(v27 + v26 + 16) = 128;
    sub_140e49880(((struct s_140003910_0 *)((v27 << 6) + v26 + 40)));
    *(uint32_u *)&g_148fdd494 = *(uint32_u *)&g_148fdd494 - 1;
    return;
}

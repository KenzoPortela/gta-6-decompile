#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1427427b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/peds/peds_141ddd560.h"
#include "americas/src/sub_story/game/network/network_141deddc0.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"

struct s_1401bd1f0_0 *sub_1427427b0(struct s_1401bd1f0_0 *a1, struct s_1427427b0_1 *a2, struct s_1427427b0_2 *a3)
{
    void *v1, *v4, *v11, *v12, *v17, *v20;
    struct s_1427427b0_32 *v2;
    uint64_t v3, v13, v15, v19;
    uint32_t v5, v6, v7, v10, v14, v16, v18;
    int8_t v8, v9;
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[17];

    if ((int8_t)a2->f0xf_8 < 0) {
        *(uint128_u *)a1 = *(uint128_u *)a2;
    } else {
        sub_1401bd1f0(a1, a2->f0x0_64, a2->f0x8_16);
    }
    v1 = (void *)a1 + 16;
    *(ptr_u *)&local_78[24] = v1;
    sub_1401bd1f0(v1, 0, 0);
    v2 = *(ptr_u *)&g_14abcd238;
    v3 = sub_142742a60((void *)v2 + 32, a2);
    v4 = (void *)v2->f0x28_64;
    v5 = v2->f0x20_32 << 4;
    if ((uint32_t)v3 == -1) {
        v6 = v5;
    } else if ((uint32_t)v3 != v5) {
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)((uint32_t)v3 >> 4) * 528 + ((uint32_t)v3 & 0xf)))) {
                v6 = v3;
                break;
            }
            v7 = (uint32_t)v3 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v3 = v7;
        }
    } else {
        v6 = v3;
    }
    if ((int8_t)a3->f0xf_8 < 0) {
        *(uint128_t *)local_78 = *(uint128_u *)a3;
    } else {
        sub_1401bd1f0(local_78, a3->f0x0_64, a3->f0x8_16);
    }
    if ((uint8_t)sub_1428d7b70(local_78, &g_146789896) == 0) {
        if ((uint8_t)sub_1428d7b70(local_78, &g_146786225) == 0) goto L_b23;
    }
    v8 = a3->f0xf_8;
    v9 = *(uint8_t *)&local_78[15];
    v10 = (v8 < 0 ? (uint32_t)(uint8_t)v8 & 0x7f : (uint32_t)a3->f0x8_16) - 1;
    if (v10 > 15 || (v9 < 0 ? (uint32_t)(uint8_t)v9 & 0x70 : (uint32_t)*(uint16_u *)&local_78[8]) < 16) {
        if (v9 < 0) {
            *(uint8_t *)&local_78[15] = (uint8_t)v10 | 0x80;
            *(uint8_t *)(local_98 + v10 + 32) = 0;
        } else {
            *(uint16_u *)&local_78[8] = v10;
            v11 = *(ptr_u *)local_78;
            if (v11 != NULL) {
                *(uint8_t *)(v11 + (uint16_t)v10) = 0;
            }
        }
    } else {
        v12 = *(ptr_u *)local_78;
        *(uint64_u *)&local_58[7] = 0;
        *(uint64_u *)local_58 = 0;
        memcpy(local_58, v12, v10);
        if (v12 == NULL) {
            sub_1401bd1f0(local_78, local_58, v10);
        } else {
            sub_144d9c130(v12);
            sub_1401bd1f0(local_78, local_58, v10);
        }
    }
L_b23:
    v13 = (uint64_t)v4 + (uint64_t)(v6 >> 4) * 528 + ((v6 & 0xf) << 5);
    if (v13 != (uint64_t)(v2->f0x20_32 & 0xfffffff) * 528 + v2->f0x28_64) {
        sub_14047eb00(*(uint64_u *)&local_78[24], v13 + 32);
    }
    sub_142742ba0((void *)v2 + 32, local_58, a2);
    v14 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v15 = v14 >> 4;
        v16 = v14 & 0xf;
        v17 = *(ptr_u *)local_58;
    } else {
        v17 = *(ptr_u *)local_58;
        v18 = v14 & 0xf;
        v15 = v14 >> 4;
        v19 = (v18 << 5) + (v15 * 528 + (uint64_t)v17);
        v20 = (void *)(v19 + 16);
        if ((int8_t)a2->f0xf_8 < 0) {
            *(uint128_u *)v20 = *(uint128_u *)a2;
        } else {
            sub_1401bd1f0(v20, a2->f0x0_64, a2->f0x8_16);
        }
        sub_1401bd1f0(v19 + 32, 0, 0);
        v16 = v18;
    }
    sub_14047eb00(v17 + v15 * 528 + (v16 << 5) + 32, local_78);
    sub_1403c9020(local_78);
    return a1;
}

int32_t sub_142742a60(struct s_142742a60_0 *a1, struct s_142742a60_1 *a2)
{
    int8_t v1, v6, v18;
    struct s_142742a60_1 *v2;
    bool v3;
    uint64_t v4;
    void *v5, *v11, *v14, *v17;
    uint32_t v7, v9, v10, v13, v15, v16, v19, v20;
    uint128_t v8, v12;

    if (a1->f0x0_32 == 0) {
        return 0xffffffff;
    }
    v1 = a2->f0xf_8;
    v2 = (struct s_142742a60_1 *)a2->f0x0_64;
    v3 = v1 < 0;
    v4 = sub_144db9200(v3 ? (uint64_t)a2 : (v2 != NULL ? (uint64_t)v2 : (uint64_t)&g_14678d1bb), v3 ? (uint64_t)((uint32_t)(uint8_t)v1 & 0x7f) : (uint64_t)a2->f0x8_16);
    v5 = (void *)a1->f0x8_64;
    v6 = a2->f0xf_8;
    v7 = a1->f0x0_32 - 1;
    v8 = (uint8_t)v4 & 0x7f;
    v9 = v6 < 0 ? (uint32_t)(uint8_t)v6 & 0x7f : (uint32_t)a2->f0x8_16;
    v10 = ((uint32_t)v4 >> 7) & v7;
    for (;;) {
        v11 = v5 + (uint64_t)v10 * 528;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                v17 = v14 + (v16 << 5);
                v18 = *(uint8_t *)(v17 + 15);
                if ((v18 < 0 ? (uint32_t)(uint8_t)v18 & 0x7f : (uint32_t)*(uint16_u *)(v17 + 8)) == 0 || v9 == 0) goto continue_142742b4f;
                if ((uint8_t)sub_14221cc00(v17, a2) != 0) {
                    return v16 | (v10 << 4);
                }
            continue_142742b4f:
                v19 = (v15 - 1) & v15;
                v15 = v19;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v20 = 0xffffffff;
            break;
        }
        v10 = (v10 + 1) & v7;
    }
    return v20;
}

void sub_142742ba0(struct s_142742ba0_0 *a1, struct s_142742ba0_1 *a2, struct s_142742ba0_2 *a3)
{
    uint32_t v1, v7, v8, v10, v12, v13, v16, v18, v19, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32,
        v33, v34, v55, v59, v60;
    void *v2, *v14, *v17, *v20, *v30, *v45, *v46, *v48, *v54, *v57, *v61, *v62;
    int8_t v3, v11, v21, v50;
    struct s_142742ba0_2 *v4;
    bool v5, v52;
    uint64_t v6, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v47, v53, v56;
    uint8_t v9;
    uint128_t v15, v58;
    struct s_1403c9020_0 *v49, *v51;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;

    for (;;) {
        if (a1->f0x0_32 == 0) {
            v1 = 0;
            v2 = (void *)a1->f0x8_64;
        } else {
            v3 = a3->f0xf_8;
            v4 = (struct s_142742ba0_2 *)a3->f0x0_64;
            v5 = v3 < 0;
            v6 = sub_144db9200(v5 ? (uint64_t)a3 : (v4 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v4), v5 ? (uint64_t)((uint32_t)(uint8_t)v3 & 0x7f) : (uint64_t)a3->f0x8_16);
            v7 = a1->f0x0_32;
            v8 = a3->f0x8_16;
            v2 = (void *)a1->f0x8_64;
            v9 = (uint8_t)v6 & 0x7f;
            local_ac = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | v9;
            v10 = v7 - 1;
            local_b0 = v10;
            v11 = a3->f0xf_8;
            v12 = v11 < 0 ? (uint32_t)(uint8_t)v11 & 0x7f : v8;
            v13 = ((uint32_t)v6 >> 7) & v10;
            for (;;) {
                v14 = v2 + (uint64_t)v13 * 528;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = v14 + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        v20 = v17 + (v19 << 5);
                        v21 = *(uint8_t *)(v20 + 15);
                        if ((v21 < 0 ? (uint32_t)(uint8_t)v21 & 0x7f : (uint32_t)*(uint16_u *)(v20 + 8)) == 0 || v12 == 0) goto continue_b8;
                        if ((uint8_t)sub_14221cc00(v20, a3) == 0) goto continue_b8;
                        v22 = v19 | (v13 << 4);
                        v23 = v7 << 4;
                        if (v22 != v23) {
                            v24 = v22;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v24 >> 4) * 528 + (v24 & 0xf)))) break;
                                v25 = v24 + 1;
                                if (v23 == v25) {
                                    v24 = v23;
                                    break;
                                }
                                v24 = v25;
                            }
                        } else {
                            v24 = v22;
                        }
                        a2->f0x8_32 = v23;
                        a2->f0xc_32 = v24;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_b8:
                        v26 = (v18 - 1) & v18;
                        v18 = v26;
                    } while (v18 != 0);
                }
                v27 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v27 != 0) break;
                v13 = (v13 + 1) & v10;
            }
            if (a1->f0x4_32 != v7 * 1392 / 100) {
                v28 = ctz32(v27);
                v29 = (v13 << 4) | v28;
                *(uint8_t *)(v14 + v28) = v9;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v30 = (void *)a1->f0x8_64;
                v31 = a1->f0x0_32 << 4;
                if (v29 == v31) {
                    v32 = v29;
                } else {
                    v32 = v29;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v30 + (uint64_t)(v32 >> 4) * 528 + (v32 & 0xf)))) break;
                        v33 = v32 + 1;
                        if (v31 == v33) {
                            v32 = v31;
                            break;
                        }
                        v32 = v33;
                    }
                }
                a2->f0x0_64 = (uint64_t)v30;
                a2->f0x8_32 = v31;
                a2->f0xc_32 = v32;
                a2->f0x10_8 = 1;
                break;
            }
            v1 = v7;
        }
        local_b8 = (uint64_t)v2;
        v34 = (v1 * 1392 / 100) << 1;
        v35 = mulhi_u64((uint64_t)(v34 < 17 ? 16 : v34) * 100 + 86, 0x2f149902f149903) - 1;
        v36 = (v35 >> 1) | v35;
        v37 = (v36 >> 2) | v36;
        v38 = (v37 >> 4) | v37;
        v39 = (v38 >> 8) | v38;
        v40 = ((v39 >> 16) | v39) + 1;
        v41 = (v40 >> 4) * 528;
        v42 = sub_144d9c140(16, v41);
        a1->f0x8_64 = v42;
        a1->f0x0_32 = (uint32_t)(v40 >> 4);
        v43 = 0;
        do {
            *(uint64_u *)(v42 + v43) = 0x8080808080808080;
            *(uint64_u *)((void *)(v42 + v43) + 8) = 0x8080808080808080;
            v43 = v43 + 528;
        } while (v41 != v43);
        if (v1 != 0) {
            v44 = (uint64_t)v1 * 528 + (uint64_t)v2;
            v45 = v2;
            do {
                v46 = v45 + 16;
                v47 = 0;
                do {
                    v48 = v45 + v47;
                    if (sub_overflow_s8(0, *(uint8_t *)v48)) goto continue_b24;
                    v49 = v46 + (v47 << 5);
                    v50 = *(uint8_t *)((void *)v49 + 15);
                    v51 = *(ptr_u *)v49;
                    v52 = v50 < 0;
                    v53 = sub_144db9200(v52 ? (uint64_t)v49 : (v51 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v51), v52 ? (uint64_t)((uint32_t)(uint8_t)v50 & 0x7f) : (uint64_t)*(uint16_u *)((void *)v49 + 8));
                    v54 = (void *)a1->f0x8_64;
                    v55 = a1->f0x0_32 - 1;
                    v56 = ((uint32_t)v53 >> 7) & v55;
                    for (;;) {
                        v57 = v54 + v56 * 528;
                        v58 = *(uint128_t *)v57;
                        v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                        if (v59 != 0) break;
                        v56 = ((uint32_t)v56 + 1) & v55;
                    }
                    v60 = ctz32(v59);
                    v61 = (void *)v49 + 16;
                    *(uint8_t *)(v57 + v60) = (uint8_t)v53 & 0x7f;
                    v62 = v57 + (v60 << 5);
                    *(uint128_u *)(v62 + 16) = *(uint128_u *)v49;
                    *(uint128_u *)v49 = 0;
                    *(uint128_u *)(v62 + 32) = *(uint128_u *)v61;
                    *(uint128_u *)v61 = 0;
                    *(uint8_t *)v48 = 128;
                    sub_1403c9020(v61);
                    sub_1403c9020(v49);
                continue_b24:
                    v47 = v47 + 1;
                } while (v47 != 16);
                v45 = v45 + 528;
            } while ((uint64_t)v45 != v44);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}

void sub_142742ff0(struct s_142742ff0_0 *a1)
{
    int8_t v1, v17;
    struct s_142742ff0_32 *v2, *v6;
    struct s_1403c9020_0 *v3;
    uint32_t v4, v5, v7, v13, v14, v21, v22, v36, v37, v50, v52, v54;
    uint64_t v8, v10, v16, v20, v23, v24, v26, v27, v29, v31, v38, v39, v46, v47, v48, v51, v55;
    void *v9, *v11, *v25, *v28, *v30, *v32, *v33, *v34, *v40, *v41, *v42, *v43, *v44, *v45, *v49, *v53,
        *v56;
    uint128_t v12, v35;
    struct s_142742ff0_33 *v15, *v18;
    bool v19;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[17];

    v1 = a1->f0x1f_8;
    v2 = *(ptr_u *)&g_14abcd238;
    v3 = (void *)a1 + 16;
    if ((v1 < 0 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a1->f0x18_16) == 0) {
        v4 = (uint32_t)sub_142742a60((void *)v2 + 32, a1);
        if (v4 == -1) {
            sub_1403c9020(v3);
            sub_1403c9020(a1); return;
        }
        local_80 = (uint64_t)v3;
        local_78 = (uint64_t)a1;
        v5 = v4 >> 4;
        *(uint32_u *)local_90 = v4 & 0xf;
        local_88 = (uint64_t)v2;
        v6 = v2;
        v7 = v5;
        for (;;) {
            v8 = v5;
            v9 = (void *)v6->f0x28_64;
            v10 = v8 * 528;
            v11 = v9 + v10;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
            v14 = v13 == 0 ? 16 : ctz32(v13);
            if (v5 != v7) {
                if (v14 == 0) break;
                v15 = v11 + 16;
                v16 = 0;
                for (;;) {
                    v17 = v15->f0xf_8;
                    v18 = (struct s_142742ff0_33 *)v15->f0x0_64;
                    v19 = v17 < 0;
                    v20 = sub_144db9200(v19 ? (uint64_t)v15 : (v18 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v18), v19 ? (uint64_t)((uint32_t)(uint8_t)v17 & 0x7f) : (uint64_t)v15->f0x8_16);
                    v21 = v2->f0x20_32;
                    v22 = (v21 - 1) & ((uint32_t)v20 >> 7);
                    if (v7 - v22 + (v7 < v22 ? v21 : 0) <= (v5 >= v22 ? 0 : v21) + (v5 - v22)) break;
                    v16 = v16 + 1;
                    if (v14 == v16) {
                        v23 = v14;
                        v6 = (struct s_142742ff0_32 *)local_88;
                        goto L_b17;
                    }
                    v15 = (void *)v15 + 32;
                }
                v24 = *(uint32_u *)local_90;
                v25 = *(ptr_u *)(local_88 + 40);
                v26 = v16 << 5;
                v27 = (uint64_t)v7 * 528 + (uint64_t)v25;
                v28 = v25 + v10;
                *(uint8_t *)(v24 + v27) = *(uint8_t *)(v28 + v16);
                v29 = (v24 << 5) + v27;
                v30 = (void *)(v29 + 16);
                *(ptr_u *)local_90 = v30;
                ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(v30, 0);
                v31 = v26 + (uint64_t)v28;
                v32 = (void *)(v31 + 16);
                v33 = (void *)(v29 + 32);
                v6 = (struct s_142742ff0_32 *)local_88;
                *(uint128_u *)*(uint64_u *)local_90 = *(uint128_u *)v32;
                *(uint128_u *)v32 = 0;
                sub_1403c9020(v33);
                v34 = (void *)(v31 + 32);
                *(uint128_u *)v33 = *(uint128_u *)v34;
                *(uint128_u *)v34 = 0;
                v11 = (void *)(v6->f0x28_64 + v10);
                v35 = *(uint128_t *)v11;
                v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                v23 = v36 == 0 ? 16 : ctz32(v36);
            } else {
                v23 = v14;
                v16 = *(uint32_u *)local_90;
            }
            v37 = v23 - 1;
            if (v37 != (uint32_t)v16) {
                *(uint32_u *)local_90 = v37;
                v38 = (uint32_t)v16;
                v39 = (uint64_t)v37 << 5;
                *(uint8_t *)(v11 + v38) = *(uint8_t *)(v11 + v37);
                v40 = v11 + (v38 << 5);
                v41 = v40 + 16;
                sub_1403c9020(v41);
                v42 = v11 + v39;
                v43 = v42 + 16;
                *(uint128_u *)v41 = *(uint128_u *)v43;
                v44 = v40 + 32;
                v6 = (struct s_142742ff0_32 *)local_88;
                *(uint128_u *)v43 = 0;
                sub_1403c9020(v44);
                v45 = v42 + 32;
                *(uint128_u *)v44 = *(uint128_u *)v45;
                *(uint128_u *)v45 = 0;
                v7 = v8;
            } else {
                *(uint32_u *)local_90 = v16;
                v7 = v8;
            }
        L_b17:
            if ((uint32_t)v23 != 16) {
                v9 = (void *)v6->f0x28_64;
                break;
            }
            v5 = (v5 + 1) & (v2->f0x20_32 - 1);
        }
        v46 = (uint64_t)v7 * 528 + (uint64_t)v9;
        v47 = *(uint32_u *)local_90;
        *(uint8_t *)(v47 + v46) = 128;
        v48 = (v47 << 5) + v46;
        v49 = (void *)(v48 + 16);
        sub_1403c9020(v48 + 32);
        sub_1403c9020(v49);
        v6->f0x24_32 = v6->f0x24_32 - 1;
        v3 = (struct s_1403c9020_0 *)local_80;
        a1 = (struct s_142742ff0_0 *)local_78;
    } else {
        sub_142742ba0((void *)v2 + 32, local_70, a1);
        v50 = *(uint32_u *)&local_70[12];
        if (*(uint8_t *)&local_70[16] == 0) {
            v51 = v50 >> 4;
            v52 = v50 & 0xf;
            v53 = *(ptr_u *)local_70;
        } else {
            v53 = *(ptr_u *)local_70;
            v54 = v50 & 0xf;
            v51 = v50 >> 4;
            v55 = (v54 << 5) + (v51 * 528 + (uint64_t)v53);
            v56 = (void *)(v55 + 16);
            if ((int8_t)a1->f0xf_8 < 0) {
                *(uint128_u *)v56 = *(uint128_u *)a1;
            } else {
                sub_1401bd1f0(v56, a1->f0x0_64, a1->f0x8_16);
            }
            sub_1401bd1f0(v55 + 32, 0, 0);
            v52 = v54;
        }
        sub_14047eb00(v53 + v51 * 528 + (v52 << 5) + 32, v3);
    }
    sub_1403c9020(v3);
    sub_1403c9020(a1); return;
}

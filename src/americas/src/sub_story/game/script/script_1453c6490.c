#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453c6490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794e90.h"
#include "americas/src/sub_story/game/renderer/renderer_14080b790.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/animation/animation_14110fab0.h"
#include "americas/src/sub_story/game/streaming/streaming_141478120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"

void sub_1453c6490(struct s_1453c6490_0 *a1)
{
    uint32_t v1, v3, v4, v7, v8, v16, v18, v22, v24, v25, v26, v27, v29, v30, v33, v35, v36, v37, v38,
        v39, v41, v42, v43, v44, v46, v47, v50, v52, v53, v54, v55, v56, v60, v68, v75;
    uint64_t v2, v5, v13, v14, v15, v19, v20, v57, v61, v62, v65, v67, v69, v70, v73, v77, v78;
    struct s_1453c6490_33 *v6;
    void *v9, *v10, *v17, *v21, *v23, *v31, *v34, *v40, *v48, *v51, *v59, *v63, *v64, *v66, *v71, *v72,
        *v74;
    struct s_144f4a270_0 *v11;
    struct s_14080b790_0 *v12;
    uint128_t v28, v32, v45, v49;
    struct s_1453c6490_32 *v58;
    struct s_141110a20_0 *v76;
    uint8_t local_43;
    uint8_t local_42;
    uint8_t local_41;

    v1 = a1->f0xb1c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(uint32_u *)((void *)a1 + (v2 << 2) + 2848);
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 != 0x1ffff) {
                v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                if (v6 != NULL) {
                    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                    if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                        v8 = v6->f0x30_32;
                        if ((v7 & v8) == v8) {
                            v9 = (void *)v6->f0x0_64;
                            if (v9 != NULL) {
                                v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
                                v11 = (struct s_144f4a270_0 *)sub_144f4a2a0(*(uint8_t *)(v10 + 48), *(uint32_u *)(v10 + 156));
                                if (v11 != NULL) {
                                    v12 = (struct s_14080b790_0 *)sub_144f4a270(v11, a1->f0xbe0_32);
                                    if (v12 != NULL) {
                                        sub_14080b790(v12);
                                        v3 = a1->f0xb1c_32;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    a1->f0xbe0_64 = 0xffffffff;
    a1->f0xbec_32 = 0;
    a1->f0xc50_32 = 0;
    *(v256_u *)((void *)a1 + 3072) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 3088) = v256(0, 0, 0, 0);
    a1->f0xc44_32 = 0;
    a1->f0xc48_8 = 0;
    a1->f0xc4a_16 = 0;
    a1->f0xbf0_64 = 0x3ffffffff;
    a1->f0xc54_64 = 0;
    a1->f0xc60_32 = 0xffffffff;
    a1->f0xc5b_32 = 0;
    local_43 = 0;
    v13 = sub_144da2350((void *)a1 + 3172);
    *(uint8_t *)v13 = (uint8_t)sub_1453c6a60(&local_43);
    a1->f0xc68_64 = sub_144da2350(0);
    local_42 = 1;
    v14 = sub_144da2350((void *)a1 + 3173);
    *(uint8_t *)v14 = (uint8_t)sub_1453c6a60(&local_42);
    local_41 = 0;
    v15 = sub_144da2350((void *)a1 + 3174);
    *(uint8_t *)v15 = (uint8_t)sub_1453c6a60(&local_41);
    a1->f0xc40_32 = 2;
    a1->f0xc38_64 = 0;
    a1->f0xc4c_8 = 0;
    a1->f0xc30_32 = 0;
    a1->f0xc34_16 = 0;
    if (a1->f0x8dc_32 != 0) {
        v16 = *(uint32_u *)&g_14a1e78e0;
        if (v16 != 0) {
            v17 = (void *)a1 + 2272;
            v18 = v16;
            v19 = 0;
            v20 = v16;
            for (;;) {
                if (v18 != 0) {
                    v21 = *(ptr_u *)&g_14a1e78e8;
                    v22 = v18 - 1;
                    v23 = v17 + v19 * 20;
                    v24 = *(uint32_u *)v23;
                    v25 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
                    v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
                    v27 = (v26 >> 16) ^ v26;
                    v28 = (uint8_t)v27 & 0x7f;
                    v29 = v27 >> 7;
                    for (;;) {
                        v30 = v29 & v22;
                        v31 = v21 + (uint64_t)v30 * 272;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v33 != 0) {
                            v34 = v31 + 16;
                            v35 = (uint16_t)v33;
                            do {
                                v36 = ctz32(v35);
                                if (*(uint32_u *)(v34 + (v36 << 4)) != v24) goto continue_1453c692c;
                                v37 = v36 | (v30 << 4);
                                if (v37 == -1) goto break_b29;
                                sub_140794e90(&g_14a1e78e0, v37);
                                v20 = *(uint32_u *)&g_14a1e78e0;
                                goto break_b29;
                            continue_1453c692c:
                                v38 = (v35 - 1) & v35;
                                v35 = v38;
                            } while (v35 != 0);
                        }
                        if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                        v29 = v30 + 1;
                    }
                break_b29:
                    if ((uint32_t)v20 == 0) {
                        v20 = 0;
                        v18 = 0;
                    } else {
                        v39 = *(uint32_u *)(v23 + 4);
                        v40 = *(ptr_u *)&g_14a1e78e8;
                        v41 = v20 - 1;
                        v42 = ((v39 >> 16) ^ v39) * 0x85ebca6b;
                        v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35;
                        v44 = (v43 >> 16) ^ v43;
                        v45 = (uint8_t)v44 & 0x7f;
                        v46 = v44 >> 7;
                        for (;;) {
                            v47 = v46 & v41;
                            v48 = v40 + (uint64_t)v47 * 272;
                            v49 = *(uint128_t *)v48;
                            v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v50 != 0) {
                                v51 = v48 + 16;
                                v52 = (uint16_t)v50;
                                do {
                                    v53 = ctz32(v52);
                                    if (*(uint32_u *)(v51 + (v53 << 4)) != v39) goto continue_1453c6950;
                                    v54 = v53 | (v47 << 4);
                                    if (v54 == -1) {
                                        v18 = v20;
                                        goto L_b37;
                                    }
                                    sub_140794e90(&g_14a1e78e0, v54);
                                    v20 = *(uint32_u *)&g_14a1e78e0;
                                    v18 = v20;
                                    goto L_b37;
                                continue_1453c6950:
                                    v55 = (v52 - 1) & v52;
                                    v52 = v55;
                                } while (v52 != 0);
                            }
                            if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) break;
                            v46 = v47 + 1;
                        }
                        v18 = v20;
                    }
                }
            L_b37:
                v19 = v19 + 1;
                if (v19 >= a1->f0x8dc_32) break;
            }
        }
    }
    a1->f0xb1c_32 = 0;
    v56 = a1->f0x4_32;
    if (v56 != 0) {
        v57 = (uint64_t)a1 + (uint64_t)v56 * 80 + 8;
        v58 = (void *)a1 + 8;
        for (;;) {
            v59 = (void *)v58->f0x10_64;
            v60 = v58->f0xc_32;
            if (v60 != 0) {
                v61 = (uint64_t)v60 * 176;
                v62 = 0;
                for (;;) {
                    v63 = v59 + v62;
                    *(uint32_u *)(v63 + 108) = 0;
                    v64 = v63 + 112;
                    v65 = *(uint64_u *)v64;
                    if (v65 != 0) {
                        sub_144d9c130(v65);
                    }
                    *(uint32_u *)(v63 + 104) = 0;
                    *(uint64_u *)v64 = 0;
                    *(uint32_u *)(v63 + 92) = 0;
                    v66 = v63 + 96;
                    v67 = *(uint64_u *)v66;
                    if (v67 != 0) {
                        sub_144d9c130(v67);
                    }
                    *(uint32_u *)(v63 + 88) = 0;
                    *(uint64_u *)v66 = 0;
                    v62 = v62 + 176;
                    if (v61 == v62) break;
                }
                v59 = (void *)v58->f0x10_64;
            }
            v58->f0xc_32 = 0;
            if (v59 != NULL) {
                sub_144d9c130(v59);
            }
            v58->f0x8_32 = 0;
            v58->f0x10_64 = 0;
            v58 = (void *)v58 + 80;
            if ((uint64_t)v58 == v57) break;
        }
    }
    a1->f0x4_32 = 0;
    a1->f0x50c_32 = 0;
    v68 = a1->f0x754_32;
    if (v68 != 0) {
        v69 = ((uint64_t)v68 << 3) + ((uint64_t)v68 << 4);
        v70 = 0;
        for (;;) {
            v71 = (void *)a1 + v70;
            *(uint32_u *)(v71 + 1892) = 0;
            v72 = v71 + 1896;
            v73 = *(uint64_u *)v72;
            if (v73 != 0) {
                sub_144d9c130(v73);
            }
            *(uint32_u *)(v71 + 1888) = 0;
            *(uint64_u *)v72 = 0;
            v70 = v70 + 24;
            if (v69 == v70) break;
        }
    }
    a1->f0x754_32 = 0;
    a1->f0x8dc_32 = 0;
    v74 = (void *)a1 + 2432;
    *(uint128_t *)((void *)a1 + 2816) = 0;
    a1->f0xb0e_64 = 0;
    v75 = a1->f0x9d4_32;
    if (v75 != 0) {
        v76 = (void *)a1 + 2520;
        v77 = (uint64_t)v75 << 5;
        for (;;) {
            sub_141110a20(v76);
            v76 = (void *)v76 + 32;
            v78 = v77 - 32;
            if (v77 == 32) break;
            v77 = v78;
        }
    }
    a1->f0x9d4_32 = 0;
    a1->f0xadc_32 = 0;
    sub_1453c6a70(v74);
    a1->f0x9a0_32 = 0x7f7fffff;
    a1->f0x9a4_8 = 0;
    sub_1453c6a70((void *)a1 + 2472);
    a1->f0x9c8_32 = 0x7f7fffff;
    a1->f0x9cc_8 = 0;
    return;
}

int8_t sub_1453c6a60(void *a1)
{
    return *(uint8_t *)a1;
}

void sub_1453c6a70(struct s_1453c6a70_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    a1->f0x8_64 = 0;
    a1->f0x18_32 = 0xffffffff;
    return;
}

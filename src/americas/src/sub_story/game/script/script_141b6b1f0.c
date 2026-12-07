#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b6b1f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/renderer/renderer_1417875f0.h"
#include "americas/src/sub_story/game/script/script_141fbc9e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"

void *sub_141b6b1f0(struct s_141b6b1f0_0 *a1, uint32_t a2, uint32_t a3, struct s_141b6b1f0_3 *a4)
{
    uint32_t v1, v5, v12, v14, v16, v20, v22, v23, v26, v28, v29, v31, v33, v34, v35, v37, v40, v42, v43,
        v46, v48, v49, v51, v52, v60, v61, v62;
    uint64_t v2, v7, v17, v18, v19, v38, v39, v56, v58, v64;
    struct s_141b6b1f0_34 *v3;
    uint16_t v4, v54;
    struct s_141b6b1f0_35 *v6, *v8;
    int64_t v9;
    void *v10, *v15, *v24, *v27, *v30, *v36, *v44, *v47, *v50, *v59, *v63;
    struct s_141b6b1f0_36 *v11;
    int32_t v13;
    uint128_t v21, v25, v41, v45;
    struct s_141b6b1f0_40 *v32;
    struct s_141b6b1f0_38 *v53;
    struct s_141b6b1f0_39 *v55, *v57;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a4->f0x10_32;
    local_4c = a2;
    sub_140004b40(&g_149df78b0);
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    }
    v3 = (struct s_141b6b1f0_34 *)sub_14546c500();
    sub_140004b40(&g_149df78b0);
    v4 = v3->f0x13110_16;
    if (v4 == 0) {
        sub_144d9dab0(&g_149df78b0);
        v2 = 0;
        v5 = 0;
    } else {
        v6 = (struct s_141b6b1f0_35 *)v3->f0x13108_64;
        v7 = v4;
        v8 = v6;
        v9 = v4;
        do {
            v7 = v7 >> 1;
            v10 = (void *)v8 + v7 * 112;
            if (*(int32_u *)v10 < (int32_t)v2) {
                v7 = ~v7 + v9;
                v8 = v10 + 112;
            }
            v9 = v7;
        } while (v9 > 0);
        if ((uint64_t)v8 == (uint64_t)v6 + (uint64_t)v4 * 112) {
            sub_144d9dab0(&g_149df78b0);
            v2 = 0;
            v5 = 0;
        } else if (v8->f0x0_32 != (uint32_t)v2) {
            sub_144d9dab0(&g_149df78b0);
            v2 = 0;
            v5 = 0;
        } else {
            sub_144d9dab0(&g_149df78b0);
            v11 = (struct s_141b6b1f0_36 *)sub_14546c500();
            sub_140004b40(&g_149df78b0);
            v12 = v11->f0x130f0_32;
            if (v12 == 0) {
                sub_144d9dab0(&g_149df78b0);
            } else {
                v13 = v8->f0xc_32;
                v14 = v8->f0x8_32;
                v15 = (void *)v11->f0x130f8_64;
                v16 = v12 - 1;
                v17 = (int64_t)v13 << 32;
                v18 = ((v17 >> 33) ^ (v17 + v14)) * 0xff51afd7ed558ccd;
                v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
                v20 = (v19 >> 33) ^ v19;
                v21 = (uint8_t)v20 & 0x7f;
                v22 = v20 >> 7;
                for (;;) {
                    v23 = v22 & v16;
                    v24 = v15 + (uint64_t)v23 * 656;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v26 != 0) {
                        v27 = v24 + 16;
                        v28 = (uint16_t)v26;
                        do {
                            v29 = ctz32(v28);
                            v30 = v27 + (uint64_t)v29 * 40;
                            if (*(uint32_u *)v30 != v14 || *(uint32_u *)(v30 + 4) != (uint32_t)v13) goto continue_141b6b37e;
                            v31 = (v23 << 4) | v29;
                            sub_144d9dab0(&g_149df78b0);
                            if (v31 == -1) {
                                v2 = 0;
                                v5 = local_4c;
                                goto L_b19;
                            }
                            v32 = *(ptr_u *)(v15 + (uint64_t)(v31 >> 4) * 656 + (uint64_t)(v29 & 0xf) * 40 + 24);
                            if (v32 == NULL) {
                                v2 = 0;
                                v5 = local_4c;
                                goto L_b19;
                            }
                            if (v32->f0x15_8 != 0) {
                                v5 = local_4c;
                                goto L_b19;
                            }
                            v2 = 0;
                            v5 = local_4c;
                            goto L_b19;
                        continue_141b6b37e:
                            v33 = (v28 - 1) & v28;
                            v28 = v33;
                        } while (v28 != 0);
                    }
                    if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
                    v22 = v23 + 1;
                }
                sub_144d9dab0(&g_149df78b0);
            }
            v2 = 0;
            v5 = local_4c;
        }
    }
L_b19:
    v34 = a1->f0x13050_32;
    if (v34 == 0) {
        v35 = 0xffffffff;
        v36 = (void *)a1->f0x13058_64;
    } else {
        v37 = v34 - 1;
        v38 = (((uint32_t)v2 >> 1) ^ (v5 | (v2 << 32))) * 0xff51afd7ed558ccd;
        v36 = (void *)a1->f0x13058_64;
        v39 = ((v38 >> 33) ^ v38) * 0xc4ceb9fe1a85ec53;
        v40 = (v39 >> 33) ^ v39;
        v41 = (uint8_t)v40 & 0x7f;
        v42 = v40 >> 7;
        for (;;) {
            v43 = v42 & v37;
            v44 = v36 + (uint64_t)v43 * 208;
            v45 = *(uint128_t *)v44;
            v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v46 != 0) {
                v47 = v44 + 16;
                v48 = (uint16_t)v46;
                do {
                    v49 = ctz32(v48);
                    v50 = v47 + (uint64_t)v49 * 12;
                    if (*(uint32_u *)v50 == v5 && *(uint32_u *)(v50 + 4) == (uint32_t)v2) {
                        v35 = v49 | (v43 << 4);
                        goto break_b29;
                    }
                    v51 = (v48 - 1) & v48;
                    v48 = v51;
                } while (v48 != 0);
            }
            if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) {
                v35 = 0xffffffff;
                break;
            }
            v42 = v43 + 1;
        }
    }
break_b29:
    v52 = *(uint32_u *)(v35 != -1 ? (v35 == -1 ? 0 : (uint64_t)(v35 >> 4) * 208 + (uint64_t)v36 + (uint64_t)(v35 & 0xf) * 12 + 16) + 8 : (uint64_t)&g_147bc51c8);
    sub_144d9dab0(&g_149df78b0);
    local_48 = 0;
    if ((uint32_t)sub_141fbc9e0(a1, v52, &local_48) != 2) {
        return NULL;
    }
    if (*(uint32_u *)(local_48 + 72) != 0xdd245b9c) {
        return NULL;
    }
    v53 = (struct s_141b6b1f0_38 *)a4->f0x0_64;
    v54 = v53->f0xd8_16;
    if (v54 == 0) {
        return NULL;
    }
    v55 = (struct s_141b6b1f0_39 *)v53->f0xd0_64;
    v56 = v54;
    v57 = v55;
    do {
        v58 = v56 >> 1;
        v59 = (void *)v57 + ((v58 + (v56 & 0xfffffffffffffffe)) << 3);
        v60 = *(uint32_u *)v59;
        v56 = v60 >= a3 ? v58 : ~v58 + v56;
        v57 = (struct s_141b6b1f0_39 *)(v60 < a3 ? (uint64_t)v59 + 24 : (uint64_t)v57);
    } while ((int64_t)v56 > 0);
    if ((uint64_t)v57 == (uint64_t)v55 + (uint64_t)v54 * 24 || v57->f0x0_32 != a3) {
        return NULL;
    }
    v61 = v57->f0xc_32;
    if (v61 == 0) {
        return NULL;
    }
    v62 = local_4c;
    v63 = (void *)v57->f0x10_64;
    v64 = (uint64_t)v61 << 3;
    while (*(uint32_u *)v63 != v62 && *(uint32_u *)(v63 + 4) != v62) {
        if (v64 == 8) {
            return NULL;
        }
        v63 = v63 + 8;
        v64 = v64 - 8;
    }
    return v63;
}

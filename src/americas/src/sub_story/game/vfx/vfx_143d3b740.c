#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143d3b740.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140450610.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a97f90.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef9a50.h"
#include "americas/src/sub_story/game/animation/animation_140fad9a0.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"

void sub_143d3b740(struct s_143d3b740_0 *a1, struct s_143d3b740_1 *a2)
{
    struct s_143d3b740_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v20, v21, v24, v26, v30, v32, v34,
        v36, v37, v40, v41, v42, v43, v44;
    uint64_t v3, v25, v28, v29, v31, v48, v49;
    struct s_143d3b740_34 *v4;
    void *v10, *v14, *v22, *v33, *v38, *v47, *v50;
    uint128_t v11, v15, v35, v39;
    uint8_t v23, v27;
    struct s_143d3b740_35 *v45;
    int64_t v46;

    v1 = (struct s_143d3b740_32 *)a1->f0x58_64;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        v3 = v2;
        v4 = NULL;
    } else {
        v5 = v2 - 1;
        v6 = *(uint32_u *)(*(uint64_u *)&g_146c4ff98 + 104);
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (void *)v1->f0x28_64;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = v9 >> 7;
        for (;;) {
            v13 = v12 & v5;
            v14 = v10 + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v6) goto continue_143d3b7ec;
                    v19 = (v13 << 4) | v18;
                    if (v19 == -1) {
                        v3 = v5;
                        v4 = NULL;
                        goto break_b11;
                    }
                    v3 = *(uint32_u *)(v10 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20);
                    v4 = *(ptr_u *)(v1->f0x18_64 + (v3 << 3));
                    goto break_b11;
                continue_143d3b7ec:
                    v20 = (v17 - 1) & v17;
                    v17 = v20;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v3 = v5;
                v4 = NULL;
                break;
            }
            v12 = v13 + 1;
        }
    }
break_b11:
    v21 = a2->f0x8_32;
    v22 = (void *)a1 + 16;
    if (v21 == 0) {
        if (a1->f0x60_8 == 0) {
            return;
        }
        sub_140ef9aa0(v22); return;
    }
    v23 = 1;
    v24 = 1;
    v25 = 0;
    v26 = v21;
    v27 = 0;
    for (;;) {
        if (v24 == 0) {
            v28 = v23;
            v24 = 0;
        } else {
            v29 = 0;
            do {
                v30 = *(uint32_u *)(a2->f0x0_64 + (v29 << 2));
                if (v30 == 0 || v30 == *(uint32_u *)(a1->f0x58_64 + 8)) goto continue_b45;
                if (v4 == NULL) {
                    v31 = v30;
                } else {
                    v32 = v4->f0x8_32;
                    if (v32 == 0) {
                        v31 = v30;
                    } else {
                        v33 = (void *)v4->f0x10_64;
                        v34 = v32 - 1;
                        v35 = (uint8_t)v30 & 0x7f;
                        v36 = v30 >> 7;
                        for (;;) {
                            v37 = v36 & v34;
                            v38 = v33 + (uint64_t)v37 * 144;
                            v39 = *(uint128_t *)v38;
                            v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v40 != 0) {
                                v41 = (uint16_t)v40;
                                do {
                                    v42 = ctz32(v41);
                                    if (*(uint32_u *)(v38 + ((uint64_t)v42 << 3) + 16) != v30) goto continue_143d3b903;
                                    v43 = (v37 << 4) | v42;
                                    if (v43 == -1) {
                                        v31 = v30;
                                        goto break_b28;
                                    }
                                    v31 = *(uint32_u *)(v33 + (uint64_t)(v43 >> 4) * 144 + ((uint64_t)(v42 & 0xf) << 3) + 20);
                                    goto break_b28;
                                continue_143d3b903:
                                    v44 = (v41 - 1) & v41;
                                    v41 = v44;
                                } while (v41 != 0);
                            }
                            if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) {
                                v31 = v30;
                                break;
                            }
                            v36 = v37 + 1;
                        }
                    }
                }
            break_b28:
                v45 = (struct s_143d3b740_35 *)sub_140450610(v31);
                if (v45 == NULL || v45->f0x40_32 == 0) goto continue_b45;
                if ((int32_t)v45->f0x14_32 < 1) goto continue_b45;
                v46 = 0;
                do {
                    v47 = *(ptr_u *)(v45->f0x18_64 + (v46 << 3));
                    if (v47 == NULL) goto continue_b40;
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v47, 2))(v47)   != 0xe6ce26ea) {
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v47, 2))(v47)   == 0xd60b2cf7) {
                            v48 = 16;
                        } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v47, 2))(v47)   == 0x634dea4c) {
                            v48 = 32;
                        } else {
                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v47, 2))(v47)   != 0x59cc72b8) {
                                if ((v27 & 1) != 0) goto continue_b40;
                                v49 = VCALL(v47, 2)(v47);
                                v50 = (void *)sub_140fae400((uint32_t)v49, a1->f0x58_64, v22);
                                if (v50 == NULL) goto continue_b40;
                                VCALL(v50, 0)(v50, 0);
                                sub_14107a070(v47, VCALL(v47, 1)(v47), 0, v50, 0);
                                a1->f0x60_8 = 1;
                                goto continue_b40;
                            }
                            v48 = 48;
                        }
                    } else {
                        v48 = 0;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(g_146546218 + v48)))(*(uint32_u *)(g_1465449b0 + (v25 << 2)), a1->f0x58_64, v47, v22)   != 0) {
                        a1->f0x60_8 = 1;
                    }
                continue_b40:
                    v46 = v46 + 1;
                } while (v46 < (int32_t)v45->f0x14_32);
                v26 = a2->f0x8_32;
            continue_b45:
                v29 = v29 + 1;
                v28 = v26;
            } while (v29 < v28);
            v24 = v28;
        }
        if ((v23 & 1) != 0) {
            v23 = 0;
            v25 = 1;
            v27 = 1;
        } else {
            break;
        }
    }
    if (a1->f0x60_8 == 0) {
        return;
    }
    sub_140ef9aa0(v22); return;
}

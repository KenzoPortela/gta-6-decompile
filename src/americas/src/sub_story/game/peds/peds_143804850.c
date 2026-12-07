#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143804850.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/network/network_142059720.h"
#include "americas/src/sub_story/game/animation/animation_143169820.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

void sub_143804850(struct s_143804850_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint32_t v1, v3, v4, v5, v6, v7, v10, v11, v14, v16, v17, v18, v23, v28, v32, v34, v44, v45, v46,
        v47, v49, v50, v51, v54, v56, v57, v58, v59, v60;
    void *v2, *v12, *v15, *v20, *v21, *v22, *v24, *v25, *v27, *v29, *v31, *v42, *v48, *v52, *v55;
    uint128_t v8, v9, v13, v53;
    uint64_t v19, v26, v33, v36, v40, v43;
    struct s_143804850_32 *v30, *v38, *v41;
    struct s_143804850_33 *v35;
    struct s_143169820_0 *v37;
    uint8_t v39;
    uint8_t local_150[16];
    uint8_t local_140[23];
    uint8_t local_129[89];
    uint8_t local_d0[104];

    if (a1->f0x124_32 == 0) {
        return;
    }
    v1 = a1->f0x120_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x128_64;
    v3 = v1 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v3;
        v12 = v2 + (uint64_t)v11 * 400;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v15 + (uint64_t)v17 * 24) != a2) goto continue_14380490d;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                *(uint32_u *)&local_150[12] = a2;
                v19 = v17 & 0xf;
                *(uint32_u *)&local_150[4] = a3;
                *(uint32_u *)&local_150[8] = a4;
                v20 = v2 + (uint64_t)(v18 >> 4) * 400;
                sub_140644b10(local_140, 2);
                sub_140644ef0();
                v21 = v20 + v19 * 24;
                v22 = v21 + 28;
                v23 = *(uint32_u *)v22;
                if (v23 != 0) {
                    v24 = v21 + 32;
                    v25 = *(ptr_u *)v24;
                    v26 = (uint64_t)local_129 & 0xfffffffffffffff0;
                    v27 = v25 + (uint64_t)v23 * 24;
                    v28 = v23;
                    do {
                        v29 = v25 + 16;
                        v30 = *(ptr_u *)v29;
                        if (v30 == NULL) {
                            v31 = v25 + 24;
                            if (v31 == v27) {
                                v32 = v28 - 1;
                                *(uint32_u *)v22 = v32;
                                v28 = v32;
                                goto continue_b28;
                            }
                            do {
                                *(uint128_u *)(v31 - 24) = *(uint128_u *)v31;
                                *(uint64_u *)(v31 - 8) = *(uint64_u *)(v31 + 16);
                                v31 = v31 + 24;
                            } while (v31 != v27);
                            v33 = *(uint32_u *)v22;
                        } else {
                            sub_1454bfed0(local_150, v30->f0x4_32);
                            v34 = *(uint32_u *)local_150;
                            if (v34 != 0) {
                                v35 = (struct s_143804850_33 *)sub_144f61f30(v34);
                                if (v35 != NULL) {
                                    if (v35->f0x344_8 != 7) {
                                        v36 = sub_144f61f30(*(uint32_u *)local_150) + 836;
                                        if (*(uint8_t *)v36 != 4 && *(uint8_t *)v36 != 5 && *(uint8_t *)v36 != 6) {
                                            v37 = (struct s_143169820_0 *)sub_144f61f30(*(uint32_u *)local_150);
                                            v38 = *(ptr_u *)v29;
                                            v39 = a5;
                                            *(uint64_u *)&local_129[81] = 0;
                                            *(uint128_u *)&local_129[65] = 0;
                                            *(uint64_u *)&local_d0[96] = 0;
                                            *(uint128_u *)&local_d0[80] = 0;
                                            sub_143169820(v37, v38->f0x0_32, local_d0, *(uint32_u *)&local_150[4], *(uint32_u *)&local_150[8], v39);
                                            v40 = *(uint64_u *)&local_129[81];
                                            if (v40 != 0) {
                                                ((fn_t)v40)(v26);
                                            }
                                            v28 = *(uint32_u *)v22;
                                            v25 = v25 + 24;
                                            goto continue_b28;
                                        }
                                    }
                                }
                            }
                            v41 = *(ptr_u *)v29;
                            if (v41 != NULL) {
                                sub_14131d9d0(v41);
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 8);
                            }
                            *(uint64_u *)v29 = 0;
                            v42 = v25 + 24;
                            v33 = *(uint32_u *)v22;
                            v43 = v33 * 24 + *(uint64_u *)v24;
                            if ((uint64_t)v42 != v43) {
                                do {
                                    *(uint128_u *)(v42 - 24) = *(uint128_u *)v42;
                                    *(uint64_u *)(v42 - 8) = *(uint64_u *)(v42 + 16);
                                    v42 = v42 + 24;
                                } while ((uint64_t)v42 != v43);
                                v44 = *(uint32_u *)v22;
                                v45 = v44 - 1;
                                *(uint32_u *)v22 = v45;
                                v28 = v45;
                                goto continue_b28;
                            }
                        }
                        v46 = (uint32_t)v33 - 1;
                        *(uint32_u *)v22 = v46;
                        v28 = v46;
                    continue_b28:
                        v27 = (void *)((uint64_t)v28 * 24 + *(uint64_u *)v24);
                    } while (v25 != v27);
                    if (v28 != 0) goto L_b43;
                }
                v47 = a1->f0x120_32;
                if (v47 != 0) {
                    v48 = (void *)a1->f0x128_64;
                    v49 = *(uint32_u *)&local_150[12];
                    v50 = v47 - 1;
                    for (;;) {
                        v51 = v7 & v50;
                        v52 = v48 + (uint64_t)v51 * 400;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_eq8x16(v53, v9));
                        if (v54 != 0) {
                            v55 = v52 + 16;
                            v56 = (uint16_t)v54;
                            do {
                                v57 = ctz32(v56);
                                if (*(uint32_u *)(v55 + (uint64_t)v57 * 24) != v49) goto continue_143804b74;
                                v58 = v57 | (v51 << 4);
                                if (v58 == -1) goto L_b43;
                                sub_142059720((void *)a1 + 288, v58);
                                goto L_b43;
                            continue_143804b74:
                                v59 = (v56 - 1) & v56;
                                v56 = v59;
                            } while (v56 != 0);
                        }
                        if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) break;
                        v7 = v51 + 1;
                    }
                }
            L_b43:
                sub_140645130();
                sub_140644920(local_140);
                if (a1->f0x134_32 != 0 || a1->f0x124_32 != 0 || a1->f0x114_32 != 0) {
                    return;
                }
                sub_1437d2f70(a1);
                return;
            continue_14380490d:
                v60 = (v16 - 1) & v16;
                v16 = v60;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

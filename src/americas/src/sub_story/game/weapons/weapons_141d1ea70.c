#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1ea70.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/peds/peds_141faa1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d6420.h"

void sub_141d1ea70(uint64_t a1, uint8_t a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v7, v8, v11, v13, v14, v15, v17, v19, v20, v23, v24, v25, v26, v27, v28, v29,
        v35, v36, v37, v40, v41, v46, v47, v49, v51, v52, v53;
    void *v2, *v9, *v12, *v18, *v21, *v33, *v44;
    uint128_t v5, v6, v10, v22, v34, v45;
    struct s_141d1ea70_32 *v16;
    uint64_t v30, v31, v32, v38, v39, v42, v43, v48, v50;
    uint8_t local_69;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = *(uint32_u *)&g_14a922c08;
    local_60 = a1;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a922c10;
    v3 = v1 - 1;
    v4 = (uint32_t)a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = v2 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(v12 + (v14 << 4)) != a1) goto continue_141d1eaef;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return;
                }
                v16 = *(ptr_u *)(v2 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                if (v16 == NULL) {
                    return;
                }
                if ((v16->f0x24_8 & 1) == 0) {
                    return;
                }
                if (a2 == 0) {
                    v17 = *(uint32_u *)&g_147bd6168;
                    if (v17 == 0) {
                        return;
                    }
                    v18 = *(ptr_u *)&g_147bd6170;
                    v19 = v17 - 1;
                    for (;;) {
                        v20 = v4 & v19;
                        v21 = v18 + (uint64_t)v20 * 144;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_eq8x16(v22, v6));
                        if (v23 != 0) {
                            v24 = (uint16_t)v23;
                            do {
                                v25 = ctz32(v24);
                                if (*(uint64_u *)(v21 + ((uint64_t)v25 << 3) + 16) != a1) goto continue_141d1ebf8;
                                v26 = (v20 << 4) | v25;
                                if (v26 == -1) {
                                    return;
                                }
                                v27 = v26 >> 4;
                                v28 = v27;
                                v29 = v25 & 0xf;
                                v30 = v17;
                                for (;;) {
                                    v31 = v27;
                                    v32 = v31 * 144;
                                    v33 = v18 + v32;
                                    v34 = *(uint128_t *)v33;
                                    v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                                    v36 = v35 == 0 ? 16 : ctz32(v35);
                                    if (v27 != v28) {
                                        local_69 = a3;
                                        if (v36 == 0) {
                                            a3 = (a3 & 0xffffffffffffff00) | local_69;
                                            break;
                                        }
                                        v37 = v30 - 1;
                                        local_68 = v36;
                                        v38 = 0;
                                        for (;;) {
                                            v39 = (uint64_t)v33 + (v38 << 3) + 16;
                                            v40 = (*(uint32_u *)v39 >> 7) & v37;
                                            v41 = (v28 < v40 ? (uint32_t)v30 : 0) + (v28 - v40);
                                            if (v41 <= v27 - v40 + (v27 < v40 ? (uint32_t)v30 : 0)) break;
                                            v38 = v38 + 1;
                                            if (local_68 == v38) {
                                                v42 = v36;
                                                a3 = ((uint64_t)v41 & 0xffffffffffffff00) | local_69;
                                                goto L_b30;
                                            }
                                        }
                                        v43 = v29;
                                        v44 = v18 + (uint64_t)v28 * 144;
                                        *(uint8_t *)(v44 + v43) = *(uint8_t *)(v33 + v38);
                                        *(uint64_u *)(v44 + (v43 << 3) + 16) = *(uint64_u *)v39;
                                        v18 = *(ptr_u *)&g_147bd6170;
                                        v33 = v18 + v32;
                                        v45 = *(uint128_t *)v33;
                                        v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                                        v42 = v46 == 0 ? 16 : ctz32(v46);
                                        a3 = ((uint64_t)v46 & 0xffffffffffffff00) | local_69;
                                    } else {
                                        v42 = v36;
                                        v38 = v29;
                                    }
                                    v47 = v42 - 1;
                                    if (v47 != (uint32_t)v38) {
                                        v48 = (uint32_t)v38;
                                        *(uint8_t *)(v33 + v48) = *(uint8_t *)(v33 + v47);
                                        *(uint64_u *)(v33 + (v48 << 3) + 16) = *(uint64_u *)(v33 + ((uint64_t)v47 << 3) + 16);
                                        v18 = *(ptr_u *)&g_147bd6170;
                                        v28 = v31;
                                        v29 = v47;
                                    } else {
                                        v28 = v31;
                                        v29 = v38;
                                    }
                                L_b30:
                                    if ((uint32_t)v42 != 16) break;
                                    v49 = *(uint32_u *)&g_147bd6168;
                                    v27 = (v27 + 1) & (v49 - 1);
                                    v30 = v49;
                                }
                                *(uint8_t *)(v18 + (uint64_t)v28 * 144 + v29) = 128;
                                *(uint32_u *)&g_147bd616c = *(uint32_u *)&g_147bd616c - 1;
                                v50 = 0;
                                sub_1458d6420(v16, v50, a3); return;
                            continue_141d1ebf8:
                                v51 = (v24 - 1) & v24;
                                v24 = v51;
                            } while (v24 != 0);
                        }
                        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                            return;
                        }
                        v4 = v20 + 1;
                    }
                } else {
                    sub_141faa1d0(&g_147bd6168, local_58, &local_60);
                    if (*(uint8_t *)&local_58[16] != 1) {
                        return;
                    }
                    v52 = *(uint32_u *)&local_58[12];
                    *(uint64_u *)((uint64_t)(v52 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v52 & 0xf) << 3) + 16) = a1;
                    v50 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    a3 = (uint32_t)a3;
                }
                sub_1458d6420(v16, v50, a3); return;
            continue_141d1eaef:
                v53 = (v13 - 1) & v13;
                v13 = v53;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

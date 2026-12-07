#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141faab00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_141faab00(struct s_141faab00_0 *a1, uint64_t a2, uint8_t a3)
{
    void *v1, *v7, *v13, *v16, *v25, *v28, *v38, *v52, *v58, *v59;
    uint32_t v2, v3, v6, v8, v11, v12, v15, v17, v18, v19, v22, v23, v24, v27, v29, v30, v31, v32, v33,
        v34, v40, v41, v42, v48, v49, v55, v56, v60, v61, v62;
    uint64_t v4, v5, v20, v21, v35, v36, v37, v43, v45, v46, v47, v50, v51, v53, v57;
    uint128_t v9, v10, v14, v26, v39, v54;
    struct s_141faab00_32 *v44;
    uint8_t local_68[8];

    v1 = (void *)a1 + 24;
    sub_140004b40(v1);
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        return sub_144d9dab0(v1);
    }
    v3 = v2 - 1;
    v4 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (void *)a1->f0x10_64;
    v8 = v6 >> 7;
    v9 = (uint8_t)v6 & 0x7f;
    v10 = v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v11 = v8;
    for (;;) {
        v12 = v11 & v3;
        v13 = v7 + (uint64_t)v12 * 272;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v10));
        if (v15 != 0) {
            v16 = v13 + 16;
            v17 = (uint16_t)v15;
            do {
                v18 = ctz32(v17);
                if (*(uint64_u *)(v16 + (v18 << 4)) != a2) goto continue_141faad01;
                v19 = (v12 << 4) | v18;
                if (v19 == -1) {
                    return sub_144d9dab0(v1);
                }
                v20 = (uint64_t)(v19 >> 4) * 272 + (uint64_t)v7 + ((v18 & 0xf) << 4);
                v21 = v20 + ((uint64_t)((uint32_t)a3 >> 5) << 2) + 24;
                *(uint32_u *)v21 = *(uint32_u *)v21 & rol32(0xfffffffe, a3 & 0x1f);
                if (*(uint32_u *)(v20 + 24) != 0) {
                    return sub_144d9dab0(v1);
                }
                v22 = a1->f0x8_32;
                if (v22 == 0) {
                    return sub_144d9dab0(v1);
                }
                v23 = v22 - 1;
                for (;;) {
                    v24 = v8 & v23;
                    v25 = v7 + (uint64_t)v24 * 272;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_eq8x16(v26, v10));
                    if (v27 != 0) {
                        v28 = v25 + 16;
                        v29 = (uint16_t)v27;
                        do {
                            v30 = ctz32(v29);
                            if (*(uint64_u *)(v28 + (v30 << 4)) != a2) goto continue_141faad22;
                            v31 = (v24 << 4) | v30;
                            if (v31 == -1) {
                                return sub_144d9dab0(v1);
                            }
                            v32 = v31 >> 4;
                            v33 = v32;
                            v34 = v30 & 0xf;
                            v35 = v22;
                            for (;;) {
                                v36 = v32;
                                v37 = v36 * 272;
                                v38 = v7 + v37;
                                v39 = *(uint128_t *)v38;
                                v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                                v41 = v40 == 0 ? 16 : ctz32(v40);
                                if (v32 != v33) {
                                    if (v41 == 0) break;
                                    v42 = v35 - 1;
                                    v43 = 0;
                                    v44 = v38 + 16;
                                    for (;;) {
                                        v45 = v44->f0x0_64;
                                        v46 = ((v45 >> 33) ^ v45) * 0xff51afd7ed558ccd;
                                        v47 = v33;
                                        *(uint64_u *)local_68 = v46;
                                        *(uint64_u *)local_68 = *(uint64_u *)local_68 >> 33;
                                        *(uint64_u *)local_68 = *(uint64_u *)local_68 ^ v46;
                                        *(uint64_u *)local_68 = *(uint64_u *)local_68 * 0xc4ceb9fe1a85ec53;
                                        v48 = (((uint32_t)(*(uint64_u *)local_68 >> 33) ^ *(uint32_u *)local_68) >> 7) & v42;
                                        *(uint64_u *)local_68 = v47;
                                        v49 = *(uint64_u *)local_68;
                                        *(uint64_u *)local_68 = v49 - v48;
                                        *(uint32_u *)local_68 = (v49 < v48 ? (uint32_t)v35 : 0) + (uint32_t)*(uint64_u *)local_68;
                                        if (*(uint32_u *)local_68 <= (v32 < v48 ? (uint32_t)v35 : 0) + (v32 - v48)) break;
                                        v43 = v43 + 1;
                                        if (v41 == v43) {
                                            v50 = v41;
                                            goto L_b18;
                                        }
                                        v44 = (void *)v44 + 16;
                                    }
                                    v51 = v34;
                                    v52 = v7 + v47 * 272;
                                    *(uint8_t *)(v52 + v51) = *(uint8_t *)(v38 + v43);
                                    v53 = (v51 << 4) + (uint64_t)v52;
                                    *(uint64_u *)(v53 + 16) = v44->f0x0_64;
                                    *(uint32_u *)(v53 + 24) = v44->f0x8_32;
                                    v38 = (void *)(a1->f0x10_64 + v37);
                                    v54 = *(uint128_t *)v38;
                                    v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                                    v50 = v55 != 0 ? ctz32(v55) : 16;
                                } else {
                                    v50 = v41;
                                    v43 = v34;
                                }
                                v56 = v50 - 1;
                                if (v56 != (uint32_t)v43) {
                                    v57 = (uint32_t)v43;
                                    *(uint8_t *)(v38 + v57) = *(uint8_t *)(v38 + v56);
                                    v58 = v38 + ((uint64_t)v56 << 4);
                                    v59 = v38 + (v57 << 4);
                                    *(uint64_u *)(v59 + 16) = *(uint64_u *)(v58 + 16);
                                    *(uint32_u *)(v59 + 24) = *(uint32_u *)(v58 + 24);
                                    v33 = v36;
                                    v34 = v56;
                                } else {
                                    v33 = v36;
                                    v34 = v43;
                                }
                            L_b18:
                                v7 = (void *)a1->f0x10_64;
                                if ((uint32_t)v50 != 16) break;
                                v60 = a1->f0x8_32;
                                v32 = (v32 + 1) & (v60 - 1);
                                v35 = v60;
                            }
                            *(uint8_t *)(v7 + (uint64_t)v33 * 272 + v34) = 128;
                            a1->f0xc_32 = a1->f0xc_32 - 1;
                            return sub_144d9dab0(v1);
                        continue_141faad22:
                            v61 = (v29 - 1) & v29;
                            v29 = v61;
                        } while (v29 != 0);
                    }
                    if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                        return sub_144d9dab0(v1);
                    }
                    v8 = v24 + 1;
                }
            continue_141faad01:
                v62 = (v17 - 1) & v17;
                v17 = v62;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return sub_144d9dab0(v1);
}

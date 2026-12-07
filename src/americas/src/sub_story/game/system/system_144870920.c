#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144870920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/task/ai_14173bdc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144870920(uint64_t a1, struct s_144870930_1 *a2)
{
    sub_144870930(a1, a2); return;
}

void sub_144870930(uint64_t a1, struct s_144870930_1 *a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v17, v19;
    uint64_t v3, v5, v18, v20, v21, v23;
    void *v4, *v10, *v13, *v22;
    uint128_t v7, v11;
    uint64_t local_58;
    uint8_t local_50[17];
    uint8_t local_38[24];

    v1 = *(uint32_u *)&g_14a9f3de8;
    local_58 = a1;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v4 = *(ptr_u *)&g_14a9f3df0;
        v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v2;
            v10 = v4 + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(v13 + (uint64_t)v15 * 24) != a1) goto continue_144870ab2;
                    if ((v15 | (v9 << 4)) != -1) goto L_b3;
                    goto break_b1;
                continue_144870ab2:
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b1:
    sub_144870af0(local_50, &local_58);
    if (*(uint8_t *)&local_50[16] == 0) {
        return;
    }
    v17 = *(uint32_u *)&local_50[12];
    v18 = (uint64_t)(v17 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v17 & 0xf) * 24;
    *(uint64_u *)(v18 + 16) = a1;
    *(uint128_u *)(v18 + 24) = 0;
L_b3:
    sub_144870af0(local_50, &local_58);
    v19 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v20 = v19 >> 4;
        v21 = v19 & 0xf;
        v22 = *(ptr_u *)local_50;
    } else {
        v22 = *(ptr_u *)local_50;
        v21 = v19 & 0xf;
        v20 = v19 >> 4;
        v23 = v20 * 400 + (uint64_t)v22 + v21 * 24;
        *(uint64_u *)(v23 + 16) = a1;
        *(uint128_u *)(v23 + 24) = 0;
    }
    *(uint128_t *)local_38 = *(uint128_u *)a2;
    *(uint64_u *)&local_38[16] = a2->f0x10_64;
    sub_14173bdc0(v22 + v20 * 400 + v21 * 24 + 24, local_38, 0);
    return;
}

void sub_144870af0(struct s_144870af0_0 *a1, void *a2)
{
    void *v1, *v12, *v15, *v28, *v43, *v44, *v46, *v47, *v51, *v55, *v59, *v60, *v61, *v63, *v65, *v66,
        *v69;
    uint32_t v2, v3, v4, v5, v9, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v29, v30, v31, v32, v49, v53, v57, v62, v64;
    uint64_t v6, v7, v8, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v48, v50, v52, v54, v58,
        v67, v68;
    uint8_t v10;
    uint128_t v13, v56;
    uint64_t local_88;

    for (;;) {
        v1 = *(ptr_u *)&g_14a9f3df0;
        v2 = *(uint32_u *)&g_14a9f3de8;
        local_88 = (uint64_t)v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint64_u *)a2;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = v1 + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = v12 + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(v15 + (uint64_t)v17 * 24) != v6) goto continue_144870be1;
                        v18 = v2 << 4;
                        v19 = v17 | (v11 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    goto L_b36;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                        }
                    L_b36:
                        a1->f0x8_32 = v18;
                        a1->f0xc_32 = v20;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_144870be1:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = *(uint32_u *)&g_14a9f3dec;
            if (v25 != v2 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(v12 + v26) = v10;
                *(uint32_u *)&g_14a9f3dec = *(uint32_u *)&g_14a9f3dec + 1;
                v27 = (v11 << 4) | v26;
                v28 = *(ptr_u *)&g_14a9f3df0;
                v29 = *(uint32_u *)&g_14a9f3de8 << 4;
                if (v27 == v29) {
                    v30 = v27;
                } else {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                a1->f0x0_64 = (uint64_t)v28;
                a1->f0x8_32 = v29;
                a1->f0xc_32 = v30;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v25;
            v4 = v2;
        }
        v32 = v3 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 400;
        v40 = sub_144d9c140(16, v39);
        *(uint64_u *)&g_14a9f3df0 = v40;
        *(uint32_u *)&g_14a9f3de8 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)((void *)(v40 + v41) + 8) = 0x8080808080808080;
            v41 = v41 + 400;
        } while (v39 != v41);
        if (v4 != 0) {
            v42 = (uint64_t)v4 * 400 + (uint64_t)v1;
            v43 = v1;
            do {
                v44 = v43 + 16;
                v45 = 0;
                do {
                    v46 = v43 + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b25;
                    v47 = v44 + v45 * 24;
                    v48 = *(uint64_u *)v47;
                    v49 = *(uint32_u *)&g_14a9f3de8 - 1;
                    v50 = ((v48 >> 33) ^ v48) * 0xff51afd7ed558ccd;
                    v51 = *(ptr_u *)&g_14a9f3df0;
                    v52 = ((v50 >> 33) ^ v50) * 0xc4ceb9fe1a85ec53;
                    v53 = (v52 >> 33) ^ v52;
                    v54 = (v53 >> 7) & v49;
                    for (;;) {
                        v55 = v51 + v54 * 400;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        if (v57 != 0) break;
                        v54 = ((uint32_t)v54 + 1) & v49;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(v55 + v58) = (uint8_t)v53 & 0x7f;
                    v59 = v55 + v58 * 24;
                    *(uint64_u *)(v59 + 16) = *(uint64_u *)v47;
                    v60 = v59 + 24;
                    *(uint128_u *)v60 = 0;
                    v61 = v47 + 12;
                    v62 = *(uint32_u *)v61;
                    v63 = v47 + 8;
                    v64 = *(uint32_u *)v63;
                    if (((v64 != 0) | (v62 == 0)) != 1) {
                        v65 = (void *)sub_144d9c140(8, ((uint64_t)v62 << 3) + ((uint64_t)v62 << 4));
                        v66 = v59 + 32;
                        *(ptr_u *)v66 = v65;
                        if (v65 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v60 = v62;
                        v67 = *(uint32_u *)v61;
                        memcpy(v65, *(uint64_u *)(v47 + 16), (v67 << 3) + (v67 << 4));
                        v68 = *(uint64_u *)v66;
                        *(uint64_u *)v60 = *(uint64_u *)v63;
                        *(uint64_u *)v63 = 0;
                        if (v68 != 0) {
                            sub_144d9c130(v68);
                        }
                    } else {
                        *(uint32_u *)v60 = v64;
                        *(uint32_u *)(v59 + 28) = v62;
                        *(uint32_u *)v61 = 0;
                    }
                    v69 = v59 + 32;
                    *(uint64_u *)v69 = 0;
                    *(uint64_u *)v69 = *(uint64_u *)(v47 + 16);
                    *(uint8_t *)v46 = 128;
                    *(uint128_u *)v63 = 0;
                continue_b25:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v43 = v43 + 400;
            } while ((uint64_t)v43 != v42);
        }
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
    }
    return;
}

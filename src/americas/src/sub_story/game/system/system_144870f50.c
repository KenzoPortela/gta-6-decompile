#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144870f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_1409c90a0.h"
#include "americas/src/sub_story/game/audio/audio_140fce180.h"
#include "americas/src/sub_story/game/network/network_1414e4e60.h"
#include "americas/src/sub_story/game/script/script_141622d20.h"
#include "americas/src/sub_story/game/script/script_141704fa0.h"
#include "americas/src/sub_story/game/scene/scene_142e58260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145abfd10.h"

void sub_144870f50(uint64_t a1, struct s_144870f60_1 *a2)
{
    sub_144870f60(a1, a2); return;
}

void sub_144870f60(uint64_t a1, struct s_144870f60_1 *a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v17, v19;
    uint64_t v3, v5, v18, v20, v21, v23;
    void *v4, *v10, *v13, *v22;
    uint128_t v7, v11;
    uint64_t local_58;
    uint8_t local_50[17];
    uint8_t local_38[20];

    v1 = *(uint32_u *)&g_14a9f3df8;
    local_58 = a1;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v4 = *(ptr_u *)&g_14a9f3e00;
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
                    if (*(uint64_u *)(v13 + (uint64_t)v15 * 24) != a1) goto continue_1448710e0;
                    if ((v15 | (v9 << 4)) != -1) goto L_b3;
                    goto break_b1;
                continue_1448710e0:
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b1:
    sub_144871120(local_50, &local_58);
    if (*(uint8_t *)&local_50[16] == 0) {
        return;
    }
    v17 = *(uint32_u *)&local_50[12];
    v18 = (uint64_t)(v17 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v17 & 0xf) * 24;
    *(uint64_u *)(v18 + 16) = a1;
    *(uint128_u *)(v18 + 24) = 0;
L_b3:
    sub_144871120(local_50, &local_58);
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
    *(uint32_u *)&local_38[16] = a2->f0x10_32;
    sub_140fce180(v22 + v20 * 400 + v21 * 24 + 24, local_38, 0);
    return;
}

void sub_144871120(struct s_144871120_0 *a1, void *a2)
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
        v1 = *(ptr_u *)&g_14a9f3e00;
        v2 = *(uint32_u *)&g_14a9f3df8;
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
                        if (*(uint64_u *)(v15 + (uint64_t)v17 * 24) != v6) goto continue_144871211;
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
                    continue_144871211:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = *(uint32_u *)&g_14a9f3dfc;
            if (v25 != v2 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(v12 + v26) = v10;
                *(uint32_u *)&g_14a9f3dfc = *(uint32_u *)&g_14a9f3dfc + 1;
                v27 = (v11 << 4) | v26;
                v28 = *(ptr_u *)&g_14a9f3e00;
                v29 = *(uint32_u *)&g_14a9f3df8 << 4;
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
        *(uint64_u *)&g_14a9f3e00 = v40;
        *(uint32_u *)&g_14a9f3df8 = (uint32_t)(v38 >> 4);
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
                    v49 = *(uint32_u *)&g_14a9f3df8 - 1;
                    v50 = ((v48 >> 33) ^ v48) * 0xff51afd7ed558ccd;
                    v51 = *(ptr_u *)&g_14a9f3e00;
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
                        v65 = (void *)sub_144d9c140(4, ((uint64_t)v62 << 2) + ((uint64_t)v62 << 4));
                        v66 = v59 + 32;
                        *(ptr_u *)v66 = v65;
                        if (v65 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v60 = v62;
                        v67 = *(uint32_u *)v61;
                        memcpy(v65, *(uint64_u *)(v47 + 16), (v67 << 2) + (v67 << 4));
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

void sub_144871580(uint64_t a1, struct s_144871590_1 *a2)
{
    sub_144871590(a1, a2); return;
}

void sub_144871590(uint64_t a1, struct s_144871590_1 *a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v17, v19;
    uint64_t v3, v5, v18, v20, v21, v23;
    void *v4, *v10, *v13, *v22;
    uint128_t v7, v11;
    uint64_t local_58;
    uint8_t local_50[17];
    uint8_t local_38[20];

    v1 = *(uint32_u *)&g_14a9f3e08;
    local_58 = a1;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v4 = *(ptr_u *)&g_14a9f3e10;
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
                    if (*(uint64_u *)(v13 + (uint64_t)v15 * 24) == a1) {
                        if ((v15 | (v9 << 4)) != -1) goto L_b11;
                        goto break_b9;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b9:
    sub_144871740(local_50, &local_58);
    if (*(uint8_t *)&local_50[16] == 0) {
        return;
    }
    v17 = *(uint32_u *)&local_50[12];
    v18 = (uint64_t)(v17 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v17 & 0xf) * 24;
    *(uint64_u *)(v18 + 16) = a1;
    *(uint128_u *)(v18 + 24) = 0;
L_b11:
    sub_144871740(local_50, &local_58);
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
    *(uint32_u *)&local_38[16] = a2->f0x10_32;
    sub_1409c90a0(v22 + v20 * 400 + v21 * 24 + 24, local_38, 0);
    return;
}

void sub_144871740(struct s_144871740_0 *a1, void *a2)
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
        v1 = *(ptr_u *)&g_14a9f3e10;
        v2 = *(uint32_u *)&g_14a9f3e08;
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
                        if (*(uint64_u *)(v15 + (uint64_t)v17 * 24) != v6) goto continue_144871831;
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
                    continue_144871831:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = *(uint32_u *)&g_14a9f3e0c;
            if (v25 != v2 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(v12 + v26) = v10;
                *(uint32_u *)&g_14a9f3e0c = *(uint32_u *)&g_14a9f3e0c + 1;
                v27 = (v11 << 4) | v26;
                v28 = *(ptr_u *)&g_14a9f3e10;
                v29 = *(uint32_u *)&g_14a9f3e08 << 4;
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
        *(uint64_u *)&g_14a9f3e10 = v40;
        *(uint32_u *)&g_14a9f3e08 = (uint32_t)(v38 >> 4);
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
                    v49 = *(uint32_u *)&g_14a9f3e08 - 1;
                    v50 = ((v48 >> 33) ^ v48) * 0xff51afd7ed558ccd;
                    v51 = *(ptr_u *)&g_14a9f3e10;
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
                        v65 = (void *)sub_144d9c140(4, ((uint64_t)v62 << 2) + ((uint64_t)v62 << 4));
                        v66 = v59 + 32;
                        *(ptr_u *)v66 = v65;
                        if (v65 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v60 = v62;
                        v67 = *(uint32_u *)v61;
                        memcpy(v65, *(uint64_u *)(v47 + 16), (v67 << 2) + (v67 << 4));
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

void sub_144871ba0(uint64_t a1, struct s_144871bb0_1 *a2)
{
    sub_144871bb0(a1, a2); return;
}

void sub_144871bb0(uint64_t a1, struct s_144871bb0_1 *a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v17, v19;
    uint64_t v3, v5, v18, v20, v21, v23;
    void *v4, *v10, *v13, *v22;
    uint128_t v7, v11;
    uint64_t local_58;
    uint8_t local_50[17];
    uint8_t local_38[24];

    v1 = *(uint32_u *)&g_14a9f3e18;
    local_58 = a1;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v4 = *(ptr_u *)&g_14a9f3e20;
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
                    if (*(uint64_u *)(v13 + (uint64_t)v15 * 24) != a1) goto continue_144871d2f;
                    if ((v15 | (v9 << 4)) != -1) goto L_b3;
                    goto break_b1;
                continue_144871d2f:
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b1:
    sub_144871d70(local_50, &local_58);
    if (*(uint8_t *)&local_50[16] == 0) {
        return;
    }
    v17 = *(uint32_u *)&local_50[12];
    v18 = (uint64_t)(v17 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v17 & 0xf) * 24;
    *(uint64_u *)(v18 + 16) = a1;
    *(uint128_u *)(v18 + 24) = 0;
L_b3:
    sub_144871d70(local_50, &local_58);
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
    sub_1414e4e60(v22 + v20 * 400 + v21 * 24 + 24, local_38);
    return;
}

void sub_144871d70(struct s_144871d70_0 *a1, void *a2)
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
        v1 = *(ptr_u *)&g_14a9f3e20;
        v2 = *(uint32_u *)&g_14a9f3e18;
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
                        if (*(uint64_u *)(v15 + (uint64_t)v17 * 24) != v6) goto continue_144871e61;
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
                    continue_144871e61:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = *(uint32_u *)&g_14a9f3e1c;
            if (v25 != v2 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(v12 + v26) = v10;
                *(uint32_u *)&g_14a9f3e1c = *(uint32_u *)&g_14a9f3e1c + 1;
                v27 = (v11 << 4) | v26;
                v28 = *(ptr_u *)&g_14a9f3e20;
                v29 = *(uint32_u *)&g_14a9f3e18 << 4;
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
        *(uint64_u *)&g_14a9f3e20 = v40;
        *(uint32_u *)&g_14a9f3e18 = (uint32_t)(v38 >> 4);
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
                    v49 = *(uint32_u *)&g_14a9f3e18 - 1;
                    v50 = ((v48 >> 33) ^ v48) * 0xff51afd7ed558ccd;
                    v51 = *(ptr_u *)&g_14a9f3e20;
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
                        v65 = (void *)sub_144d9c140(4, ((uint64_t)v62 << 3) + ((uint64_t)v62 << 4));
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

void sub_1448721d0(uint64_t a1, struct s_1448721e0_1 *a2)
{
    sub_1448721e0(a1, a2); return;
}

void sub_1448721e0(uint64_t a1, struct s_1448721e0_1 *a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v17, v19;
    uint64_t v3, v5, v18, v20, v21, v23;
    void *v4, *v10, *v13, *v22;
    uint128_t v7, v11;
    uint64_t local_58;
    uint8_t local_50[17];
    uint8_t local_38[24];

    v1 = *(uint32_u *)&g_14a9f3e28;
    local_58 = a1;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v4 = *(ptr_u *)&g_14a9f3e30;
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
                    if (*(uint64_u *)(v13 + (uint64_t)v15 * 24) != a1) goto continue_144872362;
                    if ((v15 | (v9 << 4)) == -1) goto break_b1;
                    goto L_b4;
                continue_144872362:
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b1:
    sub_1448723a0(local_50, &local_58);
    if (*(uint8_t *)&local_50[16] == 0) {
        return;
    }
    v17 = *(uint32_u *)&local_50[12];
    v18 = (uint64_t)(v17 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v17 & 0xf) * 24;
    *(uint64_u *)(v18 + 16) = a1;
    *(uint128_u *)(v18 + 24) = 0;
L_b4:
    sub_1448723a0(local_50, &local_58);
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
    sub_145abfd10(v22 + v20 * 400 + v21 * 24 + 24, local_38, 0);
    return;
}

void sub_1448723a0(struct s_1448723a0_0 *a1, void *a2)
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
        v1 = *(ptr_u *)&g_14a9f3e30;
        v2 = *(uint32_u *)&g_14a9f3e28;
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
                        if (*(uint64_u *)(v15 + (uint64_t)v17 * 24) != v6) goto continue_144872491;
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
                    continue_144872491:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = *(uint32_u *)&g_14a9f3e2c;
            if (v25 != v2 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(v12 + v26) = v10;
                *(uint32_u *)&g_14a9f3e2c = *(uint32_u *)&g_14a9f3e2c + 1;
                v27 = (v11 << 4) | v26;
                v28 = *(ptr_u *)&g_14a9f3e30;
                v29 = *(uint32_u *)&g_14a9f3e28 << 4;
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
        *(uint64_u *)&g_14a9f3e30 = v40;
        *(uint32_u *)&g_14a9f3e28 = (uint32_t)(v38 >> 4);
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
                    v49 = *(uint32_u *)&g_14a9f3e28 - 1;
                    v50 = ((v48 >> 33) ^ v48) * 0xff51afd7ed558ccd;
                    v51 = *(ptr_u *)&g_14a9f3e30;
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

void sub_144872800(uint64_t a1, struct s_144872810_1 *a2)
{
    sub_144872810(a1, a2); return;
}

void sub_144872810(uint64_t a1, struct s_144872810_1 *a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v17, v19;
    uint64_t v3, v5, v18, v20, v21, v23;
    void *v4, *v10, *v13, *v22;
    uint128_t v7, v11;
    uint64_t local_58;
    uint8_t local_50[17];
    uint8_t local_38[20];

    v1 = *(uint32_u *)&g_14a9f3e48;
    local_58 = a1;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v4 = *(ptr_u *)&g_14a9f3e50;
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
                    if (*(uint64_u *)(v13 + (uint64_t)v15 * 24) != a1) goto continue_144872990;
                    if ((v15 | (v9 << 4)) != -1) goto L_b3;
                    goto break_b1;
                continue_144872990:
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b1:
    sub_1448729d0(local_50, &local_58);
    if (*(uint8_t *)&local_50[16] == 0) {
        return;
    }
    v17 = *(uint32_u *)&local_50[12];
    v18 = (uint64_t)(v17 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v17 & 0xf) * 24;
    *(uint64_u *)(v18 + 16) = a1;
    *(uint128_u *)(v18 + 24) = 0;
L_b3:
    sub_1448729d0(local_50, &local_58);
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
    *(uint32_u *)&local_38[16] = a2->f0x10_32;
    sub_141704fa0(v22 + v20 * 400 + v21 * 24 + 24, local_38, 0);
    return;
}

void sub_1448729d0(struct s_1448729d0_0 *a1, void *a2)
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
        v1 = *(ptr_u *)&g_14a9f3e50;
        v2 = *(uint32_u *)&g_14a9f3e48;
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
                        if (*(uint64_u *)(v15 + (uint64_t)v17 * 24) != v6) goto continue_144872ac1;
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
                    continue_144872ac1:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = *(uint32_u *)&g_14a9f3e4c;
            if (v25 != v2 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(v12 + v26) = v10;
                *(uint32_u *)&g_14a9f3e4c = *(uint32_u *)&g_14a9f3e4c + 1;
                v27 = (v11 << 4) | v26;
                v28 = *(ptr_u *)&g_14a9f3e50;
                v29 = *(uint32_u *)&g_14a9f3e48 << 4;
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
        *(uint64_u *)&g_14a9f3e50 = v40;
        *(uint32_u *)&g_14a9f3e48 = (uint32_t)(v38 >> 4);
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
                    v49 = *(uint32_u *)&g_14a9f3e48 - 1;
                    v50 = ((v48 >> 33) ^ v48) * 0xff51afd7ed558ccd;
                    v51 = *(ptr_u *)&g_14a9f3e50;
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
                        v65 = (void *)sub_144d9c140(4, ((uint64_t)v62 << 2) + ((uint64_t)v62 << 4));
                        v66 = v59 + 32;
                        *(ptr_u *)v66 = v65;
                        if (v65 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v60 = v62;
                        v67 = *(uint32_u *)v61;
                        memcpy(v65, *(uint64_u *)(v47 + 16), (v67 << 2) + (v67 << 4));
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

void sub_144872e30(uint64_t a1, struct s_144872e40_1 *a2)
{
    sub_144872e40(a1, a2); return;
}

void sub_144872e40(uint64_t a1, struct s_144872e40_1 *a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v17, v19;
    uint64_t v3, v5, v18, v20, v21, v23;
    void *v4, *v10, *v13, *v22;
    uint128_t v7, v11;
    uint64_t local_58;
    uint8_t local_50[17];
    uint8_t local_38[20];

    v1 = *(uint32_u *)&g_14a9f3e58;
    local_58 = a1;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v4 = *(ptr_u *)&g_14a9f3e60;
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
                    if (*(uint64_u *)(v13 + (uint64_t)v15 * 24) != a1) goto continue_144872fc0;
                    if ((v15 | (v9 << 4)) != -1) goto L_b3;
                    goto break_b1;
                continue_144872fc0:
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b1:
    sub_144873000(local_50, &local_58);
    if (*(uint8_t *)&local_50[16] == 0) {
        return;
    }
    v17 = *(uint32_u *)&local_50[12];
    v18 = (uint64_t)(v17 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v17 & 0xf) * 24;
    *(uint64_u *)(v18 + 16) = a1;
    *(uint128_u *)(v18 + 24) = 0;
L_b3:
    sub_144873000(local_50, &local_58);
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
    *(uint32_u *)&local_38[16] = a2->f0x10_32;
    sub_141622d20(v22 + v20 * 400 + v21 * 24 + 24, local_38, 0);
    return;
}

void sub_144873000(struct s_144873000_0 *a1, void *a2)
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
        v1 = *(ptr_u *)&g_14a9f3e60;
        v2 = *(uint32_u *)&g_14a9f3e58;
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
                        if (*(uint64_u *)(v15 + (uint64_t)v17 * 24) != v6) goto continue_1448730f1;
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
                    continue_1448730f1:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = *(uint32_u *)&g_14a9f3e5c;
            if (v25 != v2 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(v12 + v26) = v10;
                *(uint32_u *)&g_14a9f3e5c = *(uint32_u *)&g_14a9f3e5c + 1;
                v27 = (v11 << 4) | v26;
                v28 = *(ptr_u *)&g_14a9f3e60;
                v29 = *(uint32_u *)&g_14a9f3e58 << 4;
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
        *(uint64_u *)&g_14a9f3e60 = v40;
        *(uint32_u *)&g_14a9f3e58 = (uint32_t)(v38 >> 4);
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
                    v49 = *(uint32_u *)&g_14a9f3e58 - 1;
                    v50 = ((v48 >> 33) ^ v48) * 0xff51afd7ed558ccd;
                    v51 = *(ptr_u *)&g_14a9f3e60;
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
                        v65 = (void *)sub_144d9c140(4, ((uint64_t)v62 << 2) + ((uint64_t)v62 << 4));
                        v66 = v59 + 32;
                        *(ptr_u *)v66 = v65;
                        if (v65 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v60 = v62;
                        v67 = *(uint32_u *)v61;
                        memcpy(v65, *(uint64_u *)(v47 + 16), (v67 << 2) + (v67 << 4));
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

void sub_144873460(uint64_t a1, struct s_144873470_1 *a2)
{
    sub_144873470(a1, a2); return;
}

void sub_144873470(uint64_t a1, struct s_144873470_1 *a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v17, v19;
    uint64_t v3, v5, v18, v20, v21, v23;
    void *v4, *v10, *v13, *v22;
    uint128_t v7, v11;
    uint64_t local_58;
    uint8_t local_50[17];
    uint8_t local_38[20];

    v1 = *(uint32_u *)&g_14a9f3e68;
    local_58 = a1;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v4 = *(ptr_u *)&g_14a9f3e70;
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
                    if (*(uint64_u *)(v13 + (uint64_t)v15 * 24) != a1) goto continue_1448735f0;
                    if ((v15 | (v9 << 4)) != -1) goto L_b3;
                    goto break_b1;
                continue_1448735f0:
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b1:
    sub_144873630(local_50, &local_58);
    if (*(uint8_t *)&local_50[16] == 0) {
        return;
    }
    v17 = *(uint32_u *)&local_50[12];
    v18 = (uint64_t)(v17 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v17 & 0xf) * 24;
    *(uint64_u *)(v18 + 16) = a1;
    *(uint128_u *)(v18 + 24) = 0;
L_b3:
    sub_144873630(local_50, &local_58);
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
    *(uint32_u *)&local_38[16] = a2->f0x10_32;
    sub_141622d20(v22 + v20 * 400 + v21 * 24 + 24, local_38, 0);
    return;
}

void sub_144873630(struct s_144873630_0 *a1, void *a2)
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
        v1 = *(ptr_u *)&g_14a9f3e70;
        v2 = *(uint32_u *)&g_14a9f3e68;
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
                        if (*(uint64_u *)(v15 + (uint64_t)v17 * 24) != v6) goto continue_144873721;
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
                    continue_144873721:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = *(uint32_u *)&g_14a9f3e6c;
            if (v25 != v2 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(v12 + v26) = v10;
                *(uint32_u *)&g_14a9f3e6c = *(uint32_u *)&g_14a9f3e6c + 1;
                v27 = (v11 << 4) | v26;
                v28 = *(ptr_u *)&g_14a9f3e70;
                v29 = *(uint32_u *)&g_14a9f3e68 << 4;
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
        *(uint64_u *)&g_14a9f3e70 = v40;
        *(uint32_u *)&g_14a9f3e68 = (uint32_t)(v38 >> 4);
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
                    v49 = *(uint32_u *)&g_14a9f3e68 - 1;
                    v50 = ((v48 >> 33) ^ v48) * 0xff51afd7ed558ccd;
                    v51 = *(ptr_u *)&g_14a9f3e70;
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
                        v65 = (void *)sub_144d9c140(4, ((uint64_t)v62 << 2) + ((uint64_t)v62 << 4));
                        v66 = v59 + 32;
                        *(ptr_u *)v66 = v65;
                        if (v65 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v60 = v62;
                        v67 = *(uint32_u *)v61;
                        memcpy(v65, *(uint64_u *)(v47 + 16), (v67 << 2) + (v67 << 4));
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

void sub_144873a90(uint64_t a1, uint32_t a2)
{
    sub_144873aa0(a1, a2); return;
}

void sub_144873aa0(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v7, v10, v11, v14, v16, v17, v18, v27, v28, v30, v31, v34, v36, v37, v38, v39,
        v40, v41, v47, v48, v49, v55, v65, v66, v71, v72, v86, v92, v93;
    uint64_t v3, v4, v19, v21, v22, v23, v24, v42, v43, v44, v51, v52, v53, v54, v56, v57, v63, v68, v69,
        v73, v77, v80, v81, v83, v84, v87, v88, v91;
    void *v6, *v12, *v15, *v20, *v25, *v26, *v29, *v32, *v35, *v45, *v58, *v59, *v60, *v61, *v62, *v64,
        *v67, *v74, *v75, *v76, *v78, *v79, *v82, *v85, *v89, *v90;
    uint128_t v8, v9, v13, v33, v46, v70;
    struct s_144873aa0_32 *v50;
    uint32_t local_64;
    uint64_t local_60;

    v1 = *(uint32_u *)&g_14a9f3df8;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = *(ptr_u *)&g_14a9f3e00;
    v7 = v5 >> 7;
    v8 = (uint8_t)v5 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v2;
        v12 = v6 + (uint64_t)v11 * 400;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint64_u *)(v15 + (uint64_t)v17 * 24) != a1) goto continue_144873b6b;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = (uint64_t)v6 + (uint64_t)(v18 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24;
                v20 = (void *)(v19 + 28);
                v21 = *(uint32_u *)v20;
                v22 = (v21 << 2) + (v21 << 4);
                for (;;) {
                    v23 = v22 - 20;
                    if (v22 == 0) break;
                    v24 = *(uint64_u *)(v19 + 32);
                    if (*(uint32_u *)(v24 + v22 - 12) == a2) {
                        v25 = (void *)(v23 + v24);
                        v26 = v25 + 20;
                        memmove(v25, v26, v24 + v21 * 20 - (uint64_t)v26);
                        v27 = *(uint32_u *)v20 - 1;
                        *(uint32_u *)v20 = v27;
                        v21 = v27;
                        break;
                    }
                    v22 = v23;
                }
                if ((uint32_t)v21 != 0) {
                    return;
                }
                v28 = *(uint32_u *)&g_14a9f3df8;
                if (v28 == 0) {
                    return;
                }
                v29 = *(ptr_u *)&g_14a9f3e00;
                v30 = v28 - 1;
                for (;;) {
                    v31 = v7 & v30;
                    v32 = v29 + (uint64_t)v31 * 400;
                    v33 = *(uint128_t *)v32;
                    v34 = movemask8x16(v_eq8x16(v33, v9));
                    if (v34 != 0) {
                        v35 = v32 + 16;
                        v36 = (uint16_t)v34;
                        do {
                            v37 = ctz32(v36);
                            if (*(uint64_u *)(v35 + (uint64_t)v37 * 24) != a1) goto continue_144873c54;
                            v38 = (v31 << 4) | v37;
                            if (v38 == -1) {
                                return;
                            }
                            v39 = v38 >> 4;
                            v40 = v39;
                            v41 = v37 & 0xf;
                            v42 = v28;
                            for (;;) {
                                v43 = v39;
                                v44 = v43 * 400;
                                v45 = v29 + v44;
                                v46 = *(uint128_t *)v45;
                                local_60 = v44;
                                v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                                v48 = v47 == 0 ? 16 : ctz32(v47);
                                if (v39 != v40) {
                                    if (v48 == 0) break;
                                    v49 = v42 - 1;
                                    local_64 = v49;
                                    v50 = v45 + 16;
                                    v51 = 0;
                                    for (;;) {
                                        v52 = v50->f0x0_64;
                                        v53 = ((v52 >> 33) ^ v52) * 0xff51afd7ed558ccd;
                                        v54 = ((v53 >> 33) ^ v53) * 0xc4ceb9fe1a85ec53;
                                        v55 = (((uint32_t)(v54 >> 33) ^ (uint32_t)v54) >> 7) & v49;
                                        if ((v40 < v55 ? (uint32_t)v42 : 0) + (v40 - v55) <= v39 - v55 + (v39 < v55 ? (uint32_t)v42 : 0)) break;
                                        v51 = v51 + 1;
                                        if (v48 == v51) {
                                            v56 = v48;
                                            goto L_b54;
                                        }
                                        v50 = (void *)v50 + 24;
                                    }
                                    v57 = v41;
                                    v58 = v29 + (uint64_t)v40 * 400;
                                    *(uint8_t *)(v58 + v57) = *(uint8_t *)(v45 + v51);
                                    v59 = v58 + v57 * 24;
                                    v60 = v59 + 16;
                                    *(uint64_u *)v60 = v50->f0x0_64;
                                    if (v50 != v60) {
                                        v61 = v59 + 28;
                                        *(uint32_u *)v61 = 0;
                                        v62 = v59 + 32;
                                        v63 = *(uint64_u *)v62;
                                        if (v63 != 0) {
                                            sub_144d9c130(v63);
                                        }
                                        *(uint64_u *)v62 = 0;
                                        v64 = v59 + 24;
                                        *(uint32_u *)v64 = 0;
                                        v65 = v50->f0xc_32;
                                        v66 = v50->f0x8_32;
                                        if (((v66 != 0) | (v65 == 0)) != 1) {
                                            v67 = (void *)sub_144d9c140(4, ((uint64_t)v65 << 2) + ((uint64_t)v65 << 4));
                                            *(ptr_u *)v62 = v67;
                                            if (v67 == NULL) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v64 = v65;
                                            v68 = v50->f0xc_32;
                                            memcpy(v67, v50->f0x10_64, (v68 << 2) + (v68 << 4));
                                            v69 = *(uint64_u *)v62;
                                            *(uint64_u *)v64 = v50->f0x8_64;
                                            v50->f0x8_64 = 0;
                                            if (v69 != 0) {
                                                sub_144d9c130(v69);
                                            }
                                        } else {
                                            *(uint32_u *)v64 = v66;
                                            *(uint32_u *)v61 = v65;
                                            v50->f0xc_32 = 0;
                                        }
                                        *(uint64_u *)v62 = 0;
                                        *(uint64_u *)v62 = v50->f0x10_64;
                                        v50->f0x10_64 = 0;
                                        v50->f0x8_32 = 0;
                                    }
                                    v29 = *(ptr_u *)&g_14a9f3e00;
                                    v45 = v29 + v44;
                                    v70 = *(uint128_t *)v45;
                                    v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                                    v56 = v71 == 0 ? 16 : ctz32(v71);
                                } else {
                                    v56 = v48;
                                    v51 = v41;
                                }
                                v72 = v56 - 1;
                                if (v72 != (uint32_t)v51) {
                                    v73 = (uint32_t)v51;
                                    *(uint8_t *)(v45 + v73) = *(uint8_t *)(v45 + v72);
                                    v74 = v45 + (uint64_t)v72 * 24;
                                    v75 = v45 + v73 * 24;
                                    *(uint64_u *)(v75 + 16) = *(uint64_u *)(v74 + 16);
                                    *(uint32_u *)(v75 + 28) = 0;
                                    v76 = v75 + 32;
                                    v77 = *(uint64_u *)v76;
                                    if (v77 != 0) {
                                        sub_144d9c130(v77);
                                    }
                                    *(uint64_u *)v76 = 0;
                                    v78 = v75 + 24;
                                    *(uint32_u *)v78 = 0;
                                    v79 = v74 + 24;
                                    v80 = *(uint64_u *)v79;
                                    if ((((uint32_t)v80 != 0) | ((uint32_t)(v80 >> 32) == 0)) != 1) {
                                        v81 = (uint32_t)(v80 >> 32);
                                        *(uint64_u *)v76 = 0;
                                        *(uint32_u *)v78 = 0;
                                        v82 = (void *)sub_144d9c140(4, (v81 << 2) + (v81 << 4));
                                        *(ptr_u *)v76 = v82;
                                        if (v82 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v78 = (uint32_t)(v80 >> 32);
                                        v83 = *(uint32_u *)(v74 + 28);
                                        memcpy(v82, *(uint64_u *)(v74 + 32), (v83 << 2) + (v83 << 4));
                                        v84 = *(uint64_u *)v76;
                                        *(uint64_u *)v78 = *(uint64_u *)v79;
                                        *(uint64_u *)v79 = 0;
                                        if (v84 != 0) {
                                            sub_144d9c130(v84);
                                        }
                                    } else {
                                        *(uint64_u *)v78 = v80;
                                        *(uint64_u *)v79 = 0;
                                    }
                                    *(uint64_u *)v76 = 0;
                                    v85 = v74 + 32;
                                    *(uint64_u *)v76 = *(uint64_u *)v85;
                                    *(uint64_u *)v85 = 0;
                                    *(uint32_u *)v79 = 0;
                                    v29 = *(ptr_u *)&g_14a9f3e00;
                                    v40 = v43;
                                    v41 = v72;
                                } else {
                                    v40 = v43;
                                    v41 = v51;
                                }
                            L_b54:
                                if ((uint32_t)v56 != 16) break;
                                v86 = *(uint32_u *)&g_14a9f3df8;
                                v39 = (v39 + 1) & (v86 - 1);
                                v42 = v86;
                            }
                            v87 = (uint64_t)v40 * 400 + (uint64_t)v29;
                            v88 = v41;
                            *(uint8_t *)(v88 + v87) = 128;
                            v89 = (void *)(v87 + v88 * 24);
                            *(uint32_u *)(v89 + 28) = 0;
                            v90 = v89 + 32;
                            v91 = *(uint64_u *)v90;
                            if (v91 != 0) {
                                sub_144d9c130(v91);
                            }
                            *(uint32_u *)(v89 + 24) = 0;
                            *(uint64_u *)v90 = 0;
                            *(uint32_u *)&g_14a9f3dfc = *(uint32_u *)&g_14a9f3dfc - 1;
                            return;
                        continue_144873c54:
                            v92 = (v36 - 1) & v36;
                            v36 = v92;
                        } while (v36 != 0);
                    }
                    if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                        return;
                    }
                    v7 = v31 + 1;
                }
            continue_144873b6b:
                v93 = (v16 - 1) & v16;
                v16 = v93;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void sub_144874000(uint64_t a1, uint32_t a2)
{
    sub_144874010(a1, a2); return;
}

void sub_144874010(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v7, v10, v11, v14, v16, v17, v18, v27, v28, v30, v31, v34, v36, v37, v38, v39,
        v40, v41, v47, v48, v49, v55, v65, v66, v71, v72, v86, v92, v93;
    uint64_t v3, v5, v19, v21, v22, v23, v24, v42, v43, v44, v51, v52, v53, v54, v56, v57, v63, v68, v69,
        v73, v77, v80, v81, v83, v84, v87, v88, v91;
    void *v4, *v12, *v15, *v20, *v25, *v26, *v29, *v32, *v35, *v45, *v58, *v59, *v60, *v61, *v62, *v64,
        *v67, *v74, *v75, *v76, *v78, *v79, *v82, *v85, *v89, *v90;
    uint128_t v8, v9, v13, v33, v46, v70;
    struct s_144874010_32 *v50;

    v1 = *(uint32_u *)&g_14a9f3e08;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = *(ptr_u *)&g_14a9f3e10;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v2;
        v12 = v4 + (uint64_t)v11 * 400;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint64_u *)(v15 + (uint64_t)v17 * 24) != a1) goto continue_1448740c5;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = (uint64_t)v4 + (uint64_t)(v18 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24;
                v20 = (void *)(v19 + 28);
                v21 = *(uint32_u *)v20;
                v22 = (v21 << 2) + (v21 << 4);
                for (;;) {
                    v23 = v22 - 20;
                    if (v22 == 0) break;
                    v24 = *(uint64_u *)(v19 + 32);
                    if (*(uint32_u *)(v24 + v22 - 12) == a2) {
                        v25 = (void *)(v23 + v24);
                        v26 = v25 + 20;
                        memmove(v25, v26, v24 + v21 * 20 - (uint64_t)v26);
                        v27 = *(uint32_u *)v20 - 1;
                        *(uint32_u *)v20 = v27;
                        v21 = v27;
                        break;
                    }
                    v22 = v23;
                }
                if ((uint32_t)v21 != 0) {
                    return;
                }
                v28 = *(uint32_u *)&g_14a9f3e08;
                if (v28 == 0) {
                    return;
                }
                v29 = *(ptr_u *)&g_14a9f3e10;
                v30 = v28 - 1;
                for (;;) {
                    v31 = v7 & v30;
                    v32 = v29 + (uint64_t)v31 * 400;
                    v33 = *(uint128_t *)v32;
                    v34 = movemask8x16(v_eq8x16(v33, v9));
                    if (v34 != 0) {
                        v35 = v32 + 16;
                        v36 = (uint16_t)v34;
                        do {
                            v37 = ctz32(v36);
                            if (*(uint64_u *)(v35 + (uint64_t)v37 * 24) != a1) goto continue_1448741c6;
                            v38 = (v31 << 4) | v37;
                            if (v38 == -1) {
                                return;
                            }
                            v39 = v38 >> 4;
                            v40 = v39;
                            v41 = v37 & 0xf;
                            v42 = v28;
                            for (;;) {
                                v43 = v39;
                                v44 = v43 * 400;
                                v45 = v29 + v44;
                                v46 = *(uint128_t *)v45;
                                v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                                v48 = v47 == 0 ? 16 : ctz32(v47);
                                if (v39 != v40) {
                                    if (v48 == 0) break;
                                    v49 = v42 - 1;
                                    v50 = v45 + 16;
                                    v51 = 0;
                                    while ((v52 = v50->f0x0_64, v53 = ((v52 >> 33) ^ v52) * 0xff51afd7ed558ccd, v54 = ((v53 >> 33) ^ v53) * 0xc4ceb9fe1a85ec53, v55 = (((uint32_t)(v54 >> 33) ^ (uint32_t)v54) >> 7) & v49, v40 - v55 + (v40 < v55 ? (uint32_t)v42 : 0) > (v39 < v55 ? (uint32_t)v42 : 0) + (v39 - v55))) {
                                        v51 = v51 + 1;
                                        if (v48 == v51) {
                                            v56 = v48;
                                            goto L_b52;
                                        }
                                        v50 = (void *)v50 + 24;
                                    }
                                    v57 = v41;
                                    v58 = v29 + (uint64_t)v40 * 400;
                                    *(uint8_t *)(v58 + v57) = *(uint8_t *)(v45 + v51);
                                    v59 = v58 + v57 * 24;
                                    v60 = v59 + 16;
                                    *(uint64_u *)v60 = v50->f0x0_64;
                                    if (v50 != v60) {
                                        v61 = v59 + 28;
                                        *(uint32_u *)v61 = 0;
                                        v62 = v59 + 32;
                                        v63 = *(uint64_u *)v62;
                                        if (v63 != 0) {
                                            sub_144d9c130(v63);
                                        }
                                        *(uint64_u *)v62 = 0;
                                        v64 = v59 + 24;
                                        *(uint32_u *)v64 = 0;
                                        v65 = v50->f0xc_32;
                                        v66 = v50->f0x8_32;
                                        if (((v66 != 0) | (v65 == 0)) != 1) {
                                            v67 = (void *)sub_144d9c140(4, ((uint64_t)v65 << 2) + ((uint64_t)v65 << 4));
                                            *(ptr_u *)v62 = v67;
                                            if (v67 == NULL) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v64 = v65;
                                            v68 = v50->f0xc_32;
                                            memcpy(v67, v50->f0x10_64, (v68 << 2) + (v68 << 4));
                                            v69 = *(uint64_u *)v62;
                                            *(uint64_u *)v64 = v50->f0x8_64;
                                            v50->f0x8_64 = 0;
                                            if (v69 != 0) {
                                                sub_144d9c130(v69);
                                            }
                                        } else {
                                            *(uint32_u *)v64 = v66;
                                            *(uint32_u *)v61 = v65;
                                            v50->f0xc_32 = 0;
                                        }
                                        *(uint64_u *)v62 = 0;
                                        *(uint64_u *)v62 = v50->f0x10_64;
                                        v50->f0x10_64 = 0;
                                        v50->f0x8_32 = 0;
                                    }
                                    v29 = *(ptr_u *)&g_14a9f3e10;
                                    v45 = v29 + v44;
                                    v70 = *(uint128_t *)v45;
                                    v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                                    v56 = v71 == 0 ? 16 : ctz32(v71);
                                } else {
                                    v56 = v48;
                                    v51 = v41;
                                }
                                v72 = v56 - 1;
                                if (v72 != (uint32_t)v51) {
                                    v73 = (uint32_t)v51;
                                    *(uint8_t *)(v45 + v73) = *(uint8_t *)(v45 + v72);
                                    v74 = v45 + (uint64_t)v72 * 24;
                                    v75 = v45 + v73 * 24;
                                    *(uint64_u *)(v75 + 16) = *(uint64_u *)(v74 + 16);
                                    *(uint32_u *)(v75 + 28) = 0;
                                    v76 = v75 + 32;
                                    v77 = *(uint64_u *)v76;
                                    if (v77 != 0) {
                                        sub_144d9c130(v77);
                                    }
                                    *(uint64_u *)v76 = 0;
                                    v78 = v75 + 24;
                                    *(uint32_u *)v78 = 0;
                                    v79 = v74 + 24;
                                    v80 = *(uint64_u *)v79;
                                    if ((((uint32_t)v80 != 0) | ((uint32_t)(v80 >> 32) == 0)) != 1) {
                                        v81 = (uint32_t)(v80 >> 32);
                                        *(uint64_u *)v76 = 0;
                                        *(uint32_u *)v78 = 0;
                                        v82 = (void *)sub_144d9c140(4, (v81 << 2) + (v81 << 4));
                                        *(ptr_u *)v76 = v82;
                                        if (v82 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v78 = (uint32_t)(v80 >> 32);
                                        v83 = *(uint32_u *)(v74 + 28);
                                        memcpy(v82, *(uint64_u *)(v74 + 32), (v83 << 2) + (v83 << 4));
                                        v84 = *(uint64_u *)v76;
                                        *(uint64_u *)v78 = *(uint64_u *)v79;
                                        *(uint64_u *)v79 = 0;
                                        if (v84 != 0) {
                                            sub_144d9c130(v84);
                                        }
                                    } else {
                                        *(uint64_u *)v78 = v80;
                                        *(uint64_u *)v79 = 0;
                                    }
                                    *(uint64_u *)v76 = 0;
                                    v85 = v74 + 32;
                                    *(uint64_u *)v76 = *(uint64_u *)v85;
                                    *(uint64_u *)v85 = 0;
                                    *(uint32_u *)v79 = 0;
                                    v29 = *(ptr_u *)&g_14a9f3e10;
                                    v40 = v43;
                                    v41 = v72;
                                } else {
                                    v40 = v43;
                                    v41 = v51;
                                }
                            L_b52:
                                if ((uint32_t)v56 != 16) break;
                                v86 = *(uint32_u *)&g_14a9f3e08;
                                v39 = (v39 + 1) & (v86 - 1);
                                v42 = v86;
                            }
                            v87 = (uint64_t)v40 * 400 + (uint64_t)v29;
                            v88 = v41;
                            *(uint8_t *)(v88 + v87) = 128;
                            v89 = (void *)(v87 + v88 * 24);
                            *(uint32_u *)(v89 + 28) = 0;
                            v90 = v89 + 32;
                            v91 = *(uint64_u *)v90;
                            if (v91 != 0) {
                                sub_144d9c130(v91);
                            }
                            *(uint32_u *)(v89 + 24) = 0;
                            *(uint64_u *)v90 = 0;
                            *(uint32_u *)&g_14a9f3e0c = *(uint32_u *)&g_14a9f3e0c - 1;
                            return;
                        continue_1448741c6:
                            v92 = (v36 - 1) & v36;
                            v36 = v92;
                        } while (v36 != 0);
                    }
                    if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                        return;
                    }
                    v7 = v31 + 1;
                }
            continue_1448740c5:
                v93 = (v16 - 1) & v16;
                v16 = v93;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void sub_144874580(uint64_t a1, uint32_t a2)
{
    sub_144874590(a1, a2); return;
}

void sub_144874590(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v7, v10, v11, v14, v16, v17, v18, v27, v28, v30, v31, v34, v36, v37, v38, v39,
        v40, v41, v47, v48, v49, v55, v65, v66, v71, v72, v86, v92, v93;
    uint64_t v3, v4, v19, v21, v22, v23, v24, v42, v43, v44, v51, v52, v53, v54, v56, v57, v63, v68, v69,
        v73, v77, v80, v81, v83, v84, v87, v88, v91;
    void *v6, *v12, *v15, *v20, *v25, *v26, *v29, *v32, *v35, *v45, *v58, *v59, *v60, *v61, *v62, *v64,
        *v67, *v74, *v75, *v76, *v78, *v79, *v82, *v85, *v89, *v90;
    uint128_t v8, v9, v13, v33, v46, v70;
    struct s_144874590_32 *v50;
    uint32_t local_64;
    uint64_t local_60;

    v1 = *(uint32_u *)&g_14a9f3e28;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = *(ptr_u *)&g_14a9f3e30;
    v7 = v5 >> 7;
    v8 = (uint8_t)v5 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v2;
        v12 = v6 + (uint64_t)v11 * 400;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint64_u *)(v15 + (uint64_t)v17 * 24) != a1) goto continue_14487465b;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = (uint64_t)v6 + (uint64_t)(v18 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24;
                v20 = (void *)(v19 + 28);
                v21 = *(uint32_u *)v20;
                v22 = (v21 << 3) + (v21 << 4);
                for (;;) {
                    v23 = v22 - 24;
                    if (v22 == 0) break;
                    v24 = *(uint64_u *)(v19 + 32);
                    if (*(uint32_u *)(v24 + v22 - 12) == a2) {
                        v25 = (void *)(v23 + v24);
                        v26 = v25 + 24;
                        memmove(v25, v26, v24 + v21 * 24 - (uint64_t)v26);
                        v27 = *(uint32_u *)v20 - 1;
                        *(uint32_u *)v20 = v27;
                        v21 = v27;
                        break;
                    }
                    v22 = v23;
                }
                if ((uint32_t)v21 != 0) {
                    return;
                }
                v28 = *(uint32_u *)&g_14a9f3e28;
                if (v28 == 0) {
                    return;
                }
                v29 = *(ptr_u *)&g_14a9f3e30;
                v30 = v28 - 1;
                for (;;) {
                    v31 = v7 & v30;
                    v32 = v29 + (uint64_t)v31 * 400;
                    v33 = *(uint128_t *)v32;
                    v34 = movemask8x16(v_eq8x16(v33, v9));
                    if (v34 != 0) {
                        v35 = v32 + 16;
                        v36 = (uint16_t)v34;
                        do {
                            v37 = ctz32(v36);
                            if (*(uint64_u *)(v35 + (uint64_t)v37 * 24) != a1) goto continue_144874744;
                            v38 = (v31 << 4) | v37;
                            if (v38 == -1) {
                                return;
                            }
                            v39 = v38 >> 4;
                            v40 = v39;
                            v41 = v37 & 0xf;
                            v42 = v28;
                            for (;;) {
                                v43 = v39;
                                v44 = v43 * 400;
                                v45 = v29 + v44;
                                v46 = *(uint128_t *)v45;
                                local_60 = v44;
                                v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                                v48 = v47 == 0 ? 16 : ctz32(v47);
                                if (v39 != v40) {
                                    if (v48 == 0) break;
                                    v49 = v42 - 1;
                                    local_64 = v49;
                                    v50 = v45 + 16;
                                    v51 = 0;
                                    for (;;) {
                                        v52 = v50->f0x0_64;
                                        v53 = ((v52 >> 33) ^ v52) * 0xff51afd7ed558ccd;
                                        v54 = ((v53 >> 33) ^ v53) * 0xc4ceb9fe1a85ec53;
                                        v55 = (((uint32_t)(v54 >> 33) ^ (uint32_t)v54) >> 7) & v49;
                                        if ((v40 < v55 ? (uint32_t)v42 : 0) + (v40 - v55) <= v39 - v55 + (v39 < v55 ? (uint32_t)v42 : 0)) break;
                                        v51 = v51 + 1;
                                        if (v48 == v51) {
                                            v56 = v48;
                                            goto L_b54;
                                        }
                                        v50 = (void *)v50 + 24;
                                    }
                                    v57 = v41;
                                    v58 = v29 + (uint64_t)v40 * 400;
                                    *(uint8_t *)(v58 + v57) = *(uint8_t *)(v45 + v51);
                                    v59 = v58 + v57 * 24;
                                    v60 = v59 + 16;
                                    *(uint64_u *)v60 = v50->f0x0_64;
                                    if (v50 != v60) {
                                        v61 = v59 + 28;
                                        *(uint32_u *)v61 = 0;
                                        v62 = v59 + 32;
                                        v63 = *(uint64_u *)v62;
                                        if (v63 != 0) {
                                            sub_144d9c130(v63);
                                        }
                                        *(uint64_u *)v62 = 0;
                                        v64 = v59 + 24;
                                        *(uint32_u *)v64 = 0;
                                        v65 = v50->f0xc_32;
                                        v66 = v50->f0x8_32;
                                        if (((v66 != 0) | (v65 == 0)) != 1) {
                                            v67 = (void *)sub_144d9c140(8, ((uint64_t)v65 << 3) + ((uint64_t)v65 << 4));
                                            *(ptr_u *)v62 = v67;
                                            if (v67 == NULL) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v64 = v65;
                                            v68 = v50->f0xc_32;
                                            memcpy(v67, v50->f0x10_64, (v68 << 3) + (v68 << 4));
                                            v69 = *(uint64_u *)v62;
                                            *(uint64_u *)v64 = v50->f0x8_64;
                                            v50->f0x8_64 = 0;
                                            if (v69 != 0) {
                                                sub_144d9c130(v69);
                                            }
                                        } else {
                                            *(uint32_u *)v64 = v66;
                                            *(uint32_u *)v61 = v65;
                                            v50->f0xc_32 = 0;
                                        }
                                        *(uint64_u *)v62 = 0;
                                        *(uint64_u *)v62 = v50->f0x10_64;
                                        v50->f0x10_64 = 0;
                                        v50->f0x8_32 = 0;
                                    }
                                    v29 = *(ptr_u *)&g_14a9f3e30;
                                    v45 = v29 + v44;
                                    v70 = *(uint128_t *)v45;
                                    v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                                    v56 = v71 == 0 ? 16 : ctz32(v71);
                                } else {
                                    v56 = v48;
                                    v51 = v41;
                                }
                                v72 = v56 - 1;
                                if (v72 != (uint32_t)v51) {
                                    v73 = (uint32_t)v51;
                                    *(uint8_t *)(v45 + v73) = *(uint8_t *)(v45 + v72);
                                    v74 = v45 + (uint64_t)v72 * 24;
                                    v75 = v45 + v73 * 24;
                                    *(uint64_u *)(v75 + 16) = *(uint64_u *)(v74 + 16);
                                    *(uint32_u *)(v75 + 28) = 0;
                                    v76 = v75 + 32;
                                    v77 = *(uint64_u *)v76;
                                    if (v77 != 0) {
                                        sub_144d9c130(v77);
                                    }
                                    *(uint64_u *)v76 = 0;
                                    v78 = v75 + 24;
                                    *(uint32_u *)v78 = 0;
                                    v79 = v74 + 24;
                                    v80 = *(uint64_u *)v79;
                                    if ((((uint32_t)v80 != 0) | ((uint32_t)(v80 >> 32) == 0)) != 1) {
                                        v81 = (uint32_t)(v80 >> 32);
                                        *(uint64_u *)v76 = 0;
                                        *(uint32_u *)v78 = 0;
                                        v82 = (void *)sub_144d9c140(8, (v81 << 3) + (v81 << 4));
                                        *(ptr_u *)v76 = v82;
                                        if (v82 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v78 = (uint32_t)(v80 >> 32);
                                        v83 = *(uint32_u *)(v74 + 28);
                                        memcpy(v82, *(uint64_u *)(v74 + 32), (v83 << 3) + (v83 << 4));
                                        v84 = *(uint64_u *)v76;
                                        *(uint64_u *)v78 = *(uint64_u *)v79;
                                        *(uint64_u *)v79 = 0;
                                        if (v84 != 0) {
                                            sub_144d9c130(v84);
                                        }
                                    } else {
                                        *(uint64_u *)v78 = v80;
                                        *(uint64_u *)v79 = 0;
                                    }
                                    *(uint64_u *)v76 = 0;
                                    v85 = v74 + 32;
                                    *(uint64_u *)v76 = *(uint64_u *)v85;
                                    *(uint64_u *)v85 = 0;
                                    *(uint32_u *)v79 = 0;
                                    v29 = *(ptr_u *)&g_14a9f3e30;
                                    v40 = v43;
                                    v41 = v72;
                                } else {
                                    v40 = v43;
                                    v41 = v51;
                                }
                            L_b54:
                                if ((uint32_t)v56 != 16) break;
                                v86 = *(uint32_u *)&g_14a9f3e28;
                                v39 = (v39 + 1) & (v86 - 1);
                                v42 = v86;
                            }
                            v87 = (uint64_t)v40 * 400 + (uint64_t)v29;
                            v88 = v41;
                            *(uint8_t *)(v88 + v87) = 128;
                            v89 = (void *)(v87 + v88 * 24);
                            *(uint32_u *)(v89 + 28) = 0;
                            v90 = v89 + 32;
                            v91 = *(uint64_u *)v90;
                            if (v91 != 0) {
                                sub_144d9c130(v91);
                            }
                            *(uint32_u *)(v89 + 24) = 0;
                            *(uint64_u *)v90 = 0;
                            *(uint32_u *)&g_14a9f3e2c = *(uint32_u *)&g_14a9f3e2c - 1;
                            return;
                        continue_144874744:
                            v92 = (v36 - 1) & v36;
                            v36 = v92;
                        } while (v36 != 0);
                    }
                    if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                        return;
                    }
                    v7 = v31 + 1;
                }
            continue_14487465b:
                v93 = (v16 - 1) & v16;
                v16 = v93;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void sub_144874af0(uint64_t a1, uint32_t a2)
{
    sub_144874b00(a1, a2); return;
}

void sub_144874b00(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v7, v10, v11, v14, v16, v17, v18, v27, v28, v30, v31, v34, v36, v37, v38, v39,
        v40, v41, v47, v48, v49, v55, v65, v66, v71, v72, v86, v92, v93;
    uint64_t v3, v4, v19, v21, v22, v23, v24, v42, v43, v44, v51, v52, v53, v54, v56, v57, v63, v68, v69,
        v73, v77, v80, v81, v83, v84, v87, v88, v91;
    void *v6, *v12, *v15, *v20, *v25, *v26, *v29, *v32, *v35, *v45, *v58, *v59, *v60, *v61, *v62, *v64,
        *v67, *v74, *v75, *v76, *v78, *v79, *v82, *v85, *v89, *v90;
    uint128_t v8, v9, v13, v33, v46, v70;
    struct s_144874b00_32 *v50;
    uint32_t local_64;
    uint64_t local_60;

    v1 = *(uint32_u *)&g_14a9f3e48;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = *(ptr_u *)&g_14a9f3e50;
    v7 = v5 >> 7;
    v8 = (uint8_t)v5 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v2;
        v12 = v6 + (uint64_t)v11 * 400;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint64_u *)(v15 + (uint64_t)v17 * 24) != a1) goto continue_144874bcb;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = (uint64_t)v6 + (uint64_t)(v18 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24;
                v20 = (void *)(v19 + 28);
                v21 = *(uint32_u *)v20;
                v22 = (v21 << 2) + (v21 << 4);
                for (;;) {
                    v23 = v22 - 20;
                    if (v22 == 0) break;
                    v24 = *(uint64_u *)(v19 + 32);
                    if (*(uint32_u *)(v24 + v22 - 12) == a2) {
                        v25 = (void *)(v23 + v24);
                        v26 = v25 + 20;
                        memmove(v25, v26, v24 + v21 * 20 - (uint64_t)v26);
                        v27 = *(uint32_u *)v20 - 1;
                        *(uint32_u *)v20 = v27;
                        v21 = v27;
                        break;
                    }
                    v22 = v23;
                }
                if ((uint32_t)v21 != 0) {
                    return;
                }
                v28 = *(uint32_u *)&g_14a9f3e48;
                if (v28 == 0) {
                    return;
                }
                v29 = *(ptr_u *)&g_14a9f3e50;
                v30 = v28 - 1;
                for (;;) {
                    v31 = v7 & v30;
                    v32 = v29 + (uint64_t)v31 * 400;
                    v33 = *(uint128_t *)v32;
                    v34 = movemask8x16(v_eq8x16(v33, v9));
                    if (v34 != 0) {
                        v35 = v32 + 16;
                        v36 = (uint16_t)v34;
                        do {
                            v37 = ctz32(v36);
                            if (*(uint64_u *)(v35 + (uint64_t)v37 * 24) != a1) goto continue_144874cb4;
                            v38 = (v31 << 4) | v37;
                            if (v38 == -1) {
                                return;
                            }
                            v39 = v38 >> 4;
                            v40 = v39;
                            v41 = v37 & 0xf;
                            v42 = v28;
                            for (;;) {
                                v43 = v39;
                                v44 = v43 * 400;
                                v45 = v29 + v44;
                                v46 = *(uint128_t *)v45;
                                local_60 = v44;
                                v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                                v48 = v47 == 0 ? 16 : ctz32(v47);
                                if (v39 != v40) {
                                    if (v48 == 0) break;
                                    v49 = v42 - 1;
                                    local_64 = v49;
                                    v50 = v45 + 16;
                                    v51 = 0;
                                    for (;;) {
                                        v52 = v50->f0x0_64;
                                        v53 = ((v52 >> 33) ^ v52) * 0xff51afd7ed558ccd;
                                        v54 = ((v53 >> 33) ^ v53) * 0xc4ceb9fe1a85ec53;
                                        v55 = (((uint32_t)(v54 >> 33) ^ (uint32_t)v54) >> 7) & v49;
                                        if ((v40 < v55 ? (uint32_t)v42 : 0) + (v40 - v55) <= v39 - v55 + (v39 < v55 ? (uint32_t)v42 : 0)) break;
                                        v51 = v51 + 1;
                                        if (v48 == v51) {
                                            v56 = v48;
                                            goto L_b54;
                                        }
                                        v50 = (void *)v50 + 24;
                                    }
                                    v57 = v41;
                                    v58 = v29 + (uint64_t)v40 * 400;
                                    *(uint8_t *)(v58 + v57) = *(uint8_t *)(v45 + v51);
                                    v59 = v58 + v57 * 24;
                                    v60 = v59 + 16;
                                    *(uint64_u *)v60 = v50->f0x0_64;
                                    if (v50 != v60) {
                                        v61 = v59 + 28;
                                        *(uint32_u *)v61 = 0;
                                        v62 = v59 + 32;
                                        v63 = *(uint64_u *)v62;
                                        if (v63 != 0) {
                                            sub_144d9c130(v63);
                                        }
                                        *(uint64_u *)v62 = 0;
                                        v64 = v59 + 24;
                                        *(uint32_u *)v64 = 0;
                                        v65 = v50->f0xc_32;
                                        v66 = v50->f0x8_32;
                                        if (((v66 != 0) | (v65 == 0)) != 1) {
                                            v67 = (void *)sub_144d9c140(4, ((uint64_t)v65 << 2) + ((uint64_t)v65 << 4));
                                            *(ptr_u *)v62 = v67;
                                            if (v67 == NULL) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v64 = v65;
                                            v68 = v50->f0xc_32;
                                            memcpy(v67, v50->f0x10_64, (v68 << 2) + (v68 << 4));
                                            v69 = *(uint64_u *)v62;
                                            *(uint64_u *)v64 = v50->f0x8_64;
                                            v50->f0x8_64 = 0;
                                            if (v69 != 0) {
                                                sub_144d9c130(v69);
                                            }
                                        } else {
                                            *(uint32_u *)v64 = v66;
                                            *(uint32_u *)v61 = v65;
                                            v50->f0xc_32 = 0;
                                        }
                                        *(uint64_u *)v62 = 0;
                                        *(uint64_u *)v62 = v50->f0x10_64;
                                        v50->f0x10_64 = 0;
                                        v50->f0x8_32 = 0;
                                    }
                                    v29 = *(ptr_u *)&g_14a9f3e50;
                                    v45 = v29 + v44;
                                    v70 = *(uint128_t *)v45;
                                    v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                                    v56 = v71 == 0 ? 16 : ctz32(v71);
                                } else {
                                    v56 = v48;
                                    v51 = v41;
                                }
                                v72 = v56 - 1;
                                if (v72 != (uint32_t)v51) {
                                    v73 = (uint32_t)v51;
                                    *(uint8_t *)(v45 + v73) = *(uint8_t *)(v45 + v72);
                                    v74 = v45 + (uint64_t)v72 * 24;
                                    v75 = v45 + v73 * 24;
                                    *(uint64_u *)(v75 + 16) = *(uint64_u *)(v74 + 16);
                                    *(uint32_u *)(v75 + 28) = 0;
                                    v76 = v75 + 32;
                                    v77 = *(uint64_u *)v76;
                                    if (v77 != 0) {
                                        sub_144d9c130(v77);
                                    }
                                    *(uint64_u *)v76 = 0;
                                    v78 = v75 + 24;
                                    *(uint32_u *)v78 = 0;
                                    v79 = v74 + 24;
                                    v80 = *(uint64_u *)v79;
                                    if ((((uint32_t)v80 != 0) | ((uint32_t)(v80 >> 32) == 0)) != 1) {
                                        v81 = (uint32_t)(v80 >> 32);
                                        *(uint64_u *)v76 = 0;
                                        *(uint32_u *)v78 = 0;
                                        v82 = (void *)sub_144d9c140(4, (v81 << 2) + (v81 << 4));
                                        *(ptr_u *)v76 = v82;
                                        if (v82 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v78 = (uint32_t)(v80 >> 32);
                                        v83 = *(uint32_u *)(v74 + 28);
                                        memcpy(v82, *(uint64_u *)(v74 + 32), (v83 << 2) + (v83 << 4));
                                        v84 = *(uint64_u *)v76;
                                        *(uint64_u *)v78 = *(uint64_u *)v79;
                                        *(uint64_u *)v79 = 0;
                                        if (v84 != 0) {
                                            sub_144d9c130(v84);
                                        }
                                    } else {
                                        *(uint64_u *)v78 = v80;
                                        *(uint64_u *)v79 = 0;
                                    }
                                    *(uint64_u *)v76 = 0;
                                    v85 = v74 + 32;
                                    *(uint64_u *)v76 = *(uint64_u *)v85;
                                    *(uint64_u *)v85 = 0;
                                    *(uint32_u *)v79 = 0;
                                    v29 = *(ptr_u *)&g_14a9f3e50;
                                    v40 = v43;
                                    v41 = v72;
                                } else {
                                    v40 = v43;
                                    v41 = v51;
                                }
                            L_b54:
                                if ((uint32_t)v56 != 16) break;
                                v86 = *(uint32_u *)&g_14a9f3e48;
                                v39 = (v39 + 1) & (v86 - 1);
                                v42 = v86;
                            }
                            v87 = (uint64_t)v40 * 400 + (uint64_t)v29;
                            v88 = v41;
                            *(uint8_t *)(v88 + v87) = 128;
                            v89 = (void *)(v87 + v88 * 24);
                            *(uint32_u *)(v89 + 28) = 0;
                            v90 = v89 + 32;
                            v91 = *(uint64_u *)v90;
                            if (v91 != 0) {
                                sub_144d9c130(v91);
                            }
                            *(uint32_u *)(v89 + 24) = 0;
                            *(uint64_u *)v90 = 0;
                            *(uint32_u *)&g_14a9f3e4c = *(uint32_u *)&g_14a9f3e4c - 1;
                            return;
                        continue_144874cb4:
                            v92 = (v36 - 1) & v36;
                            v36 = v92;
                        } while (v36 != 0);
                    }
                    if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                        return;
                    }
                    v7 = v31 + 1;
                }
            continue_144874bcb:
                v93 = (v16 - 1) & v16;
                v16 = v93;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

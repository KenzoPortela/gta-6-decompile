#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c48650.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140060540.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_1416786f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"

uint64_t sub_143c48650(uint64_t a1, void *a2)
{
    uint32_t v1, v2, v8, v11, v12, v13, v14, v17, v19, v20, v21, v22, v24, v25, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v40, v51, v59, v60, v61, v64, v65, v71, v73, v75;
    bool v3, v10, v72, v77, v81;
    uint64_t v4, v5, v6, v7, v26, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v53, v56, v57, v58,
        v69, v70;
    uint8_t v9;
    void *v15, *v18, *v23, *v50, *v52, *v54, *v55, *v62, *v66, *v67, *v68;
    uint128_t v16, v63;
    int64_t v74, v76, v78, v79, v80;
    uint64_t local_a8;
    uint8_t local_a0[56];

    local_a8 = (uint64_t)a2;
    v1 = *(uint32_u *)&g_1492d7c58;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1492d7c58, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1492d7c48;
            v5 = *(uint64_u *)&g_1492d7c50;
            v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            *(uint64_u *)&local_a0[32] = v8 >> 7;
            *(uint32_u *)&local_a0[12] = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
            *(uint64_u *)&local_a0[40] = a1;
            for (;;) {
                v10 = (uint32_t)v4 == 0;
                if (v10) {
                    v11 = 0;
                } else {
                    v12 = v4 - 1;
                    v13 = *(uint64_u *)&local_a0[32];
                    for (;;) {
                        v14 = v13 & v12;
                        v15 = (void *)(v5 + (uint64_t)v14 * 272);
                        v16 = *(uint128_t *)v15;
                        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v17 != 0) {
                            v18 = v15 + 16;
                            v19 = (uint16_t)v17;
                            do {
                                v20 = ctz32(v19);
                                if (*(uint64_u *)(v18 + (v20 << 4)) != a1) goto continue_143c4882b;
                                v21 = (uint32_t)v4 << 4;
                                v22 = v20 | (v14 << 4);
                                if (v22 != v21) {
                                    v23 = (void *)local_a8;
                                    v24 = v22;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)((v24 & 0xf) + ((uint64_t)(v24 >> 4) * 272 + v5)))) {
                                            v25 = v24;
                                            v26 = v25 >> 4;
                                            v27 = v25 & 0xf;
                                            sub_144e9e0a0((v27 << 4) + (v5 + v26 * 272) + 24, v23);
                                            return sub_140465670(&g_1492d7c58);
                                        }
                                        v28 = v24 + 1;
                                        v24 = v28;
                                    } while (v21 != v24);
                                    v25 = v21;
                                } else {
                                    v25 = v21;
                                    v23 = (void *)local_a8;
                                }
                                v26 = v25 >> 4;
                                v27 = v25 & 0xf;
                                sub_144e9e0a0((v27 << 4) + (v5 + v26 * 272) + 24, v23);
                                return sub_140465670(&g_1492d7c58);
                            continue_143c4882b:
                                v29 = (v19 - 1) & v19;
                                v19 = v29;
                            } while (v19 != 0);
                        }
                        v30 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                        if (v30 != 0) break;
                        v13 = v14 + 1;
                    }
                    v31 = *(uint32_u *)&g_1492d7c4c;
                    if (v31 != (uint32_t)v4 * 1392 / 100) {
                        v32 = ctz32(v30);
                        v33 = (uint32_t)v4 << 4;
                        v34 = (v14 << 4) | v32;
                        *(uint8_t *)(v15 + v32) = *(uint32_u *)&local_a0[12];
                        *(uint32_u *)&g_1492d7c4c = v31 + 1;
                        if (v34 != v33) {
                            v23 = (void *)local_a8;
                            v35 = v34;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v35 & 0xf) + ((uint64_t)(v35 >> 4) * 272 + v5)))) {
                                    v36 = v35;
                                    goto L_b57;
                                }
                                v37 = v35 + 1;
                                v35 = v37;
                            } while (v33 != v35);
                            v36 = v33;
                        } else {
                            v36 = v33;
                            v23 = (void *)local_a8;
                        }
                    L_b57:
                        v38 = v36 & 0xf;
                        v26 = v36 >> 4;
                        v39 = (v38 << 4) + (v26 * 272 + v5);
                        *(uint64_u *)(v39 + 16) = a1;
                        *(uint32_u *)(v39 + 24) = 0x80000000;
                        v27 = v38;
                        break;
                    }
                    v11 = v31;
                }
                v40 = v11 << 1;
                *(uint64_u *)&local_a0[24] = v5;
                v41 = mulhi_u64((uint64_t)(v40 < 17 ? 16 : v40) * 100 + 86, 0x2f149902f149903) - 1;
                v42 = (v41 >> 1) | v41;
                v43 = (v42 >> 2) | v42;
                v44 = (v43 >> 4) | v43;
                v45 = (v44 >> 8) | v44;
                v46 = ((v45 >> 16) | v45) + 1;
                v47 = v46 >> 4;
                v48 = v47 * 272;
                v5 = sub_144d9c140(16, v48);
                *(uint64_u *)&g_1492d7c50 = v5;
                *(uint64_u *)&local_a0[16] = v47;
                *(uint32_u *)&g_1492d7c48 = (uint32_t)(v46 >> 4);
                v49 = 0;
                do {
                    *(uint64_u *)(v5 + v49) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v5 + v49) + 8) = 0x8080808080808080;
                    v49 = v49 + 272;
                } while (v48 != v49);
                if (!v10) {
                    v50 = *(ptr_u *)&local_a0[24];
                    *(ptr_u *)&local_a0[48] = v50 + (uint64_t)(uint32_t)v4 * 272;
                    v51 = *(uint64_u *)&local_a0[16] - 1;
                    do {
                        v52 = v50 + 16;
                        v53 = 0;
                        do {
                            v54 = v50 + v53;
                            if (sub_overflow_s8(0, *(uint8_t *)v54)) goto continue_b37;
                            v55 = v52 + (v53 << 4);
                            v56 = *(uint64_u *)v55;
                            v57 = ((v56 >> 33) ^ v56) * 0xff51afd7ed558ccd;
                            v58 = ((v57 >> 33) ^ v57) * 0xc4ceb9fe1a85ec53;
                            v59 = (v58 >> 33) ^ v58;
                            v60 = v59 >> 7;
                            for (;;) {
                                v61 = v60 & v51;
                                v62 = (void *)(v5 + (uint64_t)v61 * 272);
                                v63 = *(uint128_t *)v62;
                                v64 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                                if (v64 != 0) break;
                                v60 = v61 + 1;
                            }
                            v65 = ctz32(v64);
                            *(uint8_t *)(v62 + v65) = (uint8_t)v59 & 0x7f;
                            v66 = v55 + 8;
                            v67 = v62 + (v65 << 4);
                            v68 = v67 + 24;
                            *(uint64_u *)(v67 + 16) = *(uint64_u *)v55;
                            *(uint32_u *)v68 = 0x80000000;
                            sub_1450c0820(v68, v66);
                            *(uint8_t *)v54 = 128;
                            sub_144e3af50(v66);
                        continue_b37:
                            v53 = v53 + 1;
                        } while (v53 != 16);
                        v50 = v50 + 272;
                    } while ((uint64_t)v50 != *(uint64_u *)&local_a0[48]);
                }
                v69 = *(uint64_u *)&local_a0[24];
                a1 = *(uint64_u *)&local_a0[40];
                if (v69 == 0) {
                    v4 = *(uint64_u *)&local_a0[16];
                } else {
                    sub_144d9c130(v69);
                    v4 = *(uint32_u *)&g_1492d7c48;
                    v5 = *(uint64_u *)&g_1492d7c50;
                }
            }
            sub_144e9e0a0((v27 << 4) + (v5 + v26 * 272) + 24, v23);
            return sub_140465670(&g_1492d7c58);
        }
        v70 = v1;
        v71 = atomic_cas32((uint64_t)&g_1492d7c58, v1, v1 + 0x10000);
        v72 = v1 == v71;
        if (v1 != v71) {
            v1 = v72 ? v70 : (uint64_t)v71;
            continue;
        }
        v73 = ((uint32_t)*(uint64_u *)&g_1492d7c68 >> 7) & 0xffffff;
        if (v73 != 0) {
            v74 = *(uint64_u *)&g_1492d7c68;
            v75 = v73;
            for (;;) {
                if (v74 < 4294967296) {
                    pause();
                    v74 = *(uint64_u *)&g_1492d7c68;
                } else {
                    v76 = atomic_cas64((uint64_t)&g_1492d7c68, (uint64_t)v74, (uint64_t)(v74 + -4294967296));
                    v77 = v74 == v76;
                    v78 = v77 ? v74 : v76;
                    if (v74 == v78) goto L_b17;
                    v74 = v78;
                }
                if (v75 == 1) break;
                v75 = v75 - 1;
            }
        }
        v79 = *(uint64_u *)&g_1492d7c68;
        do {
            *(uint64_u *)local_a0 = v79;
            for (; v79 <= 4294967295; v79 = *(uint64_u *)local_a0) {
                if ((uint8_t)sub_140006180(&g_1492d7c68, 1, local_a0) != 0) goto L_b17;
            }
            v80 = atomic_cas64((uint64_t)&g_1492d7c68, (uint64_t)v79, (uint64_t)(v79 + -4294967296));
            v81 = v79 == v80;
            v79 = v81 ? v79 : v80;
        } while (*(uint64_u *)local_a0 != (uint64_t)v79);
    L_b17:
        v1 = v70;
    }
}

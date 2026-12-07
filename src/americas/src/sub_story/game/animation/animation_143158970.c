#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143158970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/animation/animation_14312b240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"

void sub_143158970(uint32_t a1, void *a2)
{
    uint64_t v1, v5, v22, v23, v35, v37, v38, v39, v40, v41, v42, v43, v44, v46, v49, v52, v56, v60, v62;
    uint32_t v2, v3, v9, v10, v11, v12, v15, v17, v18, v19, v20, v21, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v36, v47, v48, v55, v59, v63, v65, v67;
    bool v4, v8, v64, v69, v73;
    uint8_t v6;
    void *v7, *v13, *v16, *v45, *v50, *v51, *v53, *v54, *v57, *v61;
    uint128_t v14, v58;
    int64_t v66, v68, v70, v71, v72;
    uint8_t local_88[32];

    v1 = a1;
    v2 = *(uint32_u *)&g_1480030d8;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&g_1480030d8, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_148002eb8;
            *(uint64_u *)&local_88[24] = *(uint64_u *)a2;
            *(uint32_u *)&local_88[16] = a1 >> 7;
            v6 = (uint8_t)a1 & 0x7f;
            *(uint32_u *)&local_88[12] = (v1 & 0xffffffffffffff00) | v6;
            v7 = *(ptr_u *)&g_148002ec0;
            *(uint32_u *)&local_88[20] = a1;
            for (;;) {
                v8 = (uint32_t)v5 == 0;
                if (v8) {
                    v9 = 0;
                } else {
                    v10 = v5 - 1;
                    v11 = *(uint32_u *)&local_88[16];
                    for (;;) {
                        v12 = v11 & v10;
                        v13 = v7 + (uint64_t)v12 * 208;
                        v14 = *(uint128_t *)v13;
                        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v15 != 0) {
                            v16 = v13 + 16;
                            v17 = (uint16_t)v15;
                            do {
                                v18 = ctz32(v17);
                                if (*(uint32_u *)(v16 + (uint64_t)v18 * 12) != (uint32_t)v1) goto continue_143158b0e;
                                v19 = (uint32_t)v5 << 4;
                                v20 = v18 | (v12 << 4);
                                if (v20 == v19) {
                                    v21 = v19;
                                    v22 = v21 >> 4;
                                    v23 = v21 & 0xf;
                                    *(uint64_u *)(v7 + v22 * 208 + v23 * 12 + 20) = *(uint64_u *)&local_88[24];
                                    sub_140465670(&g_1480030d8); return;
                                }
                                v24 = v20;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v24 >> 4) * 208 + (v24 & 0xf)))) {
                                        v21 = v24;
                                        v22 = v21 >> 4;
                                        v23 = v21 & 0xf;
                                        *(uint64_u *)(v7 + v22 * 208 + v23 * 12 + 20) = *(uint64_u *)&local_88[24];
                                        sub_140465670(&g_1480030d8); return;
                                    }
                                    v25 = v24 + 1;
                                    v24 = v25;
                                } while (v19 != v24);
                                v21 = v19;
                                v22 = v21 >> 4;
                                v23 = v21 & 0xf;
                                *(uint64_u *)(v7 + v22 * 208 + v23 * 12 + 20) = *(uint64_u *)&local_88[24];
                                sub_140465670(&g_1480030d8); return;
                            continue_143158b0e:
                                v26 = (v17 - 1) & v17;
                                v17 = v26;
                            } while (v17 != 0);
                        }
                        v27 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                        if (v27 != 0) break;
                        v11 = v12 + 1;
                    }
                    v28 = *(uint32_u *)&g_148002ebc;
                    if (v28 != (uint32_t)v5 * 1392 / 100) {
                        v29 = ctz32(v27);
                        v30 = (uint32_t)v5 << 4;
                        v31 = (v12 << 4) | v29;
                        *(uint8_t *)(v13 + v29) = *(uint32_u *)&local_88[12];
                        *(uint32_u *)&g_148002ebc = v28 + 1;
                        if (v31 == v30) {
                            v32 = v30;
                        } else {
                            v33 = v31;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v33 >> 4) * 208 + (v33 & 0xf)))) {
                                    v32 = v33;
                                    goto L_b55;
                                }
                                v34 = v33 + 1;
                                v33 = v34;
                            } while (v30 != v33);
                            v32 = v30;
                        }
                    L_b55:
                        v23 = v32 & 0xf;
                        v22 = v32 >> 4;
                        v35 = v22 * 208 + (uint64_t)v7 + v23 * 12;
                        *(uint32_u *)(v35 + 16) = v1;
                        sub_14525fbb0(v35 + 20);
                        break;
                    }
                    v9 = v28;
                }
                v36 = v9 << 1;
                v37 = mulhi_u64((uint64_t)(v36 < 17 ? 16 : v36) * 100 + 86, 0x2f149902f149903) - 1;
                v38 = (v37 >> 1) | v37;
                v39 = (v38 >> 2) | v38;
                v40 = (v39 >> 4) | v39;
                v41 = (v40 >> 8) | v40;
                v42 = ((v41 >> 16) | v41) + 1;
                v43 = v42 >> 4;
                v44 = v43 * 208;
                v45 = (void *)sub_144d9c140(16, v44);
                *(ptr_u *)&g_148002ec0 = v45;
                *(uint32_u *)&g_148002eb8 = (uint32_t)(v42 >> 4);
                v46 = 0;
                do {
                    *(uint64_u *)(v45 + v46) = 0x8080808080808080;
                    *(uint64_u *)(v45 + v46 + 8) = 0x8080808080808080;
                    v46 = v46 + 208;
                } while (v44 != v46);
                if (!v8) {
                    v47 = v43 + 0x1ffffff;
                    v48 = v43 - 1;
                    v49 = (uint64_t)(uint32_t)v5 * 208 + (uint64_t)v7;
                    v50 = v7;
                    do {
                        v51 = v50 + 16;
                        v52 = 0;
                        do {
                            v53 = v50 + v52;
                            if (sub_overflow_s8(0, *(uint8_t *)v53)) goto continue_b37;
                            v54 = v51 + v52 * 12;
                            v55 = *(uint32_u *)v54;
                            v56 = (v55 >> 7) & v47;
                            for (;;) {
                                v57 = v45 + v56 * 208;
                                v58 = *(uint128_t *)v57;
                                v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                                if (v59 != 0) break;
                                v56 = ((uint32_t)v56 + 1) & v48;
                            }
                            v60 = ctz32(v59);
                            *(uint8_t *)(v57 + v60) = (uint8_t)v55 & 0x7f;
                            v61 = v57 + v60 * 12;
                            *(uint32_u *)(v61 + 24) = *(uint32_u *)(v54 + 8);
                            *(uint64_u *)(v61 + 16) = *(uint64_u *)v54;
                            *(uint8_t *)v53 = 128;
                        continue_b37:
                            v52 = v52 + 1;
                        } while (v52 != 16);
                        v50 = v50 + 208;
                    } while ((uint64_t)v50 != v49);
                }
                v1 = *(uint32_u *)&local_88[20];
                if (v7 == NULL) {
                    v7 = v45;
                    v5 = (uint32_t)(v42 >> 4);
                } else {
                    sub_144d9c130(v7);
                    v7 = *(ptr_u *)&g_148002ec0;
                    v5 = *(uint32_u *)&g_148002eb8;
                }
            }
            *(uint64_u *)(v7 + v22 * 208 + v23 * 12 + 20) = *(uint64_u *)&local_88[24];
            sub_140465670(&g_1480030d8); return;
        }
        v62 = v2;
        v63 = atomic_cas32((uint64_t)&g_1480030d8, v2, v2 + 0x10000);
        v64 = v2 == v63;
        if (v2 != v63) {
            v2 = v64 ? v62 : (uint64_t)v63;
            continue;
        }
        v65 = ((uint32_t)*(uint64_u *)&g_1480030e8 >> 7) & 0xffffff;
        if (v65 != 0) {
            v66 = *(uint64_u *)&g_1480030e8;
            v67 = v65;
            for (;;) {
                if (v66 < 4294967296) {
                    pause();
                    v66 = *(uint64_u *)&g_1480030e8;
                } else {
                    v68 = atomic_cas64((uint64_t)&g_1480030e8, (uint64_t)v66, (uint64_t)(v66 + -4294967296));
                    v69 = v66 == v68;
                    v70 = v69 ? v66 : v68;
                    if (v66 == v70) goto L_b17;
                    v66 = v70;
                }
                if (v67 == 1) break;
                v67 = v67 - 1;
            }
        }
        v71 = *(uint64_u *)&g_1480030e8;
        do {
            *(uint64_u *)local_88 = v71;
            for (; v71 <= 4294967295; v71 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180(&g_1480030e8, 1, local_88) != 0) goto L_b17;
            }
            v72 = atomic_cas64((uint64_t)&g_1480030e8, (uint64_t)v71, (uint64_t)(v71 + -4294967296));
            v73 = v71 == v72;
            v71 = v73 ? v71 : v72;
        } while (*(uint64_u *)local_88 != (uint64_t)v71);
    L_b17:
        v2 = v62;
    }
}

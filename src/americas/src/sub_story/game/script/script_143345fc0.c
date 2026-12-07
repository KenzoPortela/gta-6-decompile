#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143345fc0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/network/network_1417f9670.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9ae40.h"
#include "americas/src/sub_story/game/renderer/renderer_142370940.h"
#include "americas/src/sub_story/game/network/network_142372030.h"
#include "americas/src/sub_story/game/task/ai_1423721a0.h"
#include "americas/src/sub_story/game/task/ai_142372260.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d2350.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/peds/peds_1430138d0.h"
#include "americas/src/sub_story/game/peds/peds_143013910.h"
#include "americas/src/sub_story/game/peds/peds_143013a50.h"
#include "americas/src/sub_story/game/audio/audio_1443422d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143345fc0(struct s_143346b50_2 *a1)
{
    struct s_143345fc0_32 *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_14856e340;
    sub_143346b50(v1->f0x0_32, v1->f0x8_64, a1); return;
}

void sub_143345fe0(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_143346000(*(uint64_u *)&g_14856e340, *(uint32_u *)a1); return;
}

void sub_143346000(struct s_143346000_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v14, v15, v16, v17, v18, v19, v25, v26, v27, v30, v31, v32,
        v33, v40, v41, v46, v54;
    void *v2, *v10, *v13, *v23, *v28, *v36, *v43, *v44, *v50, *v52;
    uint128_t v7, v11, v24, v39;
    uint64_t v20, v21, v22, v29, v34, v35, v37, v42, v47, v48, v49, v51, v53;
    v256_t v38, v45;
    uint64_t local_48;

    sub_143346330(a1->f0x0_32, a1->f0x8_64, a2);
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = v1 - 1;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = v2 + (uint64_t)v9 * 1552;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + v15 * 96) != a2) goto continue_1433460a2;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = v16 >> 4;
                local_48 = (uint64_t)a1;
                v18 = v17;
                v19 = v15 & 0xf;
                v20 = v1;
                for (;;) {
                    v21 = v17;
                    v22 = v21 * 1552;
                    v23 = v2 + v22;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                    v26 = v25 == 0 ? 16 : ctz32(v25);
                    if (__builtin_expect(!!(v17 != v18), 0)) {
                        if (v26 == 0) break;
                        v27 = v20 - 1;
                        v28 = v23 + 16;
                        v29 = 0;
                        for (;;) {
                            v30 = *(uint32_u *)v28;
                            v31 = ((v30 >> 16) ^ v30) * 0x85ebca6b;
                            v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35;
                            v33 = ((v32 >> 7) ^ (v32 >> 23)) & v27;
                            if (v18 - v33 + (v18 < v33 ? (uint32_t)v20 : 0) <= (v17 < v33 ? (uint32_t)v20 : 0) + (v17 - v33)) break;
                            v29 = v29 + 1;
                            if (v26 == v29) {
                                v34 = v26;
                                goto L_b20;
                            }
                            v28 = v28 + 96;
                        }
                        v35 = v19;
                        v36 = v2 + (uint64_t)v18 * 1552;
                        *(uint8_t *)(v36 + v35) = *(uint8_t *)(v23 + v29);
                        v37 = v35 * 96 + (uint64_t)v36;
                        *(uint32_u *)(v37 + 16) = *(uint32_u *)v28;
                        v38 = *(v256_u *)(v28 + 32);
                        *(v256_u *)(v37 + 24) = *(v256_u *)(v28 + 8);
                        *(v256_u *)(v37 + 48) = v38;
                        sub_141c9ae40(v37 + 80, v28 + 64);
                        sub_141c9ae40(v37 + 96, v28 + 80);
                        v2 = (void *)a1->f0x8_64;
                        v23 = v2 + v22;
                        v39 = *(uint128_t *)v23;
                        v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                        v34 = v40 == 0 ? 16 : ctz32(v40);
                    } else {
                        v34 = v26;
                        v29 = v19;
                    }
                    v41 = v34 - 1;
                    if (v41 != (uint32_t)v29) {
                        v42 = (uint32_t)v29;
                        *(uint8_t *)(v23 + v42) = *(uint8_t *)(v23 + v41);
                        v44 = v23 + v42 * 96;
                        v43 = v23 + (uint64_t)v41 * 96;
                        *(uint32_u *)(v44 + 16) = *(uint32_u *)(v43 + 16);
                        v45 = *(v256_u *)(v43 + 48);
                        *(v256_u *)(v44 + 24) = *(v256_u *)(v43 + 24);
                        *(v256_u *)(v44 + 48) = v45;
                        sub_141c9ae40(v44 + 80, v43 + 80);
                        sub_141c9ae40(v44 + 96, v43 + 96);
                        v2 = (void *)a1->f0x8_64;
                        v18 = v21;
                        v19 = v41;
                        goto L_b22;
                    }
                    v18 = v21;
                    v19 = v29;
                L_b20:
                L_b22:
                    if ((uint32_t)v34 != 16) break;
                    v46 = a1->f0x0_32;
                    v17 = (v17 + 1) & (v46 - 1);
                    v20 = v46;
                }
                v47 = v19;
                v48 = (uint64_t)v18 * 1552 + (uint64_t)v2;
                *(uint8_t *)(v47 + v48) = 128;
                v49 = v47 * 96 + v48;
                sub_140c99be0(v49 + 96);
                v50 = (void *)(v49 + 104);
                v51 = *(uint64_u *)v50;
                if (v51 != 0) {
                    sub_144d9c130(v51);
                }
                *(uint64_u *)v50 = 0;
                sub_140c99be0(v49 + 80);
                v52 = (void *)(v49 + 88);
                v53 = *(uint64_u *)v52;
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
                *(uint64_u *)v52 = 0;
                a1->f0x4_32 = a1->f0x4_32 - 1;
                return;
            continue_1433460a2:
                v54 = (v14 - 1) & v14;
                v14 = v54;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}

void sub_143346330(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v12, v13, v14, v20, v22, v23, v24, v29, v33, v34, v35, v40,
        v42, v43, v44, v49, v50, v51, v53, v54, v56, v57, v60, v61, v62, v63, v64, v65, v66, v67, v71,
        v72, v73, v78, v79, v80, v82, v83, v85, v86, v89, v90, v91, v92, v93, v94, v95, v96, v98;
    uint128_t v5, v9, v55, v59, v84, v88;
    void *v8, *v11, *v19, *v21, *v31, *v32, *v52, *v58, *v69, *v70, *v81, *v87;
    uint64_t v15, v17, v25, v26, v27, v28, v36, v37, v38, v39, v45, v46, v47, v48, v74, v75, v76, v77;
    bool v16, v30, v41, v68, v97;
    struct s_143346330_32 *v18;
    uint64_t local_48;

    if ((uint32_t)a1 == 0) {
        return;
    }
    v1 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = a1 - 1;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = v3 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = a2 + (uint64_t)v7 * 1552;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + v13 * 96) != a3) goto continue_1433463c3;
                v14 = (v7 << 4) | v13;
                v15 = (v13 & 0xf) * 96 + ((uint64_t)(v14 >> 4) * 1552 + (uint64_t)a2);
                v16 = v14 == -1;
                v17 = v16 ? 0 : (v16 ? 0 : v15 + 16) + 8;
                if (v16) {
                    return;
                }
                v18 = (struct s_143346330_32 *)sub_143346a50((uint32_t)a1, a2, a3);
                v19 = (void *)(v15 + 80);
                v20 = *(uint32_u *)v19;
                v21 = *(ptr_u *)(v15 + 88);
                local_48 = (uint64_t)v19;
                v22 = v20 << 4;
                if (v18 == NULL) {
                    if (v22 == 0) {
                        v23 = 0;
                    } else {
                        v23 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v23 >> 4) * 80 + (v23 & 0xf)))) break;
                            v24 = v23 + 1;
                            if (v22 == v24) {
                                v23 = v22;
                                break;
                            }
                            v23 = v24;
                        }
                    }
                    v25 = (uint64_t)v22 * 5;
                    v26 = (uint64_t)(v23 >> 4) * 80 + ((uint64_t)(v23 & 0xf) << 2);
                    if (v26 != v25) {
                        v27 = v25 + 16;
                        v28 = v26 + 16;
                        do {
                            sub_144345060(*(uint32_u *)(v21 + v28));
                            if (v23 == v22) {
                                v29 = v22;
                                goto continue_b92;
                            }
                            v29 = v23 + 1;
                            for (;;) {
                                v30 = v29 == v22;
                                if (v29 >= v22) {
                                    if (v30) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v29 >> 4) * 80 + (v29 & 0xf)))) goto continue_b92;
                                v29 = v29 + 1;
                            }
                            v29 = v22;
                        continue_b92:
                            v28 = (uint64_t)(v29 >> 4) * 80 + ((uint64_t)(v29 & 0xf) << 2) + 16;
                            v23 = v29;
                        } while (v28 != v27);
                    }
                    v31 = (void *)(v17 + 72);
                    v32 = *(ptr_u *)(v17 + 80);
                    v33 = *(uint32_u *)v31 << 4;
                    if (v33 == 0) {
                        v34 = 0;
                    } else {
                        v34 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v34 >> 4) * 80 + (v34 & 0xf)))) break;
                            v35 = v34 + 1;
                            if (v33 == v35) {
                                v34 = v33;
                                break;
                            }
                            v34 = v35;
                        }
                    }
                    v36 = (uint64_t)v33 * 5;
                    v37 = (uint64_t)(v34 >> 4) * 80 + ((uint64_t)(v34 & 0xf) << 2);
                    if (v37 != v36) {
                        v38 = v36 + 16;
                        v39 = v37 + 16;
                        do {
                            sub_1423d2350(*(uint32_u *)(v32 + v39));
                            if (v34 == v33) {
                                v40 = v33;
                                goto continue_b109;
                            }
                            v40 = v34 + 1;
                            for (;;) {
                                v41 = v40 == v33;
                                if (v40 >= v33) {
                                    if (v41) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v40 >> 4) * 80 + (v40 & 0xf)))) goto continue_b109;
                                v40 = v40 + 1;
                            }
                            v40 = v33;
                        continue_b109:
                            v39 = (uint64_t)(v40 >> 4) * 80 + ((uint64_t)(v40 & 0xf) << 2) + 16;
                            v34 = v40;
                        } while (v39 != v38);
                    }
                    sub_140c99be0(v19);
                    sub_140c99be0(v31);
                    *(uint8_t *)&g_1492e0031 = 0;
                    sub_143013a50(0, 0, 0);
                    sub_1430138d0(5000);
                    sub_143013910(0);
                    sub_1423721a0(0);
                    if (*(uint8_t *)(v17 + 21) == 0) {
                        v42 = *(uint32_u *)&g_14ab461cc;
                        if (v42 == -1) {
                            if (*(uint32_u *)&g_14ab461b0 == -1) {
                                sub_142372030(); return;
                            }
                        } else {
                            sub_142370eb0(v42, 2.5f, 1);
                        }
                        sub_142372260(*(uint32_u *)(v17 + 24)); return;
                    }
                    ((void (*)(FD_ANYARGS))sub_142370e70)(0);
                    sub_142372030(); return;
                }
                if (v22 == 0) {
                    v43 = 0;
                } else {
                    v43 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v43 >> 4) * 80 + (v43 & 0xf)))) break;
                        v44 = v43 + 1;
                        if (v22 == v44) {
                            v43 = v22;
                            break;
                        }
                        v43 = v44;
                    }
                }
                v45 = (uint64_t)v22 * 5;
                v46 = (uint64_t)(v43 >> 4) * 80 + ((uint64_t)(v43 & 0xf) << 2);
                if (v46 != v45) {
                    v47 = v45 + 16;
                    v48 = v46 + 16;
                    do {
                        v49 = *(uint32_u *)(v21 + v48);
                        v50 = v18->f0x38_32;
                        if (v50 == 0) {
                            v51 = 0;
                        } else {
                            v52 = (void *)v18->f0x40_64;
                            v53 = v50 - 1;
                            v54 = v50 << 4;
                            v55 = (uint8_t)v49 & 0x7f;
                            v56 = v49 >> 7;
                            for (;;) {
                                v57 = v56 & v53;
                                v58 = v52 + (uint64_t)v57 * 80;
                                v59 = *(uint128_t *)v58;
                                v60 = movemask8x16(v_eq8x16(v59, v_shuffle8x16(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v60 != 0) {
                                    v61 = (uint16_t)v60;
                                    do {
                                        v62 = ctz32(v61);
                                        if (*(uint32_u *)(v58 + ((uint64_t)v62 << 2) + 16) != v49) goto continue_14334656b;
                                        v63 = v62 | (v57 << 4);
                                        if (((v63 == v54) | (v63 == -1)) != 0) {
                                            v51 = v54;
                                            goto break_b37;
                                        }
                                        v64 = v63;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v64 >> 4) * 80 + (v64 & 0xf)))) {
                                                v51 = v64;
                                                goto break_b37;
                                            }
                                            v65 = v64 + 1;
                                            v64 = v65;
                                        } while (v54 != v64);
                                        v51 = v54;
                                        goto break_b37;
                                    continue_14334656b:
                                        v66 = (v61 - 1) & v61;
                                        v61 = v66;
                                    } while (v61 != 0);
                                }
                                if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) {
                                    v51 = v54;
                                    break;
                                }
                                v56 = v57 + 1;
                            }
                        }
                    break_b37:
                        if ((uint64_t)(v51 >> 4) * 80 + ((uint64_t)(v51 & 0xf) << 2) == (uint64_t)(v50 << 4) * 5) {
                            sub_144345060(v49);
                        }
                        if (v43 == v22) {
                            v67 = v22;
                            goto continue_b47;
                        }
                        v67 = v43 + 1;
                        for (;;) {
                            v68 = v67 == v22;
                            if (v67 >= v22) {
                                if (v68) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v67 >> 4) * 80 + (v67 & 0xf)))) goto continue_b47;
                            v67 = v67 + 1;
                        }
                        v67 = v22;
                    continue_b47:
                        v48 = (uint64_t)(v67 >> 4) * 80 + ((uint64_t)(v67 & 0xf) << 2) + 16;
                        v43 = v67;
                    } while (v48 != v47);
                }
                v69 = (void *)(v17 + 72);
                v70 = *(ptr_u *)(v17 + 80);
                v71 = *(uint32_u *)v69 << 4;
                if (v71 == 0) {
                    v72 = 0;
                } else {
                    v72 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v70 + (uint64_t)(v72 >> 4) * 80 + (v72 & 0xf)))) break;
                        v73 = v72 + 1;
                        if (v71 == v73) {
                            v72 = v71;
                            break;
                        }
                        v72 = v73;
                    }
                }
                v74 = (uint64_t)v71 * 5;
                v75 = (uint64_t)(v72 >> 4) * 80 + ((uint64_t)(v72 & 0xf) << 2);
                if (v75 == v74) {
                    sub_140c99be0(v19);
                    sub_140c99be0(v69); return;
                }
                v76 = v74 + 16;
                v77 = v75 + 16;
                do {
                    v78 = *(uint32_u *)(v70 + v77);
                    v79 = v18->f0x48_32;
                    if (v79 == 0) {
                        v80 = 0;
                    } else {
                        v81 = (void *)v18->f0x50_64;
                        v82 = v79 - 1;
                        v83 = v79 << 4;
                        v84 = (uint8_t)v78 & 0x7f;
                        v85 = v78 >> 7;
                        for (;;) {
                            v86 = v85 & v82;
                            v87 = v81 + (uint64_t)v86 * 80;
                            v88 = *(uint128_t *)v87;
                            v89 = movemask8x16(v_eq8x16(v88, v_shuffle8x16(v84, v84, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v89 != 0) {
                                v90 = (uint16_t)v89;
                                do {
                                    v91 = ctz32(v90);
                                    if (*(uint32_u *)(v87 + ((uint64_t)v91 << 2) + 16) != v78) goto continue_14334673c;
                                    v92 = v91 | (v86 << 4);
                                    if (((v92 == v83) | (v92 == -1)) != 0) {
                                        v80 = v83;
                                        goto break_b69;
                                    }
                                    v93 = v92;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v81 + (uint64_t)(v93 >> 4) * 80 + (v93 & 0xf)))) {
                                            v80 = v93;
                                            goto break_b69;
                                        }
                                        v94 = v93 + 1;
                                        v93 = v94;
                                    } while (v83 != v93);
                                    v80 = v83;
                                    goto break_b69;
                                continue_14334673c:
                                    v95 = (v90 - 1) & v90;
                                    v90 = v95;
                                } while (v90 != 0);
                            }
                            if (movemask8x16(v_select8x16(v88, v_neg8x16(v88), v88) & v_ne8x16(v88, 0)) != 0) {
                                v80 = v83;
                                break;
                            }
                            v85 = v86 + 1;
                        }
                    }
                break_b69:
                    if ((uint64_t)(v80 >> 4) * 80 + ((uint64_t)(v80 & 0xf) << 2) == (uint64_t)(v79 << 4) * 5) {
                        sub_1423d2350(v78);
                    }
                    if (v72 == v71) {
                        v96 = v71;
                        goto continue_b79;
                    }
                    v96 = v72 + 1;
                    for (;;) {
                        v97 = v96 == v71;
                        if (v96 >= v71) {
                            if (v97) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v70 + (uint64_t)(v96 >> 4) * 80 + (v96 & 0xf)))) goto continue_b79;
                        v96 = v96 + 1;
                    }
                    v96 = v71;
                continue_b79:
                    v77 = (uint64_t)(v96 >> 4) * 80 + ((uint64_t)(v96 & 0xf) << 2) + 16;
                    v72 = v96;
                } while (v77 != v76);
                sub_140c99be0(v19);
                sub_140c99be0(v69); return;
            continue_1433463c3:
                v98 = (v12 - 1) & v12;
                v12 = v98;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

void *sub_143346a50(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v9;
    uint64_t v4, v5, v6, v7;
    void *v8;
    bool v10;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 1552 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 1552;
    v5 = (uint64_t)(v2 >> 4) * 1552 + (v2 & 0xf) * 96;
    if (v5 == v4) {
        return NULL;
    }
    v6 = v4 + 16;
    v7 = v5 + 16;
    for (;;) {
        v8 = a2 + v7;
        if (*(uint32_u *)v8 != a3 && *(uint32_u *)(v8 + 12) != 0) break;
        if (v2 == v1) {
            v9 = v1;
            goto continue_b18;
        }
        v9 = v2 + 1;
        for (;;) {
            v10 = v9 == v1;
            if (v9 >= v1) {
                if (v10) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v9 >> 4) * 1552 + (v9 & 0xf)))) goto continue_b18;
            v9 = v9 + 1;
        }
        v9 = v1;
    continue_b18:
        v7 = (uint64_t)(v9 >> 4) * 1552 + (v9 & 0xf) * 96 + 16;
        if (v7 == v6) {
            return NULL;
        }
        v2 = v9;
    }
    return v8 + 8;
}

void sub_143346b50(uint32_t a1, void *a2, struct s_143346b50_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v11, v13, v14, v15, v17;
    uint128_t v6, v10;
    void *v9, *v12;
    uint64_t v16;

    if (a1 == 0) {
        return;
    }
    v1 = a3->f0x0_32;
    v2 = a1 - 1;
    v3 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & v2;
        v9 = a2 + (uint64_t)v8 * 1552;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + v14 * 96) != v1) goto continue_143346bd5;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return;
                }
                v16 = (v14 & 0xf) * 96 + ((uint64_t)a2 + (uint64_t)(v15 >> 4) * 1552);
                *(ptr_u *)(v16 + 72) = a3;
                *(uint8_t *)(v16 + 44) = a3->f0x8_8;
                *(uint8_t *)(v16 + 45) = a3->f0x9_8;
                *(uint32_u *)(v16 + 48) = a3->f0xc_32;
                return;
            continue_143346bd5:
                v17 = (v13 - 1) & v13;
                v13 = v17;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

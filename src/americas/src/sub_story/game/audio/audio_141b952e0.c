#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b952e0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140575b40.h"
#include "americas/src/sub_story/game/frontend/frontend_141b221c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b223d0.h"
#include "americas/src/sub_story/game/script/script_142146900.h"
#include "americas/src/sub_story/game/script/script_144c10d20.h"
#include "americas/src/sub_story/game/script/script_144c10d40.h"

struct s_141b952e0_0 *sub_141b952e0(struct s_141b952e0_0 *a1, struct s_141b952e0_1 *a2)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    a1->f0x0_32 = 0;
    a1->f0x8_64 = 127;
    a1->f0x10_64 = 127;
    *(uint128_u *)((void *)a1 + 24) = 0;
    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x0_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v4 = 0;
        do {
            v5 = v2 + v4;
            sub_141b95350(a1, *(uint64_u *)v5, *(uint64_u *)(v5 + 8), *(uint64_u *)(v5 + 16));
            v4 = v4 + 24;
        } while (v3 != v4);
    }
    return a1;
}

void sub_141b95350(struct s_141b95370_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_141b95370(a1, a2, a3, a4, 0, 0);
    return;
}

void sub_141b95370(struct s_141b95370_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    uint32_t v1, v2, v7, v8, v9, v14, v15, v16, v19, v21, v22, v26, v27, v29, v30, v33, v34, v35, v37,
        v38, v39, v40, v41, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54, v55, v57, v58, v59, v61,
        v62, v68, v76, v78, v80;
    bool v3, v56, v60, v66, v69, v71, v74, v77, v82, v86;
    uint64_t v4, v5, v6, v13, v23, v24, v36, v42, v43, v53, v64, v67, v70, v75;
    uint8_t v10, v25;
    uint128_t v11, v18, v32;
    void *v12, *v17, *v20, *v28, *v31;
    int64_t v63, v65, v72, v73, v79, v81, v83, v84, v85;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[48];
    uint8_t local_68[16];

    local_a0 = a4;
    local_a8 = a2;
    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = local_a8;
            v5 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
            v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v7 = a1->f0x18_32;
            v8 = (v6 >> 33) ^ v6;
            v9 = v8 >> 7;
            v10 = (uint8_t)v8 & 0x7f;
            if (v7 == 0) {
                v11 = v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            } else {
                v12 = (void *)a1->f0x20_64;
                v13 = local_a8;
                v14 = v7 - 1;
                v11 = v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v15 = v9;
                for (;;) {
                    v16 = v15 & v14;
                    v17 = v12 + (uint64_t)v16 * 784;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v11));
                    if (v19 != 0) {
                        v20 = v17 + 16;
                        v21 = (uint16_t)v19;
                        do {
                            if (*(uint64_u *)(v20 + ctz32(v21) * 48) == v13) goto break_b25;
                            v22 = (v21 - 1) & v21;
                            v21 = v22;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                    v15 = v16 + 1;
                }
            }
        break_b25:
            v23 = local_a0;
            v24 = a6;
            v25 = a5;
            *(ptr_u *)local_68 = a3;
            *(uint64_u *)&local_68[8] = v23;
            sub_144c10d40(local_98, local_68, v24, v25);
            for (;;) {
                v26 = a1->f0x18_32;
                if (v26 == 0) {
                    v27 = 0;
                } else {
                    v28 = (void *)a1->f0x20_64;
                    v29 = v26 - 1;
                    v30 = v9 & v29;
                    for (;;) {
                        v31 = v28 + (uint64_t)v30 * 784;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_eq8x16(v32, v11));
                        if (v33 != 0) {
                            local_a0 = (uint64_t)v31 + 16;
                            v34 = (uint16_t)v33;
                            for (;;) {
                                v35 = ctz32(v34);
                                v36 = local_a8;
                                *(uint64_u *)&local_98[40] = v35;
                                if (*(uint64_u *)(local_a0 + v35 * 48) == v36) {
                                    v37 = v26 << 4;
                                    v38 = (uint32_t)*(uint64_u *)&local_98[40] | (v30 << 4);
                                    if (v38 == v37) {
                                        v39 = v37;
                                    } else {
                                        v40 = v38;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v40 >> 4) * 784 + (v40 & 0xf)))) {
                                                v39 = v40;
                                                goto L_b78;
                                            }
                                            v41 = v40 + 1;
                                            v40 = v41;
                                        } while (v37 != v40);
                                        v39 = v37;
                                    }
                                L_b78:
                                    v42 = v39 >> 4;
                                    v43 = v39 & 0xf;
                                    goto break_b45;
                                }
                                v44 = (v34 - 1) & v34;
                                if (v44 == 0) break;
                                v34 = v44;
                            }
                        }
                        v45 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                        if (v45 != 0) break;
                        v30 = (v30 + 1) & v29;
                    }
                    v46 = a1->f0x1c_32;
                    if (v46 != v26 * 1392 / 100) {
                        v47 = ctz32(v45);
                        *(uint8_t *)(v31 + v47) = v10;
                        a1->f0x1c_32 = a1->f0x1c_32 + 1;
                        v48 = (v30 << 4) | v47;
                        v28 = (void *)a1->f0x20_64;
                        v49 = a1->f0x18_32 << 4;
                        if (v48 == v49) {
                            v50 = v48;
                        } else {
                            v50 = v48;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v50 >> 4) * 784 + (v50 & 0xf)))) break;
                                v51 = v50 + 1;
                                if (v49 == v51) {
                                    v50 = v49;
                                    break;
                                }
                                v50 = v51;
                            }
                        }
                        v52 = v50 & 0xf;
                        v42 = v50 >> 4;
                        v53 = v52 * 48 + (v42 * 784 + (uint64_t)v28);
                        *(uint64_u *)(v53 + 16) = local_a8;
                        sub_144c10d20(v53 + 24);
                        v43 = v52;
                        break;
                    }
                    v27 = v46;
                }
                sub_141b221c0((void *)a1 + 24, v27 << 1);
            }
        break_b45:
            sub_142146900(v28 + v42 * 784 + ((uint32_t)(v43 * 3) << 4) + 24, local_98);
            sub_141b223d0(local_98);
            v54 = a1->f0x0_32;
            for (;;) {
                v55 = atomic_cas32((uint64_t)a1, v54, v54 & 0xfeffffff);
                v56 = v54 == v55;
                v57 = v56 ? (uint64_t)v54 : (uint64_t)v55;
                if (v54 != v55) {
                    v54 = v57;
                } else {
                    break;
                }
            }
            if ((v57 & 0xff0000) == 0) {
                if ((v57 & 0xff00) == 0) {
                    return;
                }
                v58 = a1->f0x0_32;
                for (;;) {
                    v59 = atomic_cas32((uint64_t)a1, v58, v58 & 0xffff00ff);
                    v60 = v58 == v59;
                    v61 = v60 ? (uint64_t)v58 : (uint64_t)v59;
                    if (v58 != v59) {
                        v58 = v61;
                    } else {
                        break;
                    }
                }
                v62 = (v61 >> 8) & 0xff;
                if (v62 == 0) {
                    return;
                }
                v63 = a1->f0x8_64;
                v64 = (uint64_t)v62 << 32;
                *(uint64_u *)local_98 = v63;
                for (;;) {
                    if (v63 < 0) {
                        if ((uint8_t)sub_1400062d0((void *)a1 + 8, v62, local_98) != 0) break;
                        v63 = *(uint64_u *)local_98;
                    } else {
                        v65 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v63, v63 + v64);
                        v66 = v63 == v65;
                        v63 = v66 ? v63 : v65;
                        if (*(uint64_u *)local_98 == (uint64_t)v63) break;
                        *(uint64_u *)local_98 = v63;
                    }
                }
            } else {
                v67 = v57 & 0xfeffffff;
                do {
                    if (((uint32_t)v67 & 0xff0000) == 0) {
                        return;
                    }
                    v68 = atomic_cas32((uint64_t)a1, (uint32_t)v67, (uint32_t)(v67 - 0x10000));
                    v69 = (uint32_t)v67 == v68;
                    v70 = v69 ? (uint64_t)(uint32_t)v67 : (uint64_t)v68;
                    v71 = (uint32_t)v67 != v68;
                    if (v71) {
                        v67 = v70;
                    } else {
                        v72 = a1->f0x10_64;
                        for (;;) {
                            *(uint64_u *)local_98 = v72;
                            for (;;) {
                                if (v72 > -1) {
                                    v73 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v72, (uint64_t)(v72 + 4294967296));
                                    v74 = v72 == v73;
                                    v72 = v74 ? v72 : v73;
                                    if (*(uint64_u *)local_98 == (uint64_t)v72) goto break_b59;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)a1 + 16, 1, local_98) != 0) goto break_b59;
                                v72 = *(uint64_u *)local_98;
                            }
                        }
                    }
                break_b59:;
                } while (v71);
            }
            return;
        }
        v75 = v1;
        v76 = atomic_cas32((uint64_t)a1, v1, v1 + 0x10000);
        v77 = v1 == v76;
        if (v1 != v76) {
            v1 = v77 ? v75 : (uint64_t)v76;
            continue;
        }
        v78 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        v79 = a1->f0x10_64;
        v80 = v78;
        while (v80 != 0) {
            if (v79 < 4294967296) {
                pause();
                v79 = a1->f0x10_64;
            } else {
                v81 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v79, (uint64_t)(v79 + -4294967296));
                v82 = v79 == v81;
                v83 = v82 ? v79 : v81;
                if (v79 == v83) goto L_b16;
                v79 = v83;
            }
            v80 = v80 - 1;
        }
        v84 = a1->f0x10_64;
        do {
            *(uint64_u *)local_98 = v84;
            for (; v84 <= 4294967295; v84 = *(uint64_u *)local_98) {
                if ((uint8_t)sub_140006180((void *)a1 + 16, 1, local_98) != 0) goto L_b16;
            }
            v85 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v84, (uint64_t)(v84 + -4294967296));
            v86 = v84 == v85;
            v84 = v86 ? v84 : v85;
        } while (*(uint64_u *)local_98 != (uint64_t)v84);
    L_b16:
        v1 = v75;
    }
}

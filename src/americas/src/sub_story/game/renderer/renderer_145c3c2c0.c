#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3c2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14300aba0.h"
#include "americas/src/sub_story/game/renderer/renderer_143c3d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144eb0f20.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_14522d530.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145c3c2c0(struct s_145c3c2c0_0 *a1, struct s_145c3c2c0_1 *a2, uint8_t a3)
{
    uint64_t v1, v3, v5, v7, v13, v14, v20, v26, v32, v33, v43, v50, v52, v61, v63, v72, v74, v78, v79,
        v80, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100;
    uint32_t v2, v4, v8, v10, v11, v12, v15, v16, v18, v19, v22, v23, v24, v25, v31, v34, v37, v38, v39,
        v41, v42, v45, v46, v47, v48, v49, v55, v62, v64, v65, v73, v75, v77, v81;
    void *v6, *v36, *v54, *v56, *v66, *v67, *v76;
    struct s_145c3c2c0_33 *v9;
    uint128_t v17, v21, v40, v44, v51;
    struct s_145c3c2c0_35 *v27;
    uint8_t v28, v29, v58, v59, v69, v70;
    struct s_145c3c2c0_36 *v30;
    struct s_145c3c2c0_37 *v35;
    bool v53;
    struct s_145c3c2c0_39 *v57;
    struct s_145c3c2c0_40 *v60;
    struct s_145c3c2c0_42 *v68;
    struct s_145c3c2c0_43 *v71;
    uint8_t local_b28[52];
    uint8_t local_af4[28];
    uint8_t local_ad8[28];
    uint8_t local_abc[20];
    uint8_t local_aa8[44];
    uint8_t local_a78[8];
    uint8_t local_a68[576];
    uint8_t local_7e0[16];
    uint8_t local_7b0[56];
    uint8_t local_778[1792];

    *(uint8_t *)&local_b28[51] = a3;
    v1 = a1->f0x8_64;
    *(uint64_u *)local_a78 = 8;
    *(uint64_u *)&local_7b0[48] = 64;
    *(uint64_u *)local_a68 = 0x8080808080808080;
    *(uint64_u *)&local_a68[8] = 0x8080808080808080;
    *(uint64_u *)&local_a68[80] = 0x8080808080808080;
    *(uint64_u *)&local_a68[88] = 0x8080808080808080;
    *(uint64_u *)&local_a68[160] = 0x8080808080808080;
    *(uint64_u *)&local_a68[168] = 0x8080808080808080;
    *(uint64_u *)&local_a68[240] = 0x8080808080808080;
    *(uint64_u *)&local_a68[248] = 0x8080808080808080;
    *(uint64_u *)&local_a68[320] = 0x8080808080808080;
    *(uint64_u *)&local_a68[328] = 0x8080808080808080;
    *(uint64_u *)&local_a68[400] = 0x8080808080808080;
    *(uint64_u *)&local_a68[408] = 0x8080808080808080;
    *(uint64_u *)&local_a68[480] = 0x8080808080808080;
    *(uint64_u *)&local_a68[488] = 0x8080808080808080;
    *(uint64_u *)&local_a68[560] = 0x8080808080808080;
    *(uint64_u *)&local_a68[568] = 0x8080808080808080;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = a2->f0x8_64 + v3 * 24;
            v6 = (void *)(v5 + 4);
            if (*(uint32_u *)v6 == 0) goto continue_b13;
            *(ptr_u *)&local_af4[20] = a2;
            *(uint64_u *)&local_abc[12] = v1;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(*(uint64_u *)(v5 + 8) + (v7 << 2));
                if (v8 == 0) goto L_b16;
                v9 = (struct s_145c3c2c0_33 *)sub_14156cd10(a1, v8);
                if (v9 == NULL) goto L_b16;
                v10 = v9->f0x3c_32;
                if (((uint8_t)v10 & 1) != 0) goto continue_b11;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v11 = v9->f0x3c_32;
                } else {
                    v11 = v10;
                }
                v12 = -v11 & v11;
                v9->f0x3c_64 = 0x1ffff00000001;
                v13 = sub_14156cc80(v9->f0x0_64);
                v14 = (uint64_t)a1 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 320;
                *(uint64_u *)v14 = *(uint64_u *)v14 | ((uint64_t)1 << ((uint8_t)v13 & 0x3f));
                if (v12 != 0) {
                    v15 = *(uint32_u *)local_a78;
                    if (v15 != 0) {
                        v16 = v15 - 1;
                        v17 = (uint8_t)v8 & 0x7f;
                        v18 = v8 >> 7;
                        for (;;) {
                            v19 = v18 & v16;
                            v20 = (uint64_t)local_a68 + (uint64_t)v19 * 80;
                            v21 = *(uint128_t *)v20;
                            v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v22 != 0) {
                                v23 = (uint16_t)v22;
                                do {
                                    v24 = ctz32(v23);
                                    if (*(uint32_u *)(v20 + ((uint64_t)v24 << 2) + 16) != v8) goto continue_145c3c742;
                                    if ((v24 | (v19 << 4)) != -1) goto L_b9;
                                    goto break_b60;
                                continue_145c3c742:
                                    v25 = (v23 - 1) & v23;
                                    v23 = v25;
                                } while (v23 != 0);
                            }
                            if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                            v18 = v19 + 1;
                        }
                    }
                break_b60:
                    sub_143c3dcd0(*(uint64_u *)&local_af4[20], local_7e0, (uint32_t)v3, *(uint8_t *)&local_b28[51]);
                    v26 = *(uint64_u *)local_7e0;
                    v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v28 = v27->f0x8_8;
                    if (v28 != 0) {
                        v29 = v28;
                    } else {
                        sub_1455db994();
                        v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v29 = v30->f0x8_8;
                    }
                    v31 = *(uint32_u *)&local_7b0[52];
                    v32 = *(uint64_u *)&local_7e0[8];
                    *(uint32_u *)&local_7b0[52] = v31 + 1;
                    v33 = (uint64_t)local_b28 + ((uint64_t)v31 * 9 + (uint64_t)v31 * 18 + v31);
                    *(uint64_u *)(v33 + 944) = v26;
                    if (v29 == 0) {
                        sub_1455db994();
                    }
                    *(uint64_u *)(v33 + 952) = v32;
                    *(uint32_u *)(v33 + 960) = 31 - clz32(v12);
                    *(uint32_u *)(v33 + 964) = v8;
                    *(uint32_u *)(v33 + 968) = v8;
                }
            L_b9:
                sub_1452fbe00(local_7b0, a1);
                sub_14156cc90(local_7b0, local_aa8, v8, 1);
                sub_141e2aca0(local_aa8, local_7e0, 0);
                sub_14522d530(local_7e0, local_aa8);
                sub_141e2ad70(local_7e0, local_7b0);
                v34 = *(uint32_u *)&local_7b0[40];
                while (*(uint32_u *)&local_aa8[40] != v34) {
                    v35 = (struct s_145c3c2c0_37 *)sub_144f3f250(local_aa8);
                    v36 = (void *)v35->f0x0_64;
                    sub_140c39280(v36, local_ad8);
                    v37 = *(uint32_u *)local_a78;
                    if (v37 != 0) {
                        v38 = *(uint32_u *)local_ad8;
                        v39 = v37 - 1;
                        v40 = (uint8_t)v38 & 0x7f;
                        v41 = v38 >> 7;
                        for (;;) {
                            v42 = v41 & v39;
                            v43 = (uint64_t)local_a68 + (uint64_t)v42 * 80;
                            v44 = *(uint128_t *)v43;
                            v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v45 != 0) {
                                v46 = (uint16_t)v45;
                                do {
                                    v47 = ctz32(v46);
                                    if (*(uint32_u *)(v43 + ((uint64_t)v47 << 2) + 16) == v38) {
                                        if ((v47 | (v42 << 4)) == -1) goto break_b72;
                                        goto continue_b101;
                                    }
                                    v48 = (v46 - 1) & v46;
                                    v46 = v48;
                                } while (v46 != 0);
                            }
                            if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) break;
                            v41 = v42 + 1;
                        }
                    }
                break_b72:
                    sub_140c39280(v36, local_af4);
                    sub_14300aba0(local_a78, local_ad8, local_af4);
                    if (*(uint8_t *)&local_ad8[16] == 1) {
                        v49 = *(uint32_u *)&local_ad8[12];
                        *(uint32_u *)((uint64_t)(v49 >> 4) * 80 + *(uint64_u *)local_ad8 + ((uint64_t)(v49 & 0xf) << 2) + 16) = *(uint32_u *)local_af4;
                    }
                    v50 = v35->f0x0_64;
                    *(uint32_u *)&local_af4[8] = v35->f0x8_32;
                    *(uint64_u *)&local_af4[12] = v50;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v51 = v35->f0x34_64;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v51 = v35->f0x34_64;
                    }
                    v52 = v35->f0x3c_64;
                    v53 = (uint32_t)v52 == 0;
                    if ((((uint8_t)v52 | v53) & 1) == 0) {
                        v54 = *(ptr_u *)&local_af4[12];
                        v55 = 31 - clz32(-(uint32_t)v52 & (uint32_t)v52);
                        sub_140c39280(v54, local_abc);
                        sub_1410ff3c0(a1, *(uint32_u *)local_abc, v55, 0);
                        sub_143c3dcd0(*(uint64_u *)&local_af4[20], local_ad8, (uint32_t)v3, *(uint8_t *)&local_b28[51]);
                        *(uint32_u *)&local_af4[4] = v52;
                        sub_140c39280(v54, local_af4);
                        v56 = (void *)*(uint64_t __seg_gs *)0x58;
                        *(uint64_u *)&local_abc[4] = *(uint64_u *)local_ad8;
                        v57 = *(ptr_u *)(v56 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v58 = v57->f0x8_8;
                        if (v58 != 0) {
                            v59 = v58;
                        } else {
                            sub_1455db994();
                            v60 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v59 = v60->f0x8_8;
                        }
                        v61 = *(uint64_u *)&local_ad8[8];
                        *(uint32_u *)&local_ad8[24] = *(uint32_u *)local_af4;
                        v62 = *(uint32_u *)&local_7b0[52];
                        *(uint32_u *)&local_7b0[52] = v62 + 1;
                        v63 = (uint64_t)local_b28 + ((uint64_t)v62 * 9 + (uint64_t)v62 * 18 + v62);
                        *(uint64_u *)(v63 + 944) = *(uint64_u *)&local_abc[4];
                        if (v59 == 0) {
                            sub_1455db994();
                        }
                        v64 = *(uint32_u *)&local_af4[4];
                        v65 = *(uint32_u *)&local_ad8[24];
                        *(uint64_u *)(v63 + 952) = v61;
                        *(uint32_u *)(v63 + 960) = -(int32_t)v53 | (31 - clz32(-v64 & v64));
                        *(uint32_u *)(v63 + 964) = v65;
                        *(uint32_u *)(v63 + 968) = v8;
                    }
                    if (*(uint32_u *)&local_af4[8] == 0x1ffff || ((uint8_t)v51 & 1) != 0) goto continue_b101;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    if (((uint8_t)v_eq32x4(v51, (uint128_t)v52) & 1) != 0) goto continue_b101;
                    sub_143c3dcd0(*(uint64_u *)&local_af4[20], local_ad8, (uint32_t)v3, *(uint8_t *)&local_b28[51]);
                    v66 = *(ptr_u *)&local_af4[12];
                    *(uint32_u *)&local_af4[8] = -(int32_t)((uint32_t)v51 == 0);
                    sub_140c39280(v66, local_af4);
                    v67 = (void *)*(uint64_t __seg_gs *)0x58;
                    *(uint64_u *)&local_af4[12] = *(uint64_u *)local_ad8;
                    v68 = *(ptr_u *)(v67 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v69 = v68->f0x8_8;
                    if (v69 != 0) {
                        v70 = v69;
                    } else {
                        sub_1455db994();
                        v71 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v70 = v71->f0x8_8;
                    }
                    v72 = *(uint64_u *)&local_ad8[8];
                    *(uint32_u *)&local_af4[4] = *(uint32_u *)local_af4;
                    v73 = *(uint32_u *)&local_7b0[52];
                    *(uint32_u *)&local_7b0[52] = v73 + 1;
                    v74 = (uint64_t)local_b28 + ((uint64_t)v73 * 9 + (uint64_t)v73 * 18 + v73);
                    *(uint64_u *)(v74 + 944) = *(uint64_u *)&local_af4[12];
                    if (v70 == 0) {
                        sub_1455db994();
                    }
                    v75 = *(uint32_u *)&local_af4[8] | (31 - clz32(-(uint32_t)v51 & (uint32_t)v51));
                    *(uint64_u *)(v74 + 952) = v72;
                    *(uint32_u *)(v74 + 960) = v75;
                    *(uint32_u *)(v74 + 964) = *(uint32_u *)&local_af4[4];
                    *(uint32_u *)(v74 + 968) = v8;
                continue_b101:
                    sub_144eb0f20(local_aa8);
                }
            continue_b11:
                v7 = v7 + 1;
                if (v7 >= *(uint32_u *)v6) {
                    a2 = *(ptr_u *)&local_af4[20];
                    v4 = a2->f0x4_32;
                    v1 = *(uint64_u *)&local_abc[12];
                    break;
                }
            }
        continue_b13:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v76 = (void *)(v1 & 0xfffffffffffffff0);
    if (*(uint8_t *)(v76 + 48) == 3) {
        v77 = *(uint32_u *)&local_7b0[52];
        if (v77 != 0) {
            v78 = (uint64_t)v77 * 9 + (uint64_t)v77 * 18 + v77;
            v79 = 0;
            for (;;) {
                v80 = (uint64_t)local_b28 + v79;
                if (*(int8_t *)(v80 + 952) >= 0) {
                    sub_14156ce40(v76, *(uint32_u *)(v80 + 968), 0, *(uint32_u *)(v80 + 964), *(uint32_u *)(v80 + 960), local_778 + v79);
                }
                v79 = v79 + 28;
                if (v78 == v79) break;
            }
        }
    }
L_b16:
    v81 = *(uint32_u *)local_a78;
    if (v81 == 0) {
        return;
    }
    v82 = ((uint64_t)v81 << 4) + ((uint64_t)v81 << 6);
    v83 = 0;
    do {
        v84 = (uint64_t)local_b28 + v83;
        v85 = v84 + 192;
        if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
            *(uint8_t *)v85 = 128;
        }
        v86 = v84 + 193;
        if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
            *(uint8_t *)v86 = 128;
        }
        v87 = v84 + 194;
        if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
            *(uint8_t *)v87 = 128;
        }
        v88 = v84 + 195;
        if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
            *(uint8_t *)v88 = 128;
        }
        v89 = v84 + 196;
        if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
            *(uint8_t *)v89 = 128;
        }
        v90 = v84 + 197;
        if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
            *(uint8_t *)v90 = 128;
        }
        v91 = v84 + 198;
        if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
            *(uint8_t *)v91 = 128;
        }
        v92 = v84 + 199;
        if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
            *(uint8_t *)v92 = 128;
        }
        v93 = v84 + 200;
        if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
            *(uint8_t *)v93 = 128;
        }
        v94 = v84 + 201;
        if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
            *(uint8_t *)v94 = 128;
        }
        v95 = v84 + 202;
        if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
            *(uint8_t *)v95 = 128;
        }
        v96 = v84 + 203;
        if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
            *(uint8_t *)v96 = 128;
        }
        v97 = v84 + 204;
        if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
            *(uint8_t *)v97 = 128;
        }
        v98 = v84 + 205;
        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
            *(uint8_t *)v98 = 128;
        }
        v99 = v84 + 206;
        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
            *(uint8_t *)v99 = 128;
        }
        v100 = v84 + 207;
        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
            *(uint8_t *)v100 = 128;
        }
        v83 = v83 + 80;
    } while (v82 != v83);
    return;
}

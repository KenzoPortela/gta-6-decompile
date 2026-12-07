#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141834d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ca930.h"

int32_t sub_141834d10(void *a1, struct s_141834d10_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v2, v6, v8, v13, v18, v19, v30, v31, v33, v35, v36, v39, v40, v41, v42, v53, v54, v58,
        v60, v71, v72, v73, v76, v77, v80, v81, v82, v83, v84, v86, v98, v102, v103, v107, v126, v130,
        v134, v135;
    void *v3, *v14, *v17, *v29, *v32, *v37, *v55, *v65, *v74, *v78, *v95, *v97, *v99, *v100, *v101, *v106,
        *v110, *v111, *v112, *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123,
        *v124, *v125, *v129, *v131, *v132, *v133;
    uint64_t v4, v5, v7, v9, v10, v15, v16, v20, v22, v23, v24, v28, v44, v50, v56, v57, v59, v61, v64,
        v66, v68, v85, v87, v88, v91, v92, v93, v108, v109, v127;
    struct s_141834d10_34 *v11;
    uint16_t v12, v26, v69;
    v256_t v21, v62, v63, v94, v104, v105, v136, v137;
    struct s_141834d10_35 *v25;
    struct s_141834d10_36 *v27;
    uint128_t v34, v38, v43, v45, v46, v47, v48, v49, v75, v79;
    int16_t v51, v52, v70;
    struct s_141834d10_37 *v67;
    struct s_141835920_0 *v89, *v90;
    struct s_141834d10_38 *v96;
    struct s_141834d10_32 *v128;
    uint8_t local_e8[12];
    uint8_t local_dc[12];
    uint8_t local_d0[40];
    uint8_t local_a8[32];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = a2->f0x8_32;
    if (v1 != 1) {
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = (void *)a2->f0x0_64;
            v4 = *(uint16_u *)(*(uint64_u *)v3 + 108);
            v5 = 1;
            v6 = v4;
            v7 = 0;
            do {
                v8 = *(uint16_u *)(*(uint64_u *)(v3 + (v5 << 3)) + 108);
                v4 = (uint32_t)v4 + v8;
                v7 = v6 < v8 ? (uint32_t)v5 : (uint32_t)v7;
                v5 = v5 + 1;
                v6 = v6 <= v8 ? v8 : v6;
            } while (v1 != v5);
            v9 = (v4 << 4) + (v4 << 6);
            __chkstk();
            v10 = (uint64_t)local_e8 - v9;
            *(ptr_u *)&local_d0[32] = a2;
            *(ptr_u *)&local_d0[24] = a1;
            *(uint128_t *)local_a8 = 0;
            *(uint64_u *)&local_dc[4] = v7;
            v11 = *(ptr_u *)(v3 + (v7 << 3));
            v12 = v11->f0x6c_16;
            *(uint64_u *)&local_88[8] = v12;
            if (v12 == 0) {
                *(uint64_u *)&local_88[8] = 0;
                v13 = v1;
            } else {
                v14 = (void *)v11->f0x28_64;
                v15 = 56;
                v16 = 0;
                do {
                    v17 = v14 + v15;
                    v18 = *(uint32_u *)(v17 - 28);
                    *(uint32_u *)local_88 = v18;
                    sub_141835650(local_a8, local_d0, local_88);
                    if (*(uint8_t *)&local_d0[16] == 1) {
                        v19 = *(uint32_u *)&local_d0[12];
                        v20 = (uint64_t)(v19 >> 4) * 144 + *(uint64_u *)local_d0 + ((uint64_t)(v19 & 0xf) << 3);
                        *(uint32_u *)(v20 + 16) = v18;
                        *(uint16_u *)(v20 + 20) = v16;
                    }
                    v16 = v16 + 1;
                    v21 = *(v256_u *)(v17 - 56);
                    v22 = v10 + v15;
                    *(v256_u *)(v22 - 40) = *(v256_u *)(v17 - 40);
                    *(v256_u *)(v22 - 56) = v21;
                    *(uint64_u *)(v22 - 8) = sub_144fb5bf0(*(uint64_u *)(v17 - 8), 0xffffffff);
                    *(uint128_u *)v22 = *(uint128_u *)v17;
                    *(uint64_u *)(v22 + 16) = *(uint64_u *)(v17 + 16);
                    v15 = v15 + 80;
                } while (*(uint64_u *)&local_88[8] != v16);
                a2 = *(ptr_u *)&local_d0[32];
                v13 = a2->f0x8_32;
                a1 = *(ptr_u *)&local_d0[24];
            }
            if (v13 != 0) {
                v23 = v10 + 12;
                *(uint64_u *)&local_a8[24] = 0;
                v24 = 0;
                do {
                    if (v24 == *(uint64_u *)&local_dc[4]) goto continue_b49;
                    v25 = *(ptr_u *)(a2->f0x0_64 + (v24 << 3));
                    v26 = v25->f0x6c_16;
                    if (v26 == 0) goto continue_b49;
                    v27 = (struct s_141834d10_36 *)v25->f0x28_64;
                    v28 = ((uint32_t)((uint64_t)v26 * 5) << 4) + (uint64_t)v27;
                    v29 = (void *)v27 + 12;
                    do {
                        v30 = v27->f0x1c_32;
                        v31 = *(uint32_u *)local_a8;
                        *(uint32_u *)local_88 = v30;
                        if (v31 != 0) {
                            v32 = *(ptr_u *)&local_a8[8];
                            v33 = v31 - 1;
                            v34 = (uint8_t)v30 & 0x7f;
                            v35 = v30 >> 7;
                            for (;;) {
                                v36 = v35 & v33;
                                v37 = v32 + (uint64_t)v36 * 144;
                                v38 = *(uint128_t *)v37;
                                v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v39 != 0) {
                                    v40 = (uint16_t)v39;
                                    do {
                                        v41 = ctz32(v40);
                                        if (*(uint32_u *)(v37 + ((uint64_t)v41 << 3) + 16) != v30) goto continue_1418350dc;
                                        v42 = (v36 << 4) | v41;
                                        if (v42 == -1) goto break_b38;
                                        v43 = *(uint128_t *)((void *)v27 + 16);
                                        v44 = v10 + ((uint32_t)((uint64_t)*(uint16_u *)(v32 + (uint64_t)(v42 >> 4) * 144 + ((uint64_t)(v41 & 0xf) << 3) + 20) * 5) << 4);
                                        v45 = *(uint128_t *)(v44 + 16);
                                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v45, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v43) & v_fcmp_ole32x4(v43, v_fadd32x4(v45, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) goto L_b119;
                                        v46 = *(uint128_t *)v27;
                                        v47 = *(uint128_t *)v44;
                                        if ((~(v_fcmp_ole32x4(v_fadd32x4(v47, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v46) & v_fcmp_ole32x4(v46, v_fadd32x4(v47, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & v_eq32x4(xmm8, xmm8)) != 0) goto L_b119;
                                        v48 = *(uint128_t *)(v44 + 32);
                                        v49 = *(uint128_t *)((void *)v27 + 32);
                                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v48, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v49) & v_fcmp_ole32x4(v49, v_fadd32x4(v48, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) goto L_b119;
                                        v50 = v44 + 70;
                                        v51 = *(uint16_u *)v50;
                                        v52 = v27->f0x46_16;
                                        if (v51 >= 0) {
                                            if (v52 < 0 || *(uint32_u *)(v23 + (int64_t)v51 * 80 + 16) == *(uint32_u *)(v29 + ((uint32_t)((uint64_t)(uint16_t)v52 * 5) << 4) + 16)) goto continue_b32;
                                            goto L_b119;
                                        }
                                        if (v52 < 0) goto continue_b32;
                                        v53 = *(uint32_u *)(v29 + ((uint32_t)((uint64_t)(uint16_t)v52 * 5) << 4) + 16);
                                        *(uint32_u *)&local_88[4] = v53;
                                        *(uint32_u *)local_dc = v53;
                                        sub_141835650(local_a8, local_d0, local_dc);
                                        v54 = *(uint32_u *)&local_d0[12];
                                        v55 = *(ptr_u *)local_d0;
                                        v56 = v54 & 0xf;
                                        v57 = v54 >> 4;
                                        if (*(uint8_t *)&local_d0[16] == 1) {
                                            *(uint32_u *)(v55 + v57 * 144 + (v56 << 3) + 16) = *(uint32_u *)&local_88[4];
                                        }
                                        a2 = *(ptr_u *)&local_d0[32];
                                        *(uint16_u *)v50 = *(uint16_u *)(v55 + v57 * 144 + (v56 << 3) + 20);
                                        goto continue_b32;
                                    continue_1418350dc:
                                        v58 = (v40 - 1) & v40;
                                        v40 = v58;
                                    } while (v40 != 0);
                                }
                                if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
                                v35 = v36 + 1;
                            }
                        }
                    break_b38:
                        sub_141835650(local_a8, local_d0, local_88);
                        v59 = *(uint64_u *)&local_88[8];
                        if (*(uint8_t *)&local_d0[16] == 1) {
                            v60 = *(uint32_u *)&local_d0[12];
                            v61 = (uint64_t)(v60 >> 4) * 144 + *(uint64_u *)local_d0 + ((uint64_t)(v60 & 0xf) << 3);
                            *(uint32_u *)(v61 + 16) = v30;
                            *(uint16_u *)(v61 + 20) = v59;
                        }
                        v62 = *(v256_u *)v27;
                        v63 = *(v256_u *)((void *)v27 + 16);
                        *(uint32_u *)&local_88[4] = (uint32_t)v59 + 1;
                        v64 = v10 + (uint64_t)(uint32_t)v59 * 80;
                        *(uint64_u *)&local_a8[24] = v64;
                        *(v256_u *)(v64 + 16) = v63;
                        *(v256_u *)v64 = v62;
                        v65 = (void *)v27->f0x30_64;
                        *(uint64_u *)&local_88[8] = v59;
                        v66 = sub_144fb5bf0(v65, 0xffffffff);
                        v67 = *(ptr_u *)&local_a8[24];
                        *(uint64_u *)(v64 + 48) = v66;
                        v68 = v64 + 72;
                        *(uint64_u *)v68 = v27->f0x48_64;
                        v69 = *(uint64_u *)&local_88[8];
                        *(uint128_u *)(v64 + 56) = *(uint128_u *)((void *)v27 + 56);
                        *(uint16_u *)v68 = v69;
                        *(uint16_u *)(v64 + 68) = 0xffff;
                        *(uint16_u *)(v64 + 78) = 0xffff;
                        a2 = *(ptr_u *)&local_d0[32];
                        v70 = *(uint16_u *)(v64 + 70);
                        if (v70 >= 0) {
                            v71 = *(uint32_u *)local_a8;
                            if (v71 != 0) {
                                v72 = v71 - 1;
                                v73 = *(uint32_u *)(v29 + (int64_t)v70 * 80 + 16);
                                v74 = *(ptr_u *)&local_a8[8];
                                v75 = (uint8_t)v73 & 0x7f;
                                v76 = v73 >> 7;
                                for (;;) {
                                    v77 = v76 & v72;
                                    v78 = v74 + (uint64_t)v77 * 144;
                                    v79 = *(uint128_t *)v78;
                                    v80 = movemask8x16(v_eq8x16(v79, v_shuffle8x16(v75, v75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v80 != 0) {
                                        v81 = (uint16_t)v80;
                                        do {
                                            v82 = ctz32(v81);
                                            if (*(uint32_u *)(v78 + ((uint64_t)v82 << 3) + 16) != v73) goto continue_1418355e6;
                                            v83 = (v77 << 4) | v82;
                                            if (v83 == -1) goto break_b118;
                                            v67 = *(ptr_u *)&local_a8[24];
                                            v67->f0x46_16 = *(uint16_u *)(v74 + (uint64_t)(v83 >> 4) * 144 + ((uint64_t)(v82 & 0xf) << 3) + 20);
                                            goto L_b48;
                                        continue_1418355e6:
                                            v84 = (v81 - 1) & v81;
                                            v81 = v84;
                                        } while (v81 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0)) != 0) break;
                                    v76 = v77 + 1;
                                    a2 = *(ptr_u *)&local_d0[32];
                                }
                            }
                        break_b118:
                            *(uint64_u *)&local_88[8] = *(uint32_u *)&local_88[4];
                            goto L_b119;
                        }
                    L_b48:
                        v85 = *(uint64_u *)&local_88[8];
                        v67->f0x4c_16 = v85;
                        *(uint64_u *)&local_a8[24] = (v85 & 0xffffffffffffff00) | 1;
                        *(uint64_u *)&local_88[8] = *(uint32_u *)&local_88[4];
                    continue_b32:
                        v27 = (void *)v27 + 80;
                    } while ((uint64_t)v27 != v28);
                    v13 = a2->f0x8_32;
                continue_b49:
                    v24 = v24 + 1;
                } while (v24 < v13);
                if ((*(uint8_t *)&local_a8[24] & 1) == 0) {
                    a1 = *(ptr_u *)&local_d0[24];
                    goto L_b52;
                }
                v86 = *(uint64_u *)&local_88[8];
                v87 = (uint64_t)v86 * 80;
                v88 = sub_144f97130(v87 + 16);
                if (v88 == 0) {
                    a1 = (void *)(uint64_t)v86;
                    v89 = NULL;
                } else {
                    *(uint64_u *)v88 = v86;
                    v89 = (struct s_141835920_0 *)(v88 + 16);
                    if (v86 == 0) {
                        a1 = (void *)(uint64_t)v86;
                        goto L_b105;
                    }
                    v90 = v89;
                    v91 = ((uint64_t)v86 << 4) + ((uint64_t)v86 << 6);
                    for (;;) {
                        sub_141835920(v90);
                        a1 = (void *)(v91 - 80);
                        if (v91 != 80) {
                            v90 = (void *)v90 + 80;
                            v91 = (uint64_t)a1;
                        } else {
                            break;
                        }
                    }
                }
                if (*(uint32_u *)&local_88[8] != 0) {
                    v92 = v87 + v10;
                    a1 = NULL;
                    do {
                        v93 = v10 + (uint64_t)a1;
                        v94 = *(v256_u *)v93;
                        v95 = (void *)v89 + (uint64_t)a1;
                        *(v256_u *)(v95 + 16) = *(v256_u *)(v93 + 16);
                        *(v256_u *)v95 = v94;
                        sub_140c1b970(v95 + 48, *(uint64_u *)(v93 + 48));
                        *(uint64_u *)(v95 + 72) = *(uint64_u *)(v93 + 72);
                        a1 = a1 + 80;
                        *(uint128_u *)(v95 + 56) = *(uint128_u *)(v93 + 56);
                    } while (v93 + 80 != v92);
                }
            L_b105:
                sub_1457ca930(*(uint64_u *)&local_d0[24], v89, *(uint64_u *)&local_88[8]);
                goto L_b56;
            L_b119:
                v2 = 0;
                goto L_b57;
            }
        L_b52:
            v96 = *(ptr_u *)(a2->f0x0_64 + (*(uint64_u *)&local_dc[4] << 3));
            *(uint64_u *)(a1 + 16) = v96->f0x10_64;
            if (v96 != a1) {
                v97 = a1 + 28;
                v98 = *(uint32_u *)v97;
                v99 = a1 + 24;
                v100 = (void *)v96 + 24;
                if (v98 != 0) {
                    v101 = *(ptr_u *)(a1 + 32);
                    v102 = v98;
                    for (;;) {
                        if (*(uint32_u *)v101 != -1) {
                            *(uint32_u *)v101 = 0xffffffff;
                            v103 = *(uint32_u *)v97 - 1;
                            *(uint32_u *)v97 = v103;
                            v102 = v103;
                        }
                        v101 = v101 + 8;
                        if (v102 == 0) break;
                    }
                }
                sub_141835990(v99, v100);
            }
            v104 = *(v256_u *)((void *)v96 + 40);
            v105 = *(v256_u *)((void *)v96 + 72);
            *(v256_u *)(a1 + 96) = *(v256_u *)((void *)v96 + 96);
            *(v256_u *)(a1 + 72) = v105;
            *(v256_u *)(a1 + 40) = v104;
        L_b56:
            v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        L_b57:
            v106 = *(ptr_u *)&local_a8[8];
            v107 = *(uint32_u *)local_a8;
            if (v107 != 0) {
                v108 = ((uint64_t)v107 << 4) + ((uint64_t)v107 << 7);
                v109 = 0;
                do {
                    v110 = v106 + v109;
                    if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                        *(uint8_t *)v110 = 128;
                    }
                    v111 = v110 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                        *(uint8_t *)v111 = 128;
                    }
                    v112 = v110 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                        *(uint8_t *)v112 = 128;
                    }
                    v113 = v110 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                        *(uint8_t *)v113 = 128;
                    }
                    v114 = v110 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                        *(uint8_t *)v114 = 128;
                    }
                    v115 = v110 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                        *(uint8_t *)v115 = 128;
                    }
                    v116 = v110 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                        *(uint8_t *)v116 = 128;
                    }
                    v117 = v110 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                        *(uint8_t *)v117 = 128;
                    }
                    v118 = v110 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                        *(uint8_t *)v118 = 128;
                    }
                    v119 = v110 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                        *(uint8_t *)v119 = 128;
                    }
                    v120 = v110 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                        *(uint8_t *)v120 = 128;
                    }
                    v121 = v110 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                        *(uint8_t *)v121 = 128;
                    }
                    v122 = v110 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                        *(uint8_t *)v122 = 128;
                    }
                    v123 = v110 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                        *(uint8_t *)v123 = 128;
                    }
                    v124 = v110 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                        *(uint8_t *)v124 = 128;
                    }
                    v125 = v110 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                        *(uint8_t *)v125 = 128;
                    }
                    v109 = v109 + 144;
                } while (v108 != v109);
            }
            if (v106 != NULL) {
                sub_144d9c130(v106);
            }
            v126 = *(uint64_u *)&local_88[8];
            if (v126 != 0) {
                v127 = ((uint64_t)v126 << 4) + ((uint64_t)v126 << 6);
                do {
                    sub_144fb0710(v10);
                    v10 = v10 + 80;
                    v127 = v127 - 80;
                } while (v127 != 0);
            }
        }
    } else {
        v128 = *(ptr_u *)a2->f0x0_64;
        *(uint64_u *)(a1 + 16) = v128->f0x10_64;
        if (v128 != a1) {
            v129 = a1 + 28;
            v130 = *(uint32_u *)v129;
            v131 = a1 + 24;
            v132 = (void *)v128 + 24;
            if (v130 != 0) {
                v133 = *(ptr_u *)(a1 + 32);
                v134 = v130;
                for (;;) {
                    if (*(uint32_u *)v133 != -1) {
                        *(uint32_u *)v133 = 0xffffffff;
                        v135 = *(uint32_u *)v129 - 1;
                        *(uint32_u *)v129 = v135;
                        v134 = v135;
                    }
                    v133 = v133 + 8;
                    if (v134 == 0) break;
                }
            }
            sub_141835990(v131, v132);
        }
        v136 = *(v256_u *)((void *)v128 + 40);
        v137 = *(v256_u *)((void *)v128 + 72);
        *(v256_u *)(a1 + 96) = *(v256_u *)((void *)v128 + 96);
        *(v256_u *)(a1 + 72) = v137;
        *(v256_u *)(a1 + 40) = v136;
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    return v2;
}

void sub_141835650(struct s_141835650_0 *a1, struct s_141835650_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v43, v45, v49;
    void *v2, *v9, *v24, *v39, *v41, *v44, *v47;
    uint8_t v7;
    uint128_t v10, v48;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v42, v46, v50;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 144;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != v5) goto continue_1418356ea;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b30;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b30:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1418356ea:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(v9 + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 144 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 & 0xfffffffffffffff0) * 9;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)((void *)(v36 + v37) + 8) = 0x8080808080808080;
            v37 = v37 + 144;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = (uint64_t)v4 * 144 + (uint64_t)v2;
            v39 = v2;
            do {
                v40 = 0;
                do {
                    v41 = v39 + v40;
                    if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b20;
                    v42 = (uint64_t)v39 + (v40 << 3) + 16;
                    v43 = *(uint32_u *)v42;
                    v44 = (void *)a1->f0x8_64;
                    v45 = a1->f0x0_32 - 1;
                    v46 = (v43 >> 7) & v45;
                    for (;;) {
                        v47 = v44 + v46 * 144;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                        if (v49 != 0) break;
                        v46 = ((uint32_t)v46 + 1) & v45;
                    }
                    v50 = ctz32(v49);
                    *(uint8_t *)(v47 + v50) = (uint8_t)v43 & 0x7f;
                    *(uint64_u *)(v47 + (v50 << 3) + 16) = *(uint64_u *)v42;
                    *(uint8_t *)v41 = 128;
                continue_b20:
                    v40 = v40 + 1;
                } while (v40 != 16);
                v39 = v39 + 144;
            } while ((uint64_t)v39 != v38);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}

struct s_141835920_0 *sub_141835920(struct s_141835920_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x3f8000003f800000;
    a1->f0x30_64 = sub_144fb5bf0(0, 0xffffffff);
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x44_64 = 0xffffffff;
    a1->f0x4c_32 = 0xffffffff;
    return a1;
}

void sub_141835990(struct s_141835990_0 *a1, struct s_141835990_1 *a2)
{
    uint32_t v1, v2, v9, v10, v12, v32, v34, v36;
    uint64_t v3, v4, v5, v6, v7, v8, v11, v13, v15, v20, v23, v24, v26, v28, v29, v35, v37;
    uint128_t v14, v18;
    v256_t v16, v17, v19, v21, v22, v25, v27, v30, v31;
    void *v33, *v38, *v39;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
        a1->f0x4_32 = v2;
        return;
    }
    v3 = mulhi_u64((uint64_t)v1 * 100 + 74, 0x369d0369d0369d1) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((uint32_t)(v8 >> 32) | (uint32_t)v8) + 1;
    if (v9 <= a1->f0x0_32) {
        v10 = v1;
    } else {
        v11 = a1->f0x8_64;
        v12 = v9 > 32 ? v9 : 32;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v13 = sub_144d9c140(4, (uint64_t)v12 << 3);
        a1->f0x8_64 = v13;
        if (v13 == 0) {
            __trap("bp");
        }
        v14 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        a1->f0x0_32 = v12;
        v15 = ((uint64_t)v12 + 7) & 0xfffffffffffffff8;
        v16 = zext256_64((uint64_t)v12 - 1);
        v17 = v_shuffle64x4(v16, v16, 0, 0, 0, 0);
        v18 = trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000);
        v19 = xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v20 = 0;
        do {
            v21 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
            v22 = or256(v21, v256(0x3, 0x2, 0x1, 0x0));
            v23 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000), v18));
            v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v14);
            if (((uint8_t)v24 & 1) != 0) {
                *(uint32_u *)(v13 + (v20 << 3)) = 0xffffffff;
            }
            if (((uint8_t)(v24 >> 16) & 1) != 0) {
                *(uint32_u *)(v13 + (v20 << 3) + 8) = 0xffffffff;
            }
            v25 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)));
            v26 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), 128) ^ v14);
            if (((uint8_t)v26 & 1) != 0) {
                *(uint32_u *)(v13 + (v20 << 3) + 16) = 0xffffffff;
            }
            if (((uint8_t)(v26 >> 16) & 1) != 0) {
                *(uint32_u *)(v13 + (v20 << 3) + 24) = 0xffffffff;
            }
            v27 = or256(v21, v256(0x7, 0x6, 0x5, 0x4));
            v28 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v18));
            v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v14);
            if (((uint8_t)(v29 >> 32) & 1) != 0) {
                *(uint32_u *)(v13 + (v20 << 3) + 32) = 0xffffffff;
            }
            if (((uint8_t)(v29 >> 48) & 1) != 0) {
                *(uint32_u *)(v13 + (v20 << 3) + 40) = 0xffffffff;
            }
            v30 = v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
            v31 = concat256_128(v_truncsats32to16x8(v30), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128) ^ v14) >> 32) & 1) != 0) {
                *(uint32_u *)(v13 + (v20 << 3) + 48) = 0xffffffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v30, v30, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v14) >> 48) & 1) != 0) {
                *(uint32_u *)(v13 + (v20 << 3) + 56) = 0xffffffff;
            }
            v20 = v20 + 8;
        } while (v15 != v20);
        v32 = a2->f0x4_32;
        if (v32 == 0) {
            v2 = 0;
            a1->f0x4_32 = v2;
            return;
        }
        v10 = v32;
    }
    v33 = (void *)a2->f0x8_64;
    do {
        v34 = *(uint32_u *)v33;
        if (v34 == -1) goto continue_b25;
        v35 = a1->f0x8_64;
        v36 = a1->f0x0_32 - 1;
        v37 = v36 & v34;
        v38 = (void *)(v35 + 8);
        while (*(uint32_u *)(v35 + (v37 << 3)) != -1) {
            v37 = (uint32_t)(((uint64_t)v38 + (v37 << 3) - v35) >> 3) & v36;
        }
        v39 = (void *)(v35 + (v37 << 3));
        *(uint32_u *)v39 = v34;
        *(uint32_u *)(v39 + 4) = *(uint32_u *)(v33 + 4);
        v10 = v10 - 1;
    continue_b25:
        v33 = v33 + 8;
    } while (v10 != 0);
    v2 = a2->f0x4_32;
    a1->f0x4_32 = v2;
    return;
}

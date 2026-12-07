#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d1f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14087f1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142035410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0510.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1435d1f30(struct s_1435d1f30_0 *a1, uint32_t a2)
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
    uint32_t v1, v2, v6, v18, v20, v22, v27, v28, v29, v30, v31, v32, v34, v35, v38, v39, v40, v41, v42,
        v43, v44, v45, v48, v49, v50, v51, v52, v53, v54, v55, v56, v59, v61, v64, v66, v67, v68, v75,
        v78, v84, v94, v95, v97, v99;
    uint64_t v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v21, v24, v36, v46, v47, v57, v65, v69,
        v70, v72, v73, v74, v77, v79, v83, v85, v86, v88, v90, v91, v92, v98, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118;
    void *v4, *v17, *v19, *v23, *v25, *v26, *v58, *v60, *v62, *v63, *v71, *v80, *v81, *v82, *v93, *v96;
    struct s_1435d1f30_33 *v5;
    uint8_t v33;
    uint128_t v37;
    bool v76;
    float v87;
    int32_t v89;
    uint8_t local_1b8[37];
    uint8_t local_138[192];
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
    if (a1->f0x14_32 != 0) {
        a1->f0x14_32 = 0;
    }
    if (a1->f0x24_32 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_148d3b7d4;
    *(uint32_u *)&local_138[148] = a2;
    if (v1 == *(uint32_u *)&g_148d3b7d0) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_142035410)((v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = *(uint32_u *)&g_148d3b7d4;
    } else {
        v3 = v1;
    }
    v4 = *(ptr_u *)&g_148d3b7d8;
    *(uint32_u *)&g_148d3b7d4 = v3 + 1;
    v5 = v4 + (uint64_t)(uint32_t)v3 * 56;
    if (v4 != NULL) {
        *(v256_u *)((void *)v5 + 16) = v256(0, 0, 0, 0);
        v5->f0x30_32 = 0x3fffff;
    }
    v6 = a1->f0x4_32;
    if (v6 == 0) {
        v7 = 0;
    } else if (v6 < 14) {
        v7 = 1;
    } else {
        v8 = mulhi_u64((uint64_t)v6 * 100 + 86, 0x2f149902f149903) - 1;
        v9 = (v8 >> 1) | v8;
        v10 = (v9 >> 2) | v9;
        v11 = (v10 >> 4) | v10;
        v12 = (v11 >> 8) | v11;
        v13 = (v12 >> 16) | v12;
        v7 = (((v13 >> 32) | v13) + 1) >> 4;
    }
    v14 = (v7 << 4) + (v7 << 7);
    __chkstk();
    v15 = (uint64_t)local_1b8 - v14;
    *(uint128_t *)&local_138[176] = 0;
    *(uint64_u *)&local_138[184] = v15;
    *(uint32_u *)&local_138[176] = v7;
    if (v7 != 0) {
        v16 = 0;
        do {
            *(uint64_u *)(v15 + v16) = 0x8080808080808080;
            *(uint64_u *)((void *)(v15 + v16) + 8) = 0x8080808080808080;
            v16 = v16 + 144;
        } while (v14 != v16);
    }
    v17 = (void *)v5 + 32;
    if (*(uint32_u *)v17 >= v6) {
        v18 = v6;
    } else {
        v19 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
        v20 = *(uint32_u *)((void *)v5 + 36);
        if (v20 != 0) {
            memcpy(v19, v5->f0x28_64, (uint64_t)v20 << 2);
        }
        v21 = v5->f0x28_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        v5->f0x28_64 = (uint64_t)v19;
        *(uint32_u *)v17 = v6;
        v18 = a1->f0x4_32;
    }
    *(ptr_u *)&local_138[168] = a1;
    if (v18 == 0) {
        v22 = 0;
        v23 = (void *)v5 + 20;
        v24 = v15;
    } else {
        v25 = (void *)a1->f0x8_64;
        *(ptr_u *)&local_138[160] = v25 + (uint64_t)v18 * 112;
        do {
            v26 = v25 + 40;
            *(uint32_u *)local_1b8 = *(uint32_u *)v26;
            v27 = (uint32_t)sub_1401df0b0(local_1b8);
            v28 = *(uint32_u *)&local_138[180];
            v29 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
            v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
            v31 = (v30 >> 16) ^ v30;
            v32 = v31 >> 7;
            v33 = (uint8_t)v31 & 0x7f;
            if ((uint32_t)v7 == 0) {
                __trap("bp");
            }
            v24 = *(uint64_u *)&local_138[184];
            v34 = v7 - 1;
            v35 = v32 & v34;
            for (;;) {
                v36 = v24 + (uint64_t)v35 * 144;
                v37 = *(uint128_t *)v36;
                v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16((uint128_t)v33, (uint128_t)v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v38 != 0) {
                    v39 = (uint16_t)v38;
                    for (;;) {
                        v40 = ctz32(v39);
                        if (*(uint32_u *)(v36 + ((uint64_t)v40 << 3) + 16) == v27) {
                            v41 = (uint32_t)v7 << 4;
                            v42 = v40 | (v35 << 4);
                            if (v42 == v41) {
                                v43 = v41;
                            } else {
                                v44 = v42;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)((v44 & 0xf) + ((uint64_t)(v44 >> 4) * 144 + v24)))) {
                                        v43 = v44;
                                        goto L_b43;
                                    }
                                    v45 = v44 + 1;
                                    v44 = v45;
                                } while (v41 != v44);
                                v43 = v41;
                            }
                        L_b43:
                            v46 = v43 >> 4;
                            v47 = v43 & 0xf;
                            goto continue_b36;
                        }
                        v48 = (v39 - 1) & v39;
                        if (v48 == 0) break;
                        v39 = v48;
                    }
                }
                v49 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                if (v49 == 0) goto continue_1435d21b3;
                v50 = *(uint32_u *)&local_138[180];
                if (v50 == (uint32_t)v7 * 1392 / 100) break;
                v51 = ctz32(v49);
                *(uint8_t *)(v36 + v51) = v33;
                *(uint32_u *)&local_138[180] = v50 + 1;
                v52 = (v35 << 4) | v51;
                v53 = (uint32_t)v7 << 4;
                if (v52 == v53) {
                    v54 = v53;
                } else {
                    v55 = v52;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)((v55 & 0xf) + ((uint64_t)(v55 >> 4) * 144 + v24)))) {
                            v54 = v55;
                            goto L_b35;
                        }
                        v56 = v55 + 1;
                        v55 = v56;
                    } while (v53 != v55);
                    v54 = v53;
                }
            L_b35:
                v47 = v54 & 0xf;
                v46 = v54 >> 4;
                v57 = v46 * 144 + v24 + (v47 << 3);
                *(uint32_u *)(v57 + 16) = v27;
                *(uint32_u *)(v57 + 20) = v28;
                goto continue_b36;
            continue_1435d21b3:
                v35 = (v35 + 1) & v34;
            }
            __trap("bp");
        continue_b36:
            *(uint32_u *)v26 = v27;
            v25 = v25 + 112;
            v58 = (void *)v5 + 36;
            v59 = *(uint32_u *)v58;
            v60 = (void *)v5->f0x28_64;
            *(uint32_u *)v58 = v59 + 1;
            *(uint32_u *)(v60 + ((uint64_t)v59 << 2)) = *(uint32_u *)(v46 * 144 + v24 + (v47 << 3) + 20);
        } while ((uint64_t)v25 != *(uint64_u *)&local_138[160]);
        v61 = *(uint32_u *)&local_138[180];
        if (v5->f0x14_32 >= v61) {
            v22 = v61;
            v23 = (void *)v5 + 20;
            a1 = *(ptr_u *)&local_138[168];
        } else {
            a1 = *(ptr_u *)&local_138[168];
            v62 = (void *)v5 + 16;
            if (*(uint32_u *)v62 >= v61) {
                v22 = v61;
                v23 = (void *)v5 + 20;
            } else {
                v63 = (void *)sub_144d9c140(4, (uint64_t)v61 << 2);
                v64 = v5->f0x14_32;
                if (v64 != 0) {
                    memcpy(v63, v5->f0x18_64, (uint64_t)v64 << 2);
                }
                v65 = v5->f0x18_64;
                if (v65 != 0) {
                    sub_144d9c130(v65);
                }
                v5->f0x18_64 = (uint64_t)v63;
                *(uint32_u *)v62 = v61;
                v22 = v61;
                v23 = (void *)v5 + 20;
            }
        }
    }
    *(uint32_u *)v23 = v22;
    v66 = (uint32_t)v7 << 4;
    if (v66 == 0) {
        v67 = 0;
    } else {
        v67 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v67 & 0xf) + ((uint64_t)(v67 >> 4) * 144 + v24)))) break;
            v68 = v67 + 1;
            if (v66 == v68) {
                v67 = v66;
                break;
            }
            v67 = v68;
        }
    }
    v69 = (uint64_t)v66 * 9;
    v70 = (uint64_t)(v67 >> 4) * 144 + ((uint64_t)(v67 & 0xf) << 3);
    if (v70 != v69) {
        v71 = (void *)v5->f0x18_64;
        v72 = v69 + 16;
        v73 = v70 + 16;
        do {
            v74 = v24 + v73;
            *(uint32_u *)(v71 + ((uint64_t)*(uint32_u *)(v74 + 4) << 2)) = *(uint32_u *)v74;
            if (v67 == v66) {
                v75 = v66;
                goto continue_b68;
            }
            v75 = v67 + 1;
            for (;;) {
                v76 = v75 == v66;
                if (v75 >= v66) {
                    if (v76) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v75 & 0xf) + ((uint64_t)(v75 >> 4) * 144 + v24)))) goto continue_b68;
                v75 = v75 + 1;
            }
            v75 = v66;
        continue_b68:
            v73 = (uint64_t)(v75 >> 4) * 144 + ((uint64_t)(v75 & 0xf) << 3) + 16;
            v67 = v75;
        } while (v73 != v72);
    }
    if (a1->f0x4_32 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)&local_138[152] = 0;
        }
        *(uint64_u *)local_1b8 = 64;
        if (a1->f0x4_32 != 0) {
            *(ptr_u *)&local_138[136] = v5;
            v77 = 0;
            v78 = 0;
            do {
                v79 = a1->f0x8_64 + v77 * 112;
                v80 = (void *)(v79 + 52);
                if (*(uint32_u *)v80 == 0) goto continue_b91;
                v81 = (void *)(v79 + 56);
                v82 = *(ptr_u *)v81;
                if (*(uint32_u *)v82 < 0x40000000) goto continue_b91;
                v83 = *(uint64_u *)&g_146df5b88;
                if (v78 == 0) {
                    v84 = 0;
                    do {
                        v83 = (uint64_t)(uint32_t)v83 * 0x5cdcfaa7 + (v83 >> 32);
                        v85 = (uint64_t)local_138 + ((uint64_t)(v84 >> 5) << 2) + 152;
                        *(uint32_u *)v85 = (*(uint32_u *)v85 & ~((uint32_t)1 << (v84 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v84 & 0x1f)) & -(int32_t)((int32_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v83 & 0x7fff) * 0.0030517578f) < 66));
                        v84 = v84 + 1;
                    } while (v84 != 64);
                    v86 = 0;
                    do {
                        v83 = (uint64_t)(uint32_t)v83 * 0x5cdcfaa7 + (v83 >> 32);
                        *(uint32_u *)(local_138 + (v86 << 2) - 120) = f32_to_i32_trunc((float)(int32_t)((uint32_t)v83 & 0x7fff) * 0.0008544922f);
                        v86 = v86 + 1;
                    } while (v86 != 64);
                    v78 = 64;
                }
                v87 = (float)(int32_t)v5->f0x14_32;
                v88 = (uint64_t)(uint32_t)v83 * 0x5cdcfaa7 + (v83 >> 32);
                *(uint64_u *)&g_146df5b88 = v88;
                v89 = f32_to_i32_trunc(3.0517578e-5f * v87 * (float)(int32_t)((uint32_t)v88 & 0x7fff));
                *(uint32_u *)(v79 + 40) = *(uint32_u *)(v5->f0x18_64 + ((uint64_t)(uint32_t)v89 << 2));
                *(uint32_u *)(v5->f0x28_64 + (v77 << 2)) = v89;
                if (*(uint32_u *)v80 == 0) goto continue_b91;
                *(uint32_u *)&local_138[160] = v78;
                v90 = 0;
                v91 = 0;
                do {
                    v92 = v90 << 2;
                    v93 = v82 + v92;
                    v94 = *(uint32_u *)v93;
                    v95 = (uint32_t)sub_1455c0510(v94);
                    if ((*(uint32_u *)(local_138 + ((uint64_t)(v95 >> 5) << 2) + 152) >> (v95 & 0x1f)) & 1) {
                        sub_1435d28c0(v82 + v91, *(uint32_u *)(g_146470350 + ((uint64_t)*(uint32_u *)(local_138 + ((uint64_t)v95 << 2) - 120) << 2)));
                        v82 = *(ptr_u *)v81;
                        v96 = v82 + v92;
                        *(uint32_u *)v96 = *(uint32_u *)v96 & 0x3fffffff;
                    } else {
                        *(uint32_u *)v93 = v94 | 0x10000000;
                    }
                    v90 = v90 + 1;
                    v91 = v91 + 4;
                } while (v90 < *(uint32_u *)v80);
                a1 = *(ptr_u *)&local_138[168];
                v78 = *(uint32_u *)&local_138[160];
                v5 = *(ptr_u *)&local_138[136];
            continue_b91:
                v77 = v77 + 1;
            } while (v77 < a1->f0x4_32);
            v7 = *(uint32_u *)&local_138[176];
            v24 = *(uint64_u *)&local_138[184];
        }
    }
    v97 = a1->f0x24_32;
    *(uint64_u *)local_1b8 = a1->f0x28_64;
    *(uint64_u *)&local_1b8[8] = (uint64_t)v97 * 9 + (uint64_t)v97 * 18 + v97;
    *(uint128_u *)&local_1b8[16] = 0;
    *(uint64_u *)&local_1b8[29] = 0;
    *(uint64_u *)(v15 - 16) = 0;
    *(uint8_t *)(v15 - 24) = 0;
    *(uint8_t *)(v15 - 40) = 0;
    *(uint8_t *)(v15 - 32) = 45;
    *(uint32_u *)(v15 - 48) = 8;
    v98 = sub_140ad0ad0(v97, 28, 0, local_1b8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    v99 = *(uint32_u *)&local_138[148];
    v5->f0x8_64 = v98;
    v5->f0x0_64 = (uint64_t)a1;
    v5->f0x30_32 = v99;
    if ((uint32_t)v7 == 0) {
        return;
    }
    v100 = (uint32_t)v7;
    v101 = (v100 << 4) + (v100 << 7);
    v102 = 0;
    do {
        v103 = v24 + v102;
        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
            *(uint8_t *)v103 = 128;
        }
        v104 = v103 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
            *(uint8_t *)v104 = 128;
        }
        v105 = v103 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
            *(uint8_t *)v105 = 128;
        }
        v106 = v103 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
            *(uint8_t *)v106 = 128;
        }
        v107 = v103 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
            *(uint8_t *)v107 = 128;
        }
        v108 = v103 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
            *(uint8_t *)v108 = 128;
        }
        v109 = v103 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
            *(uint8_t *)v109 = 128;
        }
        v110 = v103 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
            *(uint8_t *)v110 = 128;
        }
        v111 = v103 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
            *(uint8_t *)v111 = 128;
        }
        v112 = v103 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
            *(uint8_t *)v112 = 128;
        }
        v113 = v103 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
            *(uint8_t *)v113 = 128;
        }
        v114 = v103 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
            *(uint8_t *)v114 = 128;
        }
        v115 = v103 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
            *(uint8_t *)v115 = 128;
        }
        v116 = v103 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
            *(uint8_t *)v116 = 128;
        }
        v117 = v103 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
            *(uint8_t *)v117 = 128;
        }
        v118 = v103 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
            *(uint8_t *)v118 = 128;
        }
        v102 = v102 + 144;
    } while (v101 != v102);
    return;
}

void sub_1435d28c0(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = (*(uint32_u *)a1 & 0xffffffc0) | a2;
    return;
}

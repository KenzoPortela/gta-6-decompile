#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e55980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140072ed0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/peds/peds_140445800.h"
#include "americas/src/sub_story/game/streaming/streaming_141c88f90.h"
#include "americas/src/sub_story/game/animation/animation_1423dc100.h"
#include "americas/src/sub_story/game/animation/animation_1423dc190.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d9bb0.h"
#include "americas/src/sub_story/game/peds/peds_143a402d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_143e55980(uint64_t a1, struct class_14646d8b0 *a2, struct s_143e55980_2 *a3)
{
    uint64_t rsi;
    uint64_t v1, v3, v5, v7, v9;
    struct s_143e55980_32 *v2;
    struct s_143e55980_33 *v4;
    struct s_143e55980_34 *v6;
    struct s_143e55980_35 *v8;

    if (a3 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_143e55980_32 *)a3->f0x50_64;
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (v2 != NULL) {
            if (v2->f0x8_16 != 0) {
                v3 = 0;
                do {
                    v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)sub_143e55aa0(a1, a2, *(uint64_u *)(v2->f0x0_64 + (v3 << 3))));
                    v3 = v3 + 1;
                } while (v3 < v2->f0x8_16);
            }
        }
        v4 = (struct s_143e55980_33 *)a3->f0x58_64;
        if (v4 != NULL) {
            if (v4->f0x8_16 != 0) {
                v5 = 0;
                do {
                    v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)sub_143e55aa0(a1, a2, *(uint64_u *)(v4->f0x0_64 + (v5 << 3))));
                    v5 = v5 + 1;
                } while (v5 < v4->f0x8_16);
            }
        }
        v6 = (struct s_143e55980_34 *)a3->f0x60_64;
        if (v6 != NULL) {
            if (v6->f0x8_16 != 0) {
                v7 = 0;
                do {
                    v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)sub_143e55aa0(a1, a2, *(uint64_u *)(v6->f0x0_64 + (v7 << 3))));
                    v7 = v7 + 1;
                } while (v7 < v6->f0x8_16);
            }
        }
        v8 = (struct s_143e55980_35 *)a3->f0x68_64;
        if (v8 == NULL) {
            return v1;
        }
        if (v8->f0x8_16 != 0) {
            v9 = 0;
            do {
                v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)sub_143e55aa0(a1, a2, *(uint64_u *)(v8->f0x0_64 + (v9 << 3))));
                v9 = v9 + 1;
            } while (v9 < v8->f0x8_16);
        }
    }
    return v1;
}

int8_t sub_143e55aa0(uint64_t a1, struct class_14646d8b0 *a2, struct s_143e55aa0_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1, v5, v6, v11, v23, v61;
    uint8_t v2;
    struct s_143e55aa0_33 *v3;
    uint64_t v4, v9, v12, v14, v15, v16, v17, v21, v22, v25, v31, v33, v34, v36, v37, v38, v39, v40, v41,
        v42, v43, v45, v51, v54, v57, v60, v62, v70, v77, v84, v86, v87, v90, v91, v93, v94, v96, v99,
        v100, v106, v107, v110, v140, v141, v142, v143;
    void *v7, *v26, *v30, *v50, *v55, *v74, *v83, *v88, *v89, *v92, *v95, *v97, *v98;
    int64_t v8;
    struct s_143e56710_0 *v10;
    uint32_t v13, v18, v20, v24, v28, v29, v32, v35, v46, v48, v49, v52, v53, v56, v58, v59, v63, v64,
        v65, v68, v71, v72, v73, v75, v76, v78, v79, v80, v82, v85, v105, v139;
    struct s_143e55aa0_35 *v19;
    int32_t v27, v66, v67, v69, v81;
    struct s_143e55aa0_36 *v44;
    bool v47;
    v256_t v101, v102, v103, v104, v108, v109, v113, v114, v115, v116, v118, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136;
    uint128_t v111, v112, v117, v119, v120, v137, v138;
    uint32_t local_1978;
    uint8_t local_18f8[1936];
    uint8_t local_1168[4184];
    uint8_t local_110[32];
    uint8_t local_f0[72];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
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
    __chkstk();
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    local_1978 = 256;
    *(uint64_u *)&local_18f8[1928] = 256;
    *(ptr_u *)&local_f0[16] = a2;
    *(uint64_u *)&local_f0[64] = a1;
    v1 = a3->f0x36_16;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)a3->f0x8_64 + 56);
        *(ptr_u *)&local_f0[24] = v3;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            *(uint64_u *)&local_f0[32] = 0;
            v4 = (uint64_t)&local_1978;
            v5 = v1;
        } else {
            v6 = v3->f0x38_16;
            if (v6 == 0) {
                return 0 & 1;
            }
            v7 = (void *)v3 + 48;
            v8 = f32_to_i64_trunc(f32_round_floor((float)(int32_t)(uint32_t)v6 * 0.8f));
            v9 = (((uint64_t)(uint32_t)v8 << 2) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v4 = (uint64_t)&local_1978 - v9;
            v10 = *(ptr_u *)&local_f0[64];
            *(uint64_u *)&local_f0[32] = v4;
            sub_143e56450(v10, v4, v8, v7);
            v11 = a3->f0x36_16;
            if (v11 == 0) {
                *(uint64_u *)&local_1168[4176] = 0;
                *(uint64_u *)&local_f0[48] = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
                v12 = 0;
                v13 = 0;
                goto L_b18;
            }
            v5 = v11;
        }
        v14 = *(uint64_u *)&local_f0[16];
        *(ptr_u *)&local_f0[8] = a3;
        v15 = v14 + 48;
        *(uint64_u *)&local_1168[4128] = v15;
        *(uint64_u *)&local_f0[48] = (v15 & 0xffffffffffffff00) | 1;
        v16 = 0;
        v17 = 0;
        v13 = 0;
        v18 = 0;
        do {
            v19 = *(ptr_u *)(*(uint64_u *)(a3->f0x8_64 + (v16 << 3)) + 56);
            if (v19 == NULL) goto continue_b16;
            v20 = v17 + 1;
            *(uint32_u *)&local_f0[56] = v13;
            *(uint32_u *)&local_f0[40] = v20;
            *(uint32_u *)&local_18f8[1932] = v20;
            v21 = (uint64_t)local_1168 + ((uint64_t)(uint32_t)v17 << 4);
            v22 = v4 - 32;
            sub_144fd9dd0(local_110, sub_14023cb90());
            v23 = v19->f0x28_16;
            *(uint64_u *)v21 = 0;
            *(uint32_u *)(v21 + 12) = v23;
            v24 = (uint32_t)((uint64_t)v23 + 31) >> 5;
            *(uint32_u *)(v21 + 8) = v24;
            if (v23 != 0) {
                v25 = v24 << 2;
                v26 = (void *)sub_144f97130(v25);
                *(ptr_u *)v21 = v26;
                if (v24 != 1) {
                    memset(v26, 0, v25);
                } else {
                    *(uint32_u *)v26 = 0;
                }
            }
            sub_144fd9d80(*(uint64_u *)local_110);
            v27 = v19->f0x28_16;
            v28 = *(uint32_u *)&local_f0[56];
            *(ptr_u *)local_f0 = v19;
            v18 = (int32_t)v18 <= v27 ? (uint32_t)v27 : v18;
            *(ptr_u *)(local_18f8 + ((uint64_t)v28 << 3) - 120) = v19;
            sub_14326ce50(*(uint64_u *)&local_1168[4128], local_110, local_f0);
            v29 = *(uint32_u *)&local_110[12];
            v30 = *(ptr_u *)local_110;
            v31 = v29 >> 4;
            v32 = (uint64_t)(v29 & 0xf) * 3;
            if (*(uint8_t *)&local_110[16] == 1) {
                v33 = (v32 << 4) + (v31 * 784 + (uint64_t)v30);
                *(ptr_u *)(v33 + 16) = v19;
                *(v256_u *)(v33 + 24) = v256(0, 0, 0, 0);
            }
            v13 = v28 + 1;
            v34 = (v32 << 4) + ((uint64_t)v30 + v31 * 784);
            v35 = *(uint32_u *)(v34 + 44);
            v36 = *(uint64_u *)(v34 + 48);
            v37 = *(uint64_u *)&local_f0[32];
            v3 = *(ptr_u *)&local_f0[24];
            *(uint64_u *)(v4 - 24) = v21;
            *(uint64_u *)v22 = v36;
            *(uint64_u *)(v4 - 16) = v37;
            v38 = sub_143e564e0(*(uint64_u *)&local_f0[64], v3, v19, v35, __unset(stack_28), __unset(stack_30), __unset(stack_38));
            v39 = *(uint64_u *)&local_f0[48];
            a3 = *(ptr_u *)&local_f0[8];
            v5 = a3->f0x36_16;
            v17 = *(uint32_u *)&local_f0[40];
            *(uint64_u *)&local_f0[48] = (v39 & 0xffffffffffffff00) | ((uint8_t)v39 & (uint8_t)v38);
        continue_b16:
            v16 = v16 + 1;
        } while (v16 < v5);
        *(uint64_u *)&local_1168[4176] = v17;
        v12 = v18;
    L_b18:
        if (v3 != NULL) {
            if (__builtin_expect(!!((*(uint8_t *)&local_f0[48] & 1) != 0), 0)) {
                v40 = ((v12 << 2) + 15) & 0xfffffffffffffff0;
                __chkstk();
                v41 = v4 - v40;
                *(uint64_u *)&local_f0[40] = v41;
                v42 = ((v12 << 1) + 15) & 0xfffffffffffffff0;
                __chkstk();
                *(uint64_u *)&local_f0[64] = v41 - v42;
                if (v13 != 0) {
                    *(uint64_u *)&local_f0[16] = *(uint64_u *)&local_f0[16] + 48;
                    *(uint64_u *)&local_f0[8] = v13;
                    *(v256_u *)&local_1168[4128] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                    *(v256_u *)&local_1168[4096] = v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
                    v43 = 0;
                    do {
                        v44 = *(ptr_u *)(local_18f8 + (v43 << 3) - 120);
                        v45 = (uint64_t)local_1168 + (v43 << 4);
                        v46 = *(uint32_u *)(v45 + 8);
                        *(uint64_u *)&local_f0[56] = v45;
                        v47 = v46 == 0;
                        if (__builtin_expect(!!(v47), 0)) {
                            v48 = 0;
                            v49 = 0;
                        } else {
                            v50 = *(ptr_u *)*(uint64_u *)&local_f0[56];
                            v51 = 0;
                            for (;;) {
                                v52 = *(uint32_u *)(v50 + (v51 << 2));
                                if (v52 != 0) break;
                                v51 = v51 + 1;
                                if (v46 == v51) {
                                    v48 = 0;
                                    v49 = 0;
                                    goto L_b49;
                                }
                            }
                            v53 = (uint32_t)v51 << 5;
                            if (__builtin_expect(!!((v51 >> 26) & 1), 0)) {
                                v48 = 0;
                                v49 = 0;
                            } else {
                                v54 = *(uint64_u *)&g_1498d57a8;
                                v55 = *(ptr_u *)&g_1498d5798;
                                v56 = v46 - 1;
                                v57 = *(uint32_u *)&g_1498d57b0;
                                v58 = *(uint32_u *)&g_1498d5724 & 0x3f;
                                *(uint64_u *)&local_f0[32] = v44->f0x20_64;
                                *(uint64_u *)&local_1168[4160] = v54;
                                *(uint64_u *)&local_1168[4168] = v57;
                                *(uint32_u *)&local_110[28] = v58 << 22;
                                v59 = ctz32(v52) | v53;
                                v48 = 0;
                                v49 = 0;
                                do {
                                    v60 = v48;
                                    v61 = *(uint16_u *)(*(uint64_u *)&local_f0[32] + ((uint64_t)v59 << 3) + 4);
                                    if (v61 == 0xffff) {
                                        *(uint32_u *)(*(uint64_u *)&local_f0[40] + (v60 << 2)) = 0x3fffff;
                                        *(uint16_u *)(*(uint64_u *)&local_f0[64] + (v60 << 1)) = v59;
                                        v62 = v59 >> 5;
                                        v63 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v59 & 0x1f) + 1)) & *(uint32_u *)(v50 + (v62 << 2));
                                        if (__builtin_expect(!!(v63 == 0), 1)) {
                                            for (;;) {
                                                if (v56 == (uint32_t)v62) break;
                                                v62 = (uint32_t)v62 + 1;
                                                v64 = *(uint32_u *)(v50 + (v62 << 2));
                                                if (v64 != 0) {
                                                    v65 = v64;
                                                    v66 = ((uint32_t)v62 << 5) | ctz32(v65);
                                                    v67 = v66 >= *(int32_u *)(*(uint64_u *)&local_f0[56] + 12) ? -1 : v66;
                                                    goto L_b38;
                                                }
                                            }
                                            v67 = 0xffffffff;
                                            v49 = v49 + 1;
                                            goto continue_b45;
                                        }
                                        v68 = v63;
                                        v69 = ((uint32_t)v62 << 5) | ctz32(v68);
                                        v67 = v69 >= *(int32_u *)(*(uint64_u *)&local_f0[56] + 12) ? -1 : v69;
                                    L_b38:
                                        v49 = v49 + 1;
                                    } else {
                                        v70 = *(uint64_u *)(v3->f0x0_64 + ((uint64_t)v61 << 3));
                                        v71 = *(uint32_u *)(*(uint64_u *)&local_1168[4160] + ((v70 % *(uint64_u *)&local_1168[4168]) << 2));
                                        if (v71 == -1) {
                                            v72 = 0x3fffff;
                                        } else {
                                            v73 = v71;
                                            for (;;) {
                                                v74 = v55 + ((uint64_t)v73 << 4);
                                                if (*(uint64_u *)v74 == v70) break;
                                                v75 = *(uint32_u *)(v74 + 12);
                                                if (v75 == -1) {
                                                    v72 = 0x3fffff;
                                                    v3 = *(ptr_u *)&local_f0[24];
                                                    goto L_b41;
                                                }
                                                v73 = v75;
                                            }
                                            v76 = *(uint32_u *)(v74 + 8);
                                            v3 = *(ptr_u *)&local_f0[24];
                                            if (v76 == -1) {
                                                v72 = 0x3fffff;
                                            } else {
                                                v72 = (v76 & 0x3fffff) | *(uint32_u *)&local_110[28];
                                            }
                                        }
                                    L_b41:
                                        *(uint32_u *)(*(uint64_u *)&local_f0[40] + (v60 << 2)) = v72;
                                        *(uint16_u *)(*(uint64_u *)&local_f0[64] + (v60 << 1)) = v59;
                                        v77 = v59 >> 5;
                                        v78 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v59 & 0x1f) + 1)) & *(uint32_u *)(v50 + (v77 << 2));
                                        if (v78 != 0) {
                                            v79 = v78;
                                        } else {
                                            do {
                                                if (v56 == (uint32_t)v77) {
                                                    v48 = v48 + 1;
                                                    goto L_b49;
                                                }
                                                v77 = (uint32_t)v77 + 1;
                                                v80 = *(uint32_u *)(v50 + (v77 << 2));
                                            } while (v80 == 0);
                                            v79 = v80;
                                        }
                                        v81 = ((uint32_t)v77 << 5) | ctz32(v79);
                                        if (v81 >= *(int32_u *)(*(uint64_u *)&local_f0[56] + 12)) {
                                            v48 = v48 + 1;
                                            goto L_b49;
                                        }
                                        v67 = v81;
                                    }
                                continue_b45:
                                    v48 = v48 + 1;
                                    v59 = v67;
                                } while ((int32_t)v59 > -1);
                            }
                        }
                    L_b49:
                        *(ptr_u *)local_f0 = v44;
                        sub_14326ce50(*(uint64_u *)&local_f0[16], local_110, local_f0);
                        v82 = *(uint32_u *)&local_110[12];
                        v83 = *(ptr_u *)local_110;
                        v84 = v82 >> 4;
                        v85 = (uint64_t)(v82 & 0xf) * 3;
                        if (*(uint8_t *)&local_110[16] == 1) {
                            v86 = (v85 << 4) + (v84 * 784 + (uint64_t)v83);
                            *(ptr_u *)(v86 + 16) = v44;
                            *(v256_u *)(v86 + 24) = v256(0, 0, 0, 0);
                        }
                        v87 = (v85 << 4) + ((uint64_t)v83 + v84 * 784);
                        v88 = (void *)(v87 + 24);
                        v89 = (void *)(v87 + 28);
                        *(uint32_u *)v89 = 0;
                        if (v48 == 0) {
                            *(uint32_u *)(v87 + 44) = 0;
                        } else {
                            v90 = v48;
                            v91 = v90 << 1;
                            if (*(uint32_u *)v88 < v48) {
                                v92 = (void *)(v87 + 32);
                                v93 = *(uint64_u *)v92;
                                if (v93 != 0) {
                                    sub_144d9c130(v93);
                                }
                                *(uint64_u *)v92 = 0;
                                *(uint32_u *)v88 = 0;
                                v94 = sub_144d9c140(2, v91);
                                *(uint64_u *)v92 = v94;
                                if (__builtin_expect(!!(v94 == 0), 0)) {
                                    __trap("bp");
                                }
                                v3 = *(ptr_u *)&local_f0[24];
                                *(uint32_u *)v88 = v48;
                            }
                            memcpy(*(uint64_u *)(v87 + 32), *(uint64_u *)&local_f0[64], v91);
                            *(uint32_u *)v89 = v48;
                            v95 = (void *)(v87 + 44);
                            *(uint32_u *)v95 = 0;
                            v96 = v90 << 2;
                            v97 = (void *)(v87 + 40);
                            if (__builtin_expect(!!(*(uint32_u *)v97 < v48), 0)) {
                                v98 = (void *)(v87 + 48);
                                v99 = *(uint64_u *)v98;
                                if (v99 != 0) {
                                    sub_144d9c130(v99);
                                }
                                *(uint64_u *)v98 = 0;
                                *(uint32_u *)v97 = 0;
                                v100 = sub_144d9c140(4, v96);
                                *(uint64_u *)v98 = v100;
                                if (v100 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v97 = v48;
                            }
                            memcpy(*(uint64_u *)(v87 + 48), *(uint64_u *)&local_f0[40], v96);
                            *(uint32_u *)v95 = v48;
                        }
                        v101 = *(v256_u *)&local_1168[4128];
                        v102 = *(v256_u *)&local_1168[4096];
                        v103 = concat256_128(__clobbered_ymm9h, xmm9);
                        v104 = v_eq32x8(v103, v103);
                        if (!(v47)) {
                            v106 = ((uint64_t)v46 + 7) & 0xfffffffffffffff8;
                            v107 = *(uint64_u *)*(uint64_u *)&local_f0[56];
                            v108 = zext256_64((uint64_t)v46 - 1);
                            v109 = xor256(v101, v_shuffle64x4(v108, v108, 0, 0, 0, 0));
                            v110 = 0;
                            v111 = 0;
                            v112 = 0;
                            do {
                                v113 = v_shuffle64x4(zext256_64(v110), zext256_64(v110), 0, 0, 0, 0);
                                v114 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v101, or256(v113, v256(0x7, 0x6, 0x5, 0x4))), v109)), v_truncsats32to16x8(v_sgt64x4(xor256(v101, or256(v113, v256(0x3, 0x2, 0x1, 0x0))), v109)));
                                v115 = v_shuffle64x4(v114, v114, 0, 2, 1, 3);
                                v116 = xor256(v104, v115);
                                v117 = ((uint128_t)v_truncsats32to16x4(extract128_256(v116, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v116));
                                v118 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v117, v117, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=read",   v107,   v110,   trunc128_256(v118),   extract128_256(v118, 128),   &v119,   &v120);
                                v110 = v110 + 8;
                                v121 = concat256_128(v119, v120);
                                v122 = and256(v102, v121);
                                v123 = and256(v102, v_lshr16x16(v121, 4));
                                v124 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v123, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v123))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v122, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v122))));
                                v125 = v_shuffle32x8(v124, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
                                v126 = v_shuffle32x8(v124, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
                                v127 = or256(v_subsatu8x32(v125, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v125));
                                v128 = v_add16x16(and256(v127, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v127, 8));
                                v129 = v_add32x8(and256(v128, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v128, 16));
                                v130 = or256(v_subsatu8x32(v126, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v126));
                                v131 = v_add16x16(and256(v130, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v130, 8));
                                v132 = v_add32x8(and256(v131, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v131, 16));
                                v133 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v129, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v129, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v132, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v132, 32))));
                                v134 = concat256_128(v112, v111);
                                v135 = v_add32x8(v_shuffle64x4(v133, v133, 0, 2, 1, 3), v134);
                                v111 = trunc128_256(v135);
                                v112 = extract128_256(v135, 128);
                            } while (v106 != v110);
                            v136 = v_select32x8(v_shuffle64x4(v115, v115, 0, 2, 1, 3), v134, v135);
                            v137 = v_add32x4(v_shuffle32x4(extract128_256(v136, 128), trunc128_256(v136), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v136, 128), trunc128_256(v136), 1, 3, 5, 7));
                            v138 = v_add32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                            v105 = v_add32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                        } else {
                            v105 = 0;
                        }
                        v43 = v43 + 1;
                        *(uint64_u *)(v87 + 56) = v49 == v105 ? 0 : (uint64_t)v3;
                        xmm9 = trunc128_256(v104);
                    } while (v43 != *(uint64_u *)&local_f0[8]);
                }
            }
        }
        v139 = *(uint64_u *)&local_1168[4176];
        if (v139 == 0) {
            return (uint8_t)*(uint64_u *)&local_f0[48] & 1;
        }
        v140 = (uint64_t)v139 << 4;
        v141 = 0;
        do {
            v142 = *(uint64_u *)(local_18f8 + v141 + 1936);
            if (v142 != 0) {
                sub_144d9c130(v142);
            }
            v143 = v141 + 16;
            *(uint128_u *)(local_1168 + v141) = 0;
            v141 = v143;
        } while (v140 != v141);
        v2 = *(uint64_u *)&local_f0[48];
    }
    return v2 & 1;
}

void sub_143e56450(struct s_143e56710_0 *a1, void *a2, uint32_t a3, void *a4)
{
    int64_t v1, v2, v3, v5;
    void *v4;
    uint32_t v6;
    uint128_t local_58;

    v1 = a3;
    v3 = (v1 << 4) + *(uint64_u *)a4;
    v2 = v1 << 2;
    memset(a2, 0, v2);
    if (a3 != 0) {
        v4 = *(ptr_u *)a4;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(v3 + v5);
            local_58 = *(uint128_t *)(v4 + (v5 << 2));
            *(uint32_u *)(a2 + v5) = (uint32_t)sub_143e56710(a1, &local_58, v6);
            v5 = v5 + 4;
        } while (v2 != v5);
    }
    return;
}

int32_t sub_143e564e0(struct s_143e564e0_0 *a1, struct s_143e564e0_1 *a2, struct s_143e564e0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rbp;
    void *v1, *v2, *v3, *v21, *v23;
    uint64_t v4, v5, v7, v8, v9, v17, v18, v19, v28, v29;
    uint32_t v6, v20, v22, v24, v25, v26, v27;
    uint16_t v10, v16;
    uint128_t v11, v12, v13;
    uint8_t v14, v15;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a5;
    if (a4 != 0) {
        v4 = (uint64_t)a4 << 2;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(v3 + v5);
            if ((~v6 & 0x3fffff) != 0) {
                sub_144d9ed60(*(uint32_u *)&g_1498d5720, v6);
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    if (a3->f0x28_16 == 0) {
        v7 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v8 = 0;
        v7 = (rbp & 0xffffffffffffff00) | 1;
        do {
            v9 = a3->f0x20_64 + (v8 << 3);
            v10 = *(uint16_u *)v9;
            if (a1->f0x60_8 != 1) {
                v11 = *(uint32_u *)(v2 + ((uint64_t)v10 << 2));
                v12 = a1->f0x58_32;
                v13 = *(uint32_u *)(v2 + ((uint64_t)*(uint16_u *)(v9 + 2) << 2));
                v14 = (uint32_t)v_fcmp_olt32x4(v13, 0) | (uint32_t)v_fcmp_olt32x4(v12, v13);
                v15 = (uint32_t)(v_fcmp_ole32x4(0, v11) & v_fcmp_ole32x4(v11, v12));
            } else {
                v14 = 0.0f == *(float_u *)(a2->f0x30_64 + ((uint32_t)v10 << 4) + 12);
                v15 = v14;
            }
            if ((v14 & 1) == 0 || (v15 & 1) == 0) goto continue_b23;
            v16 = *(uint16_u *)(v9 + 4);
            if (v16 == 0xffff) {
                v17 = v8 >> 5 << 2;
                v18 = v17 + *(uint64_u *)v1;
                *(uint32_u *)v18 = *(uint32_u *)v18 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
            } else {
                v19 = *(uint64_u *)(a2->f0x0_64 + ((uint64_t)v16 << 3));
                v20 = *(uint32_u *)(*(uint64_u *)&g_1498d57a8 + ((v19 % *(uint32_u *)&g_1498d57b0) << 2));
                if (v20 == -1) {
                    v7 = 0;
                    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
                }
                v21 = *(ptr_u *)&g_1498d5798;
                v22 = v20;
                for (;;) {
                    v23 = v21 + ((uint64_t)v22 << 4);
                    if (*(uint64_u *)v23 == v19) break;
                    v24 = *(uint32_u *)(v23 + 12);
                    if (v24 == -1) {
                        v7 = 0;
                        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
                    }
                    v22 = v24;
                }
                v25 = *(uint32_u *)(v23 + 8);
                if (v25 == -1) {
                    v7 = 0;
                    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
                }
                v26 = v25 & 0x3fffff;
                if (v26 == 0x3fffff) {
                    v7 = 0;
                    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
                }
                v27 = ((*(uint32_u *)&g_1498d5724 & 0x3f) << 22) | v26;
                if (__builtin_expect(!!(*(uint64_u *)sub_14003b530(&g_1498d5718, v27) == 0), 0)) {
                    if ((uint8_t)sub_1423dc190(v27) != 0) {
                        v7 = 0;
                        goto continue_b23;
                    }
                    v7 = 0;
                    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
                }
                sub_144d9ed60(*(uint32_u *)&g_1498d5720, v27);
                v28 = (uint32_t)v8 >> 5 << 2;
                v29 = v28 + *(uint64_u *)v1;
                *(uint32_u *)v29 = *(uint32_u *)v29 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
            }
        continue_b23:
            v8 = v8 + 1;
        } while (v8 < a3->f0x28_16);
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

float sub_143e56710(struct s_143e56710_0 *a1, struct s_143e56710_1 *a2, float a3)
{
    float v1, v9, v10;
    bool v2;
    uint128_t v3, v4, v5, v6, v7, v8;

    v1 = a2->f0xc_f32;
    v2 = f32_unordered(v1, 3.4028235e38f);
    if (f32_lessgreater(v1, 3.4028235e38f) || v2) {
        v3 = a2->f0x4_32;
        v4 = a2->f0x0_32;
        v5 = a2->f0x8_32;
        v6 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 32), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)a1, v_fsub32x4(v_fmuladd32x4(*(uint128_t *)((void *)a1 + 16), v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 48)), *(uint128_u *)((void *)a1 + 64))));
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v10 = as_f32(rsqrtss(as_u32(v9)));
        return f32_max_x86(v1, 1e-7f) * a1->f0x5c_f32 * a1->f0x54_f32 / f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9)) - a3, a1->f0x50_f32);
    }
    return -1.0f;
}

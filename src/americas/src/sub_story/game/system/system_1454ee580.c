#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454ee580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_141065fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_141065fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14572bf60.h"

void sub_1454ee580(void)
{
    void *rbx;
    uint128_t xmm11;
    uint128_t xmm7;
    uint32_t v1, v57, v60, v66, v73, v84, v89, v93, v98, v104;
    void *v2, *v55, *v65, *v67, *v68, *v71, *v80, *v82, *v91, *v94, *v95, *v100, *v111;
    uint64_t v3, v4, v8, v9, v10, v16, v17, v18, v21, v22, v23, v26, v34, v36, v37, v38, v41, v42, v43,
        v46, v53, v54, v61, v62, v63, v64, v76, v77, v78, v87, v88, v90, v99, v102, v103, v105, v106,
        v108, v110;
    uint128_t v5, v12, v20, v25, v28, v40, v45;
    v256_t v6, v7, v11, v13, v14, v15, v19, v24, v27, v29, v30, v31, v32, v33, v35, v39, v44, v47, v48,
        v49, v50, v51, v52, v70, v79, v81, v109;
    uint16_t v56, v59, v72, v75, v83, v86, v92, v96, v97, v101, v107;
    bool v58, v74, v85;
    struct s_1454ee580_33 *v69;
    uint8_t local_198[176];

    v1 = *(uint32_u *)&g_1484a3494 << 1;
    if (v1 == 0) {
        if ((uint8_t)sub_141065fa0(0) != 0) {
            v2 = NULL;
            v3 = 0;
            sub_141065fb0(v2, v3);
            v4 = __clobbered_rcx;
        } else {
            v4 = 0;
            v2 = NULL;
        }
    } else {
        v2 = (void *)sub_144d9c140(2, (uint64_t)v1 << 1);
        if ((uint8_t)sub_141065fa0(0) == 0) {
            v5 = v_eq32x4(xmm7, xmm7);
            v6 = concat256_128(__clobbered_ymm11h, xmm11);
            v7 = v_eq32x8(v6, v6);
            v8 = (uint64_t)v1 + 0x7fffffffffffffff;
            v9 = v8 & 0x7fffffffffffffff;
            v10 = v9 - ((uint32_t)v8 & 0xf) + 16;
            v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
            v12 = trunc128_256(v11) | u128(0x8000000000000000, 0x8000000000000000);
            v13 = or256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v4 = 0;
            do {
                v14 = v_shuffle64x4(zext256_64(v4), zext256_64(v4), 0, 0, 0, 0);
                v15 = or256(v14, v256(0x3, 0x2, 0x1, 0x0));
                v16 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v15) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
                v17 = v_truncsats32to16x4((((uint128_t)v16 << 64) | v16) ^ v5);
                v18 = v_truncsats16to8x8(((uint128_t)v17 << 64) | v17);
                if (((uint8_t)v18 & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1)) = 0;
                }
                if (((uint8_t)(v18 >> 8) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 2) = 0;
                }
                v19 = v_sgt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13);
                v20 = extract32_256(v_shuffle16x16(v19, v19, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v21 = v_truncsats32to16x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0) ^ v5);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v21 << 64) | v21) >> 16) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 4) = 0;
                }
                v22 = v_truncsats32to16x4(extract128_256(v19, 128));
                v23 = v_truncsats32to16x4((((uint128_t)v22 << 64) | v22) ^ v5);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v23 << 64) | v23) >> 24) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 6) = 0;
                }
                v24 = or256(v14, v256(0x7, 0x6, 0x5, 0x4));
                v25 = v_sgt64x2(trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
                v26 = v_truncsats32to16x4(v25);
                v27 = zext256_128((((uint128_t)v26 << 64) | v26) ^ v5);
                v28 = v_truncsats32to16x8(v11);
                v29 = concat256_128(v28, v_truncsats32to16x8(v_shuffle64x4(v27, v27, 1, 1, 1, 1)));
                if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128)) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 8) = 0;
                }
                v30 = zext256_128(v_shuffle16x8(v25, v25, 0, 1, 2, 3, 4, 5, 4, 6) ^ v5);
                v31 = concat256_128(v28, v_truncsats32to16x8(v_shuffle64x4(v30, v30, 1, 1, 1, 1)));
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 10) = 0;
                }
                v32 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v28);
                v33 = concat256_128(v28, v_truncsats32to16x8(xor256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v7)));
                v34 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128));
                if (((uint8_t)(v34 >> 16) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 12) = 0;
                }
                if (((uint8_t)(v34 >> 24) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 14) = 0;
                }
                v35 = or256(v14, v256(0xb, 0xa, 0x9, 0x8));
                v36 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v35) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
                v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v5);
                v38 = v_truncsats16to8x8(((uint128_t)v37 << 64) | v37);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 16) = 0;
                }
                if (((uint8_t)(v38 >> 40) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 18) = 0;
                }
                v39 = v_sgt64x4(xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13);
                v40 = extract32_256(v_shuffle16x16(v39, v39, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v41 = v_truncsats32to16x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0) ^ v5);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v41 << 64) | v41) >> 48) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 20) = 0;
                }
                v42 = v_truncsats32to16x4(extract128_256(v39, 128));
                v43 = v_truncsats32to16x4((((uint128_t)v42 << 64) | v42) ^ v5);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v43 << 64) | v43) >> 56) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 22) = 0;
                }
                v44 = or256(v14, v256(0xf, 0xe, 0xd, 0xc));
                v45 = v_sgt64x2(trunc128_256(v44) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
                v46 = v_truncsats32to16x4(v45);
                v47 = zext256_128((((uint128_t)v46 << 64) | v46) ^ v5);
                v48 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v47, v47, 1, 1, 1, 1)), v28);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 24) = 0;
                }
                v49 = zext256_128(v_shuffle16x8(v45, v45, 0, 1, 2, 3, 4, 5, 4, 6) ^ v5);
                v50 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v49, v49, 1, 1, 1, 1)), v28);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 26) = 0;
                }
                v51 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v44, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v28);
                v52 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), v7)), v28);
                v53 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 128));
                if (((uint8_t)(v53 >> 48) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 28) = 0;
                }
                if (((uint8_t)(v53 >> 56) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 30) = 0;
                }
                v4 = v4 + 16;
            } while (v10 != v4);
        } else {
            v54 = v1;
            sub_141065fb0(v2, v54);
            v4 = __clobbered_rcx;
        }
    }
    v55 = v2 + ((uint64_t)*(uint32_u *)&g_1484a3494 << 1);
    v56 = 0xffff;
    for (;;) {
        v57 = v56;
        v58 = (int16_t)v56 < 0;
        v59 = v58 ? v57 : v57 & 0x3f;
        v60 = v58 ? 0 : v57 >> 6;
        v61 = (v59 != 63 ? (uint64_t)0xffffffffffffffff << (((uint8_t)v59 + 1) & 0x3f) : 0) & *(uint64_u *)(g_1484a34a0 + ((uint64_t)v60 << 3));
        if (v61 == 0) {
            if (v60 != 7) {
                v62 = v60;
                for (;;) {
                    v63 = *(uint64_u *)(g_1484a34a8 + (v62 << 3));
                    v64 = v62 + 1;
                    if (v63 != 0) break;
                    if (v62 == 6) goto L_b10;
                    v62 = v64;
                }
                v56 = (v64 << 6) | ctz64(v63);
                v65 = v2 + ((uint64_t)(uint32_t)(int16_t)v56 << 1);
                *(uint16_u *)v65 = *(uint16_u *)v65 + 1;
                continue;
            }
        L_b10:
            v66 = *(uint32_u *)&g_1484a3484;
            if (v66 == 0) {
                if (v2 == NULL) {
                    return;
                }
                sub_144d9c130(v2); return;
            }
            v67 = *(ptr_u *)&g_1484a3488;
            v68 = v67 + (uint64_t)v66 * 440;
            do {
                v69 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v69->f0x8_8 == 0) {
                    ((void (*)(FD_ANYARGS))sub_1455db994)(  &v69);
                    rbx = v68;
                }
                v70 = *(v256_u *)v67;
                v71 = v67 + 32;
                *(v256_u *)&local_198[144] = *(v256_u *)v71;
                *(v256_u *)&local_198[112] = v70;
                v72 = 0xffff;
                for (;;) {
                    v73 = v72;
                    v74 = (int16_t)v72 < 0;
                    v75 = v74 ? v73 : v73 & 0x3f;
                    v76 = v74 ? 0 : v73 >> 6;
                    v77 = (v75 != 63 ? (uint64_t)0xffffffffffffffff << (((uint8_t)v75 + 1) & 0x3f) : 0) & *(uint64_u *)(v67 + (v76 << 3));
                    if (v77 == 0) {
                        for (;;) {
                            v78 = v76 + 1;
                            if (v76 != 7) goto continue_1454ee75b;
                            v79 = *(v256_u *)&local_198[112];
                            *(v256_u *)v71 = *(v256_u *)&local_198[144];
                            *(v256_u *)v67 = v79;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                rbx = v68;
                            }
                            v80 = v67 + 64;
                            v81 = *(v256_u *)v80;
                            v82 = v67 + 96;
                            *(v256_u *)&local_198[80] = *(v256_u *)v82;
                            *(v256_u *)&local_198[48] = v81;
                            v83 = 0xffff;
                            for (;;) {
                                v84 = v83;
                                v85 = (int16_t)v83 < 0;
                                v86 = v85 ? v84 : v84 & 0x3f;
                                v87 = v85 ? 0 : v84 >> 6;
                                v88 = (v86 != 63 ? (uint64_t)0xffffffffffffffff << (((uint8_t)v86 + 1) & 0x3f) : 0) & *(uint64_u *)(v80 + (v87 << 3));
                                if (v88 == 0) {
                                    for (;;) {
                                        rbx = (void *)(v87 + 1);
                                        if (v87 == 7) goto break_1454ee8dd;
                                        v88 = *(uint64_u *)(v67 + ((uint64_t)rbx << 3) + 64);
                                        if (v88 == 0) {
                                            v87 = (uint64_t)rbx;
                                        } else {
                                            v87 = (uint64_t)rbx;
                                            break;
                                        }
                                    }
                                }
                                v83 = (v87 << 6) | ctz64(v88);
                                v89 = (int16_t)v83;
                                v90 = (uint64_t)v89 << 1;
                                v91 = v2 + v90;
                                v92 = *(uint16_u *)v91;
                                if (v92 == 0) {
                                    v93 = 0;
                                } else {
                                    v94 = *(ptr_u *)&g_1484a3498;
                                    v95 = v94 + (uint64_t)v83 * 6;
                                    v96 = *(uint16_u *)v95;
                                    v97 = *(uint16_u *)(v95 + 4);
                                    v98 = *(uint32_u *)&g_1484a3494;
                                    if (v98 == *(uint32_u *)&g_1484a3490) {
                                        *(ptr_u *)&local_198[40] = v55;
                                        *(ptr_u *)&local_198[32] = v68;
                                        sub_14572bf60(&g_1484a3490, (v98 < 2 ? 1 : v98 >> 1) + v98);
                                        v99 = *(uint32_u *)&g_1484a3494;
                                        v94 = *(ptr_u *)&g_1484a3498;
                                        v55 = *(ptr_u *)&local_198[40];
                                        v68 = *(ptr_u *)&local_198[32];
                                    } else {
                                        v99 = v98;
                                    }
                                    *(uint32_u *)&g_1484a3494 = v99 + 1;
                                    v100 = v94 + (uint64_t)(uint32_t)v99 * 6;
                                    *(uint16_u *)v100 = v96;
                                    *(uint16_u *)(v100 + 2) = v92;
                                    *(uint16_u *)(v100 + 4) = v97;
                                    v101 = *(uint32_u *)&g_1484a3494 - 1;
                                    *(uint16_u *)(v55 + v90) = v101;
                                    v102 = (uint64_t)local_198 + ((uint64_t)(v89 >> 6) << 3) + 48;
                                    *(uint64_u *)v102 = *(uint64_u *)v102 & rol64(0xfffffffffffffffe, (uint8_t)v83 & 0x3f);
                                    v103 = (uint64_t)local_198 + ((uint64_t)((uint32_t)v101 >> 6) << 3) + 48;
                                    *(uint64_u *)v103 = *(uint64_u *)v103 | ((uint64_t)1 << ((uint8_t)v101 & 0x3f));
                                    v93 = *(uint16_u *)v91;
                                }
                                *(uint16_u *)v91 = v93 + 1;
                            }
                        continue_1454ee75b:
                            v77 = *(uint64_u *)(v67 + (v78 << 3));
                            if (v77 == 0) {
                                v76 = v78;
                            } else {
                                v76 = v78;
                                break;
                            }
                        }
                    }
                    v72 = (v76 << 6) | ctz64(v77);
                    v104 = (int16_t)v72;
                    v105 = (uint64_t)v104 << 1;
                    if (*(uint16_u *)(v2 + v105) >= 2) {
                        v106 = (uint64_t)local_198 + ((uint64_t)(v104 >> 6) << 3) + 112;
                        *(uint64_u *)v106 = *(uint64_u *)v106 & rol64(0xfffffffffffffffe, (uint8_t)v72 & 0x3f);
                        v107 = *(uint16_u *)(v55 + v105);
                        v108 = (uint64_t)local_198 + ((uint64_t)((uint32_t)v107 >> 6) << 3) + 112;
                        *(uint64_u *)v108 = *(uint64_u *)v108 | ((uint64_t)1 << ((uint8_t)v107 & 0x3f));
                    }
                }
            break_1454ee8dd:
                v109 = *(v256_u *)&local_198[48];
                v67 = v67 + 440;
                *(v256_u *)v82 = *(v256_u *)&local_198[80];
                *(v256_u *)v80 = v109;
            } while (v67 != v68);
            if (v2 == NULL) {
                return;
            }
            sub_144d9c130(v2); return;
        }
        v110 = v60;
        v56 = (v110 << 6) | ctz64(v61);
        v111 = v2 + ((uint64_t)(uint32_t)(int16_t)v56 << 1);
        *(uint16_u *)v111 = *(uint16_u *)v111 + 1;
    }
}

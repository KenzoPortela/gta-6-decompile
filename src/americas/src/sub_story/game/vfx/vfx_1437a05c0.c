#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a05c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_140f16640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d5e50.h"

void sub_1437a05c0(struct s_1437a05c0_0 *a1)
{
    uint32_t v1, v8, v9, v10, v21, v23, v26, v27, v28, v29, v30, v35;
    struct s_1437a05c0_32 *v2, *v3, *v6, *v7, *v37, *v41;
    uint64_t v4, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v24, v25, v32, v36, v39;
    void *v5, *v22, *v31, *v33, *v40;
    uint128_t v34;
    struct s_1437a05c0_33 *v38;
    uint64_t local_78;
    uint64_t local_70;

    v1 = a1->f0x4_32;
    v2 = (void *)a1 + 16;
    if (v1 != 0) {
        v3 = (struct s_1437a05c0_32 *)a1->f0x8_64;
        v4 = (uint64_t)v1 * 776;
        local_70 = (uint64_t)a1;
        local_78 = (uint64_t)v2;
        v5 = (void *)v3 + v4;
        v6 = v2;
        v7 = v3;
        do {
            sub_1437a08c0(v6, v7);
            sub_1437a08c0((void *)v6 + 376, (void *)v7 + 376);
            *(uint128_u *)&v6->f0x2f0_32 = 0;
            v8 = v7->f0x2f4_32;
            if (v8 == 0) {
                v9 = 0;
                goto continue_b19;
            }
            if (v8 < 14) {
                v10 = 1;
            } else {
                v11 = mulhi_u64((uint64_t)v8 * 100 + 86, 0x2f149902f149903) - 1;
                v12 = (v11 >> 1) | v11;
                v13 = (v12 >> 2) | v12;
                v14 = (v13 >> 4) | v13;
                v15 = (v14 >> 8) | v14;
                v16 = (v15 >> 16) | v15;
                v10 = (((v16 >> 32) | v16) + 1) >> 4;
            }
            v17 = v10;
            v6->f0x2f8_64 = 0;
            v6->f0x2f0_32 = 0;
            v18 = (v17 << 4) + (v17 << 7);
            v19 = sub_144d9c140(16, v18);
            v6->f0x2f8_64 = v19;
            if (v19 == 0) {
                __trap("bp");
            }
            v6->f0x2f0_32 = v10;
            v20 = 0;
            do {
                *(uint64_u *)(v19 + v20) = 0x8080808080808080;
                *(uint64_u *)((void *)(v19 + v20) + 8) = 0x8080808080808080;
                v20 = v20 + 144;
            } while (v18 != v20);
            v21 = v7->f0x2f4_32;
            if (v21 == 0) {
                v9 = 0;
                goto continue_b19;
            }
            v22 = (void *)v7->f0x2f8_64;
            v23 = v21;
            do {
                v24 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v22 + v24))) goto continue_b16;
                    v25 = (uint64_t)v22 + (v24 << 3) + 16;
                    v26 = *(uint32_u *)v25;
                    v27 = v6->f0x2f0_32 - 1;
                    v28 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
                    v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
                    v30 = (v29 >> 16) ^ v29;
                    v31 = (void *)v6->f0x2f8_64;
                    v32 = (v30 >> 7) & v27;
                    for (;;) {
                        v33 = v31 + v32 * 144;
                        v34 = *(uint128_t *)v33;
                        v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                        if (v35 != 0) break;
                        v32 = ((uint32_t)v32 + 1) & v27;
                    }
                    v36 = ctz32(v35);
                    *(uint8_t *)(v33 + v36) = (uint8_t)v30 & 0x7f;
                    *(uint64_u *)(v33 + (v36 << 3) + 16) = *(uint64_u *)v25;
                    v23 = v23 - 1;
                continue_b16:
                    v24 = v24 + 1;
                } while (v24 != 16);
                v22 = v22 + 144;
            } while (v23 != 0);
            v9 = v7->f0x2f4_32;
        continue_b19:
            v6->f0x2f4_32 = v9;
            v37 = (void *)v7 + 776;
            v6->f0x300_32 = v7->f0x300_32;
            v6 = (void *)v6 + 776;
            v7 = v37;
        } while (v7 != v5);
        v38 = (void *)v3 + 752;
        do {
            sub_140f16640(v38);
            v39 = v38->f0x8_64;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            v40 = (void *)v38 - 752;
            v38->f0x8_64 = 0;
            sub_1454d5e50((void *)v38 - 376);
            sub_1454d5e50(v40);
            v38 = (void *)v38 + 776;
            v4 = v4 - 776;
        } while (v4 != 0);
    }
    v41 = (struct s_1437a05c0_32 *)a1->f0x8_64;
    if (((v41 == NULL) | (v2 == v41)) == 0) {
        sub_144d9c130(v41);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = 3;
    return;
}

struct s_1437a08c0_0 *sub_1437a08c0(struct s_1437a08c0_0 *a1, struct s_1437a08c0_1 *a2)
{
    uint8_t v1, v7;
    void *v2, *v6, *v8, *v13, *v14, *v26, *v53, *v54, *v87, *v93, *v94, *v115, *v135, *v175, *v176;
    uint64_t v3, v4, v5, v9, v10, v12, v19, v20, v21, v22, v29, v34, v37, v38, v40, v42, v43, v49, v50,
        v51, v52, v57, v58, v59, v60, v67, v69, v74, v77, v78, v80, v82, v83, v89, v90, v91, v92, v97,
        v98, v99, v100, v107, v109, v114, v118, v119, v121, v123, v124, v130, v131, v132, v134, v138,
        v139, v140, v141, v142, v143, v148, v150, v155, v158, v159, v161, v163, v164, v170, v174;
    struct s_1437a08c0_32 *v11;
    v256_t v15, v30, v31, v33, v35, v36, v39, v41, v44, v45, v70, v71, v73, v75, v76, v79, v81, v84, v85,
        v110, v111, v113, v116, v117, v120, v122, v125, v126, v151, v152, v154, v156, v157, v160, v162,
        v165, v166;
    struct s_1450caf90_0 *v16;
    uint16_t v17, v18, v28, v46, v55, v56, v63, v66, v86, v95, v96, v103, v106, v127;
    uint32_t v23, v24, v25, v48, v61, v62, v64, v65, v88, v101, v102, v104, v105, v129, v136, v137, v144,
        v145, v146, v147, v167, v169, v171, v172, v173;
    uint128_t v27, v32, v68, v72, v108, v112, v149, v153;
    struct s_1437a08c0_33 *v47;
    struct s_1437a08c0_34 *v128;
    struct s_1437a08c0_35 *v133;
    struct s_1437a08c0_36 *v168;
    struct s_1450caf90_0 *v177;

    a1->f0x8_64 = 0;
    a1->f0x0_16 = 0;
    v1 = a2->f0x1_8;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = sub_144d9c140(4, (uint64_t)v1 << 3);
        a1->f0x8_64 = v3;
        if (v3 == 0) {
            __trap("bp");
        }
        a1->f0x0_8 = v1;
        v4 = (uint32_t)v1 << 3;
        v5 = 0;
        do {
            v6 = (void *)(v3 + v5);
            if (v6 != NULL) {
                *(uint64_u *)v6 = *(uint64_u *)(v2 + v5);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        a1->f0x1_8 = v1;
    }
    a1->f0x18_64 = 0;
    a1->f0x10_16 = 0;
    v7 = a2->f0x11_8;
    if (v7 != 0) {
        v8 = (void *)a2->f0x18_64;
        v9 = (uint32_t)v7 << 6;
        v10 = sub_144d9c140(16, v9);
        a1->f0x18_64 = v10;
        if (v10 == 0) {
            __trap("bp");
        }
        a1->f0x10_8 = v7;
        v11 = (struct s_1437a08c0_32 *)(v10 + 48);
        v12 = 48;
        for (;;) {
            v13 = (void *)v11 - 48;
            if ((uint64_t)v11 == 48) goto continue_b14;
            v14 = v8 + v12;
            v15 = *(v256_u *)(v14 - 48);
            *(v256_u *)((void *)v11 - 32) = *(v256_u *)(v14 - 32);
            *(v256_u *)v13 = v15;
            v16 = *(ptr_u *)v14;
            v11->f0x0_64 = (uint64_t)v16;
            if (v16 != NULL) {
                sub_1450caf90(v16, v11);
            }
            v11->f0x8_8 = *(uint8_t *)(v14 + 8);
        continue_b14:
            if (v12 - v9 != -16) {
                v11 = (void *)v11 + 64;
                v12 = v12 + 64;
            } else {
                break;
            }
        }
        a1->f0x11_8 = v7;
    }
    a1->f0x28_64 = (uint64_t)&a1->f0x30_32;
    a1->f0x20_32 = 32;
    a1->f0x30_32 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_32 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_32 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_32 = 0;
    a1->f0x68_32 = 0;
    a1->f0x70_32 = 0;
    a1->f0x78_32 = 0;
    a1->f0x80_32 = 0;
    a1->f0x88_32 = 0;
    a1->f0x90_32 = 0;
    a1->f0x98_32 = 0;
    a1->f0xa0_32 = 0;
    a1->f0xa8_32 = 0;
    a1->f0xb0_32 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xc0_32 = 0;
    a1->f0xc8_32 = 0;
    a1->f0xd0_32 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xe0_32 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xf0_32 = 0;
    a1->f0xf8_32 = 0;
    a1->f0x100_32 = 0;
    a1->f0x108_32 = 0;
    a1->f0x110_32 = 0;
    a1->f0x118_32 = 0;
    a1->f0x120_32 = 0;
    a1->f0x128_32 = 0;
    v17 = a2->f0x22_16;
    if (v17 == 0) {
        v18 = 0;
    } else {
        v19 = (((uint64_t)((uint32_t)v17 * 100 + 74) * 0x369d037) >> 32) - 1;
        v20 = (v19 >> 1) | v19;
        v21 = (v20 >> 2) | v20;
        v22 = (v21 >> 4) | v21;
        v23 = (uint32_t)(v22 >> 8) | (uint32_t)v22;
        v24 = ((v23 >> 16) | v23) + 1;
        if ((uint16_t)v24 < 33) {
            v25 = v17;
        } else {
            a1->f0x28_64 = (uint64_t)&a1->f0x30_32;
            a1->f0x20_16 = 32;
            v26 = (void *)sub_144d9c140(4, (uint32_t)(uint16_t)v24 << 3);
            if (v26 == NULL) {
                v26 = (void *)a1 + 48;
            }
            v27 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            a1->f0x28_64 = (uint64_t)v26;
            a1->f0x20_16 = v24;
            v28 = (uint16_t)v24 > 32 ? v24 : 32;
            v29 = ((uint32_t)v28 + 7) & 0xfffffff8;
            v30 = zext256_64((uint64_t)v28 - 1);
            v31 = v_shuffle64x4(v30, v30, 0, 0, 0, 0);
            v32 = trunc128_256(v31) ^ u128(0x8000000000000000, 0x8000000000000000);
            v33 = xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v34 = 0;
            do {
                v35 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
                v36 = or256(v35, v256(0x3, 0x2, 0x1, 0x0));
                v37 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v32));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v27);
                if (((uint8_t)v38 & 1) != 0) {
                    *(uint32_u *)(v26 + (v34 << 3)) = 0;
                }
                if (((uint8_t)(v38 >> 16) & 1) != 0) {
                    *(uint32_u *)(v26 + (v34 << 3) + 8) = 0;
                }
                v39 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)));
                v40 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128) ^ v27);
                if (((uint8_t)v40 & 1) != 0) {
                    *(uint32_u *)(v26 + (v34 << 3) + 16) = 0;
                }
                if (((uint8_t)(v40 >> 16) & 1) != 0) {
                    *(uint32_u *)(v26 + (v34 << 3) + 24) = 0;
                }
                v41 = or256(v35, v256(0x7, 0x6, 0x5, 0x4));
                v42 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v41) ^ u128(0x8000000000000000, 0x8000000000000000), v32));
                v43 = v_truncsats32to16x4((((uint128_t)v42 << 64) | v42) ^ v27);
                if (((uint8_t)(v43 >> 32) & 1) != 0) {
                    *(uint32_u *)(v26 + (v34 << 3) + 32) = 0;
                }
                if (((uint8_t)(v43 >> 48) & 1) != 0) {
                    *(uint32_u *)(v26 + (v34 << 3) + 40) = 0;
                }
                v44 = v_sgt64x4(xor256(v41, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
                v45 = concat256_128(v_truncsats32to16x8(v44), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128) ^ v27) >> 32) & 1) != 0) {
                    *(uint32_u *)(v26 + (v34 << 3) + 48) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v44, v44, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v27) >> 48) & 1) != 0) {
                    *(uint32_u *)(v26 + (v34 << 3) + 56) = 0;
                }
                v34 = v34 + 8;
            } while (v29 != v34);
            v46 = a2->f0x22_16;
            if (v46 == 0) {
                v18 = 0;
                goto L_b46;
            }
            v25 = v46;
        }
        v47 = (struct s_1437a08c0_33 *)a2->f0x28_64;
        do {
            v48 = v47->f0x0_32;
            if (v48 == 0) goto continue_b44;
            v49 = a1->f0x20_16;
            v50 = a1->f0x28_64;
            v51 = v48 & (uint32_t)(v49 + 0xffffffff);
            v52 = v49 - 1;
            v53 = (void *)(v50 + 8);
            while (*(uint32_u *)(v50 + (v51 << 3)) != 0) {
                v51 = ((int64_t)((uint64_t)v53 + (v51 << 3) - v50) >> 3) & v52;
            }
            v54 = (void *)(v50 + (v51 << 3));
            *(uint32_u *)v54 = v48;
            *(uint8_t *)(v54 + 4) = v47->f0x4_8;
            v25 = v25 - 1;
        continue_b44:
            v47 = (void *)v47 + 8;
        } while ((uint16_t)v25 != 0);
        v18 = a2->f0x22_16;
    }
L_b46:
    a1->f0x22_16 = v18;
    a1->f0x138_64 = 0;
    a1->f0x130_32 = 0;
    v55 = a2->f0x132_16;
    if (v55 == 0) {
        v56 = 0;
    } else {
        v57 = (((uint64_t)((uint32_t)v55 * 100 + 74) * 0x369d037) >> 32) - 1;
        v58 = (v57 >> 1) | v57;
        v59 = (v58 >> 2) | v58;
        v60 = (v59 >> 4) | v59;
        v61 = (uint32_t)(v60 >> 8) | (uint32_t)v60;
        v62 = (v61 >> 16) | v61;
        v63 = (uint16_t)v62 + 1;
        v64 = ((uint64_t)v62 & 0xffffffffffff0000) | v63;
        if ((uint16_t)v62 == 0xffff) {
            v65 = v55;
        } else {
            a1->f0x138_64 = 0;
            a1->f0x130_16 = 0;
            v66 = v63 > 32 ? v64 : 32;
            v67 = sub_144d9c140(4, (uint32_t)v66 << 3);
            a1->f0x138_64 = v67;
            if (v67 == 0) {
                __trap("bp");
            }
            v68 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            a1->f0x130_16 = v66;
            v69 = (uint32_t)((uint64_t)v66 + 7) & 0xfffffff8;
            v70 = zext256_64((uint64_t)v66 - 1);
            v71 = v_shuffle64x4(v70, v70, 0, 0, 0, 0);
            v72 = trunc128_256(v71) ^ u128(0x8000000000000000, 0x8000000000000000);
            v73 = xor256(v71, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v74 = 0;
            do {
                v75 = v_shuffle64x4(zext256_64(v74), zext256_64(v74), 0, 0, 0, 0);
                v76 = or256(v75, v256(0x3, 0x2, 0x1, 0x0));
                v77 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v76) ^ u128(0x8000000000000000, 0x8000000000000000), v72));
                v78 = v_truncsats32to16x4((((uint128_t)v77 << 64) | v77) ^ v68);
                if (((uint8_t)v78 & 1) != 0) {
                    *(uint32_u *)(v67 + (v74 << 3)) = 0;
                }
                if (((uint8_t)(v78 >> 16) & 1) != 0) {
                    *(uint32_u *)(v67 + (v74 << 3) + 8) = 0;
                }
                v79 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v76, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v73)));
                v80 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v79, v79, 0, 2, 1, 3), 128) ^ v68);
                if (((uint8_t)v80 & 1) != 0) {
                    *(uint32_u *)(v67 + (v74 << 3) + 16) = 0;
                }
                if (((uint8_t)(v80 >> 16) & 1) != 0) {
                    *(uint32_u *)(v67 + (v74 << 3) + 24) = 0;
                }
                v81 = or256(v75, v256(0x7, 0x6, 0x5, 0x4));
                v82 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v81) ^ u128(0x8000000000000000, 0x8000000000000000), v72));
                v83 = v_truncsats32to16x4((((uint128_t)v82 << 64) | v82) ^ v68);
                if (((uint8_t)(v83 >> 32) & 1) != 0) {
                    *(uint32_u *)(v67 + (v74 << 3) + 32) = 0;
                }
                if (((uint8_t)(v83 >> 48) & 1) != 0) {
                    *(uint32_u *)(v67 + (v74 << 3) + 40) = 0;
                }
                v84 = v_sgt64x4(xor256(v81, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v73);
                v85 = concat256_128(v_truncsats32to16x8(v84), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v85, v85, 0, 2, 1, 3), 128) ^ v68) >> 32) & 1) != 0) {
                    *(uint32_u *)(v67 + (v74 << 3) + 48) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v84, v84, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v68) >> 48) & 1) != 0) {
                    *(uint32_u *)(v67 + (v74 << 3) + 56) = 0;
                }
                v74 = v74 + 8;
            } while (v69 != v74);
            v86 = a2->f0x132_16;
            if (v86 == 0) {
                v56 = 0;
                goto L_b77;
            }
            v65 = v86;
        }
        v87 = (void *)a2->f0x138_64;
        do {
            v88 = *(uint32_u *)v87;
            if (v88 == 0) goto continue_b74;
            v89 = a1->f0x130_16;
            v90 = a1->f0x138_64;
            v91 = v88 & (uint32_t)(v89 + 0xffffffff);
            v92 = v89 - 1;
            v93 = (void *)(v90 + 8);
            while (*(uint32_u *)(v90 + (v91 << 3)) != 0) {
                v91 = ((int64_t)((uint64_t)v93 + (v91 << 3) - v90) >> 3) & v92;
            }
            v94 = (void *)(v90 + (v91 << 3));
            *(uint32_u *)v94 = v88;
            *(uint32_u *)(v94 + 4) = *(uint32_u *)(v87 + 4);
            v65 = v65 - 1;
        continue_b74:
            v87 = v87 + 8;
        } while ((uint16_t)v65 != 0);
        v56 = a2->f0x132_16;
    }
L_b77:
    a1->f0x132_16 = v56;
    a1->f0x148_64 = 0;
    a1->f0x140_32 = 0;
    v95 = a2->f0x142_16;
    if (v95 == 0) {
        v96 = 0;
    } else {
        v97 = (((uint64_t)((uint32_t)v95 * 100 + 74) * 0x369d037) >> 32) - 1;
        v98 = (v97 >> 1) | v97;
        v99 = (v98 >> 2) | v98;
        v100 = (v99 >> 4) | v99;
        v101 = (uint32_t)(v100 >> 8) | (uint32_t)v100;
        v102 = (v101 >> 16) | v101;
        v103 = (uint16_t)v102 + 1;
        v104 = ((uint64_t)v102 & 0xffffffffffff0000) | v103;
        if ((uint16_t)v102 == 0xffff) {
            v105 = v95;
        } else {
            a1->f0x148_64 = 0;
            a1->f0x140_16 = 0;
            v106 = v103 > 32 ? v104 : 32;
            v107 = sub_144d9c140(4, (uint32_t)v106 << 4);
            a1->f0x148_64 = v107;
            if (v107 == 0) {
                __trap("bp");
            }
            v108 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            a1->f0x140_16 = v106;
            v109 = (uint32_t)((uint64_t)v106 + 7) & 0xfffffff8;
            v110 = zext256_64((uint64_t)v106 - 1);
            v111 = v_shuffle64x4(v110, v110, 0, 0, 0, 0);
            v112 = trunc128_256(v111) ^ u128(0x8000000000000000, 0x8000000000000000);
            v113 = xor256(v111, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v114 = 0;
            v115 = (void *)(v107 + 112);
            do {
                v116 = v_shuffle64x4(zext256_64(v114), zext256_64(v114), 0, 0, 0, 0);
                v117 = or256(v116, v256(0x3, 0x2, 0x1, 0x0));
                v118 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v117) ^ u128(0x8000000000000000, 0x8000000000000000), v112));
                v119 = v_truncsats32to16x4((((uint128_t)v118 << 64) | v118) ^ v108);
                if (((uint8_t)v119 & 1) != 0) {
                    *(uint32_u *)(v115 - 112) = 0;
                }
                if (((uint8_t)(v119 >> 16) & 1) != 0) {
                    *(uint32_u *)(v115 - 96) = 0;
                }
                v120 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v117, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v113)));
                v121 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v120, v120, 0, 2, 1, 3), 128) ^ v108);
                if (((uint8_t)v121 & 1) != 0) {
                    *(uint32_u *)(v115 - 80) = 0;
                }
                if (((uint8_t)(v121 >> 16) & 1) != 0) {
                    *(uint32_u *)(v115 - 64) = 0;
                }
                v122 = or256(v116, v256(0x7, 0x6, 0x5, 0x4));
                v123 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v122) ^ u128(0x8000000000000000, 0x8000000000000000), v112));
                v124 = v_truncsats32to16x4((((uint128_t)v123 << 64) | v123) ^ v108);
                if (((uint8_t)(v124 >> 32) & 1) != 0) {
                    *(uint32_u *)(v115 - 48) = 0;
                }
                if (((uint8_t)(v124 >> 48) & 1) != 0) {
                    *(uint32_u *)(v115 - 32) = 0;
                }
                v125 = v_sgt64x4(xor256(v122, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v113);
                v126 = concat256_128(v_truncsats32to16x8(v125), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v126, v126, 0, 2, 1, 3), 128) ^ v108) >> 32) & 1) != 0) {
                    *(uint32_u *)(v115 - 16) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v125, v125, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v108) >> 48) & 1) != 0) {
                    *(uint32_u *)v115 = 0;
                }
                v114 = v114 + 8;
                v115 = v115 + 128;
            } while (v109 != v114);
            v127 = a2->f0x142_16;
            if (v127 == 0) {
                v96 = 0;
                goto L_b110;
            }
            v105 = v127;
        }
        v128 = (struct s_1437a08c0_34 *)a2->f0x148_64;
        do {
            v129 = v128->f0x0_32;
            if (v129 == 0) goto continue_b107;
            v130 = a1->f0x140_16;
            v131 = a1->f0x148_64;
            v132 = v129 & (uint32_t)(v130 + 0xffffffff);
            v133 = (struct s_1437a08c0_35 *)(v131 + (v132 << 4));
            if (v133->f0x0_32 != 0) {
                v134 = v130 - 1;
                v135 = (void *)(v131 + 16);
                do {
                    v132 = ((int64_t)((v132 << 4) + (uint64_t)v135 - v131) >> 4) & v134;
                    v133 = (struct s_1437a08c0_35 *)(v131 + (v132 << 4));
                } while (v133->f0x0_32 != 0);
            }
            v133->f0x0_32 = v129;
            v133->f0x4_64 = v128->f0x4_64;
            v133->f0xc_32 = v128->f0xc_32;
            v105 = v105 - 1;
        continue_b107:
            v128 = (void *)v128 + 16;
        } while ((uint16_t)v105 != 0);
        v96 = a2->f0x142_16;
    }
L_b110:
    a1->f0x142_16 = v96;
    *(uint128_u *)&a1->f0x150_32 = 0;
    v136 = a2->f0x154_32;
    if (v136 == 0) {
        v137 = 0;
    } else {
        v138 = mulhi_u64((uint64_t)v136 * 100 + 74, 0x369d0369d0369d1) - 1;
        v139 = (v138 >> 1) | v138;
        v140 = (v139 >> 2) | v139;
        v141 = (v140 >> 4) | v140;
        v142 = (v141 >> 8) | v141;
        v143 = (v142 >> 16) | v142;
        v144 = (uint32_t)(v143 >> 32) | (uint32_t)v143;
        v145 = v144 + 1;
        if (v144 == -1) {
            v146 = v136;
        } else {
            a1->f0x158_64 = 0;
            a1->f0x150_32 = 0;
            v147 = v145 > 32 ? v145 : 32;
            v148 = sub_144d9c140(4, (uint64_t)v147 << 3);
            a1->f0x158_64 = v148;
            if (v148 == 0) {
                __trap("bp");
            }
            v149 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            a1->f0x150_32 = v147;
            v150 = ((uint64_t)v147 + 7) & 0xfffffffffffffff8;
            v151 = zext256_64((uint64_t)v147 - 1);
            v152 = v_shuffle64x4(v151, v151, 0, 0, 0, 0);
            v153 = trunc128_256(v152) ^ u128(0x8000000000000000, 0x8000000000000000);
            v154 = xor256(v152, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v155 = 0;
            do {
                v156 = v_shuffle64x4(zext256_64(v155), zext256_64(v155), 0, 0, 0, 0);
                v157 = or256(v156, v256(0x3, 0x2, 0x1, 0x0));
                v158 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v157) ^ u128(0x8000000000000000, 0x8000000000000000), v153));
                v159 = v_truncsats32to16x4((((uint128_t)v158 << 64) | v158) ^ v149);
                if (((uint8_t)v159 & 1) != 0) {
                    *(uint32_u *)(v148 + (v155 << 3)) = 0;
                }
                if (((uint8_t)(v159 >> 16) & 1) != 0) {
                    *(uint32_u *)(v148 + (v155 << 3) + 8) = 0;
                }
                v160 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v157, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v154)));
                v161 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v160, v160, 0, 2, 1, 3), 128) ^ v149);
                if (((uint8_t)v161 & 1) != 0) {
                    *(uint32_u *)(v148 + (v155 << 3) + 16) = 0;
                }
                if (((uint8_t)(v161 >> 16) & 1) != 0) {
                    *(uint32_u *)(v148 + (v155 << 3) + 24) = 0;
                }
                v162 = or256(v156, v256(0x7, 0x6, 0x5, 0x4));
                v163 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v162) ^ u128(0x8000000000000000, 0x8000000000000000), v153));
                v164 = v_truncsats32to16x4((((uint128_t)v163 << 64) | v163) ^ v149);
                if (((uint8_t)(v164 >> 32) & 1) != 0) {
                    *(uint32_u *)(v148 + (v155 << 3) + 32) = 0;
                }
                if (((uint8_t)(v164 >> 48) & 1) != 0) {
                    *(uint32_u *)(v148 + (v155 << 3) + 40) = 0;
                }
                v165 = v_sgt64x4(xor256(v162, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v154);
                v166 = concat256_128(v_truncsats32to16x8(v165), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v166, v166, 0, 2, 1, 3), 128) ^ v149) >> 32) & 1) != 0) {
                    *(uint32_u *)(v148 + (v155 << 3) + 48) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v165, v165, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v149) >> 48) & 1) != 0) {
                    *(uint32_u *)(v148 + (v155 << 3) + 56) = 0;
                }
                v155 = v155 + 8;
            } while (v150 != v155);
            v167 = a2->f0x154_32;
            if (v167 == 0) {
                v137 = 0;
                goto L_b140;
            }
            v146 = v167;
        }
        v168 = (struct s_1437a08c0_36 *)a2->f0x158_64;
        do {
            v169 = v168->f0x0_32;
            if (v169 == 0) goto continue_b138;
            v170 = a1->f0x158_64;
            v171 = ((v169 >> 16) ^ v169) * 0x85ebca6b;
            v172 = ((v171 >> 13) ^ v171) * 0xc2b2ae35;
            v173 = a1->f0x150_32 - 1;
            v174 = ((v172 >> 16) ^ v172) & v173;
            v175 = (void *)(v170 + 8);
            while (*(uint32_u *)(v170 + (v174 << 3)) != 0) {
                v174 = (uint32_t)(((uint64_t)v175 + (v174 << 3) - v170) >> 3) & v173;
            }
            v176 = (void *)(v170 + (v174 << 3));
            *(uint32_u *)v176 = v169;
            *(uint8_t *)(v176 + 4) = v168->f0x4_8;
            v146 = v146 - 1;
        continue_b138:
            v168 = (void *)v168 + 8;
        } while (v146 != 0);
        v137 = a2->f0x154_32;
    }
L_b140:
    a1->f0x154_32 = v137;
    v177 = (struct s_1450caf90_0 *)a2->f0x160_64;
    a1->f0x160_64 = (uint64_t)v177;
    if (v177 != NULL) {
        sub_1450caf90(v177, (void *)a1 + 352);
    }
    a1->f0x170_8 = a2->f0x170_8;
    a1->f0x168_64 = a2->f0x168_64;
    return a1;
}

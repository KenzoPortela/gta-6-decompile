#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cee730.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcda90.h"
#include "americas/src/sub_story/game/task/ai_143c4c8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1457c2d30.h"
#include "americas/src/sub_story/game/audio/audio_145823520.h"
#include "americas/src/sub_story/game/network/network_145937510.h"

int8_t sub_143cee730(uint64_t a1, void *a2)
{
    uint8_t local_1648[2844];
    uint8_t local_b28[2848];

    __chkstk();
    *(uint64_u *)&local_1648[2448] = 0;
    *(uint32_u *)&local_1648[2456] = 0;
    *(uint64_u *)&local_1648[2464] = 0;
    *(uint32_u *)&local_1648[2472] = 0;
    *(uint64_u *)&local_1648[2480] = 0;
    *(uint32_u *)&local_1648[2488] = 0;
    *(uint64_u *)&local_1648[2496] = 0;
    *(uint32_u *)&local_1648[2504] = 0;
    *(uint64_u *)&local_1648[2736] = 0;
    *(uint32_u *)&local_1648[2744] = 0;
    *(uint64_u *)&local_1648[2760] = 0;
    *(uint32_u *)&local_1648[2768] = 0;
    *(uint8_t *)&local_1648[2752] = 1;
    *(uint64_u *)&local_1648[2784] = 0;
    *(uint32_u *)&local_1648[2792] = 0;
    *(uint8_t *)&local_1648[2776] = 1;
    *(uint64_u *)&local_1648[2808] = 0;
    *(uint32_u *)&local_1648[2816] = 0;
    *(uint8_t *)&local_1648[2800] = 1;
    *(uint64_u *)&local_1648[2832] = 0;
    *(uint32_u *)&local_1648[2840] = 0;
    *(uint8_t *)&local_1648[2824] = 1;
    if ((uint8_t)sub_145937510(*(uint64_u *)&g_14abcd240, a2, local_1648) != 0) {
        sub_143cee930(local_b28, local_1648);
        sub_143cefb00(local_b28);
    }
    sub_143cef930(local_1648);
    return 1;
}

void sub_143cee830(uint64_t a1, void *a2)
{
    uint8_t local_1648[2844];
    uint8_t local_b28[2848];

    __chkstk();
    *(uint64_u *)&local_1648[2448] = 0;
    *(uint32_u *)&local_1648[2456] = 0;
    *(uint64_u *)&local_1648[2464] = 0;
    *(uint32_u *)&local_1648[2472] = 0;
    *(uint64_u *)&local_1648[2480] = 0;
    *(uint32_u *)&local_1648[2488] = 0;
    *(uint64_u *)&local_1648[2496] = 0;
    *(uint32_u *)&local_1648[2504] = 0;
    *(uint64_u *)&local_1648[2736] = 0;
    *(uint32_u *)&local_1648[2744] = 0;
    *(uint64_u *)&local_1648[2760] = 0;
    *(uint32_u *)&local_1648[2768] = 0;
    *(uint8_t *)&local_1648[2752] = 1;
    *(uint64_u *)&local_1648[2784] = 0;
    *(uint32_u *)&local_1648[2792] = 0;
    *(uint8_t *)&local_1648[2776] = 1;
    *(uint64_u *)&local_1648[2808] = 0;
    *(uint32_u *)&local_1648[2816] = 0;
    *(uint8_t *)&local_1648[2800] = 1;
    *(uint64_u *)&local_1648[2832] = 0;
    *(uint32_u *)&local_1648[2840] = 0;
    *(uint8_t *)&local_1648[2824] = 1;
    if ((uint8_t)sub_145937510(*(uint64_u *)&g_14abcd240, a2, local_1648) != 0) {
        sub_143cee930(local_b28, local_1648);
        sub_143cef920(local_b28);
    }
    sub_143cef930(local_1648);
    return;
}

struct s_143cee930_0 *sub_143cee930(struct s_143cee930_0 *a1, struct s_143cee930_1 *a2)
{
    uint128_t xmm9;
    uint16_t v1, v3, v9, v11, v17, v19, v25, v27, v33, v51, v55, v60, v63, v64, v65, v66, v89, v90, v91,
        v92, v101, v105, v107, v108, v109, v115, v120, v123, v124, v125, v126, v137, v163, v169, v194;
    uint64_t v2, v5, v6, v10, v13, v14, v18, v21, v22, v26, v29, v30, v37, v38, v39, v41, v42, v53, v54,
        v56, v58, v62, v67, v72, v73, v74, v76, v77, v87, v88, v93, v94, v95, v96, v99, v100, v102, v111,
        v112, v114, v116, v118, v127, v128, v129, v130, v133, v134, v138, v139, v140, v143, v146, v147,
        v165, v166, v170, v171, v174, v175, v177, v178, v196, v197;
    void *v4, *v7, *v8, *v12, *v15, *v16, *v20, *v23, *v24, *v28, *v31, *v32, *v34, *v43, *v52, *v59,
        *v68, *v78, *v86, *v97, *v98, *v113, *v119, *v122, *v131, *v132, *v135, *v136, *v148, *v149, *v150,
        *v151, *v152, *v153, *v154, *v155, *v164, *v167, *v168, *v179, *v180, *v181, *v182, *v183, *v184,
        *v185, *v186, *v195, *v198, *v200;
    v256_t v35, v36, v40, v44, v45, v46, v47, v48, v50, v69, v70, v71, v75, v79, v80, v81, v82, v83, v85,
        v141, v142, v144, v145, v156, v157, v158, v159, v160, v172, v173, v176, v187, v188, v189, v190,
        v191, v199;
    uint128_t v49, v84, v161, v162, v192, v193;
    struct s_143cee930_32 *v57;
    struct s_143cee930_33 *v61;
    struct s_143cee930_34 *v103, *v104;
    struct s_143cee930_35 *v106;
    struct s_143cee930_36 *v110, *v117;
    struct s_143cee930_37 *v121;
    uint8_t local_b8[32];

    memcpy(a1, a2, 2448);
    a1->f0x990_64 = 0;
    a1->f0x998_32 = 0;
    v1 = a2->f0x998_16;
    if (v1 != 0) {
        a1->f0x998_16 = v1;
        a1->f0x99a_16 = v1;
        v2 = sub_144d9c140(4, (uint64_t)((uint32_t)v1 << 2) * 5);
        a1->f0x990_64 = v2;
        v3 = a1->f0x998_16;
        if (v3 != 0) {
            v4 = (void *)a2->f0x990_64;
            v5 = (uint64_t)((uint32_t)v3 << 2) * 5;
            v6 = 0;
            do {
                v7 = v4 + v6;
                v8 = (void *)(v2 + v6);
                *(uint32_u *)(v8 + 16) = *(uint32_u *)(v7 + 16);
                *(uint128_u *)v8 = *(uint128_u *)v7;
                v6 = v6 + 20;
            } while (v5 != v6);
        }
    }
    a1->f0x9a0_64 = 0;
    a1->f0x9a8_32 = 0;
    v9 = a2->f0x9a8_16;
    if (v9 != 0) {
        a1->f0x9a8_16 = v9;
        a1->f0x9aa_16 = v9;
        v10 = sub_144d9c140(4, (uint64_t)((uint32_t)v9 << 2) * 5);
        a1->f0x9a0_64 = v10;
        v11 = a1->f0x9a8_16;
        if (v11 != 0) {
            v12 = (void *)a2->f0x9a0_64;
            v13 = (uint64_t)((uint32_t)v11 << 2) * 5;
            v14 = 0;
            do {
                v15 = v12 + v14;
                v16 = (void *)(v10 + v14);
                *(uint32_u *)(v16 + 16) = *(uint32_u *)(v15 + 16);
                *(uint128_u *)v16 = *(uint128_u *)v15;
                v14 = v14 + 20;
            } while (v13 != v14);
        }
    }
    a1->f0x9b0_64 = 0;
    a1->f0x9b8_32 = 0;
    v17 = a2->f0x9b8_16;
    if (v17 != 0) {
        a1->f0x9b8_16 = v17;
        a1->f0x9ba_16 = v17;
        v18 = sub_144d9c140(4, (uint64_t)((uint32_t)v17 << 2) * 5);
        a1->f0x9b0_64 = v18;
        v19 = a1->f0x9b8_16;
        if (v19 != 0) {
            v20 = (void *)a2->f0x9b0_64;
            v21 = (uint64_t)((uint32_t)v19 << 2) * 5;
            v22 = 0;
            do {
                v23 = v20 + v22;
                v24 = (void *)(v18 + v22);
                *(uint32_u *)(v24 + 16) = *(uint32_u *)(v23 + 16);
                *(uint128_u *)v24 = *(uint128_u *)v23;
                v22 = v22 + 20;
            } while (v21 != v22);
        }
    }
    a1->f0x9c0_64 = 0;
    a1->f0x9c8_32 = 0;
    v25 = a2->f0x9c8_16;
    if (v25 != 0) {
        a1->f0x9c8_16 = v25;
        a1->f0x9ca_16 = v25;
        v26 = sub_144d9c140(4, (uint64_t)((uint32_t)v25 << 2) * 5);
        a1->f0x9c0_64 = v26;
        v27 = a1->f0x9c8_16;
        if (v27 != 0) {
            v28 = (void *)a2->f0x9c0_64;
            v29 = (uint64_t)((uint32_t)v27 << 2) * 5;
            v30 = 0;
            do {
                v31 = v28 + v30;
                v32 = (void *)(v26 + v30);
                *(uint32_u *)(v32 + 16) = *(uint32_u *)(v31 + 16);
                *(uint128_u *)v32 = *(uint128_u *)v31;
                v30 = v30 + 20;
            } while (v29 != v30);
        }
    }
    memcpy((void *)a1 + 2512, (void *)a2 + 2512, 224);
    a1->f0xab0_64 = 0;
    a1->f0xab8_32 = 0;
    v33 = a2->f0xab8_16;
    if (v33 != 0) {
        a1->f0xab8_16 = v33;
        a1->f0xaba_16 = v33;
        v34 = (void *)sub_144d9c140(4, (uint64_t)v33 << 2);
        v35 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v36 = v_eq32x8(v35, v35);
        v37 = (uint64_t)v33 + 0x3fffffffffffffff;
        v38 = v37 & 0x3fffffffffffffff;
        v39 = v38 - ((uint32_t)v37 & 7) + 8;
        v40 = or256(v_shuffle64x4(zext256_64(v38), zext256_64(v38), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v41 = 0;
        v42 = 0;
        do {
            v43 = v34 + v41;
            v41 = v41 + 32;
            v44 = v_shuffle64x4(zext256_64(v42), zext256_64(v42), 0, 0, 0, 0);
            v45 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v43 + 24), (uint128_t)((uint64_t)v43 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v43 + 16), (uint128_t)((uint64_t)v43 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v43 + 8), (uint128_t)((uint64_t)v43 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v43, (uint128_t)((uint64_t)v43 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v46 = xor256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), v36);
            v47 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v44, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v44, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40)));
            v48 = xor256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), v36);
            v49 = (((uint128_t)v_truncsats32to16x4(extract128_256(v48, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v48))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v46, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v46)));
            v50 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v49, v49, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v34,   v42,   0,   trunc128_256(v50),   0,   extract128_256(v50, 128));
            v42 = v42 + 8;
        } while (v39 != v42);
        a1->f0xab0_64 = (uint64_t)v34;
        v51 = a1->f0xab8_16;
        if (v51 == 0) {
            xmm9 = extract128_256(v46, 128);
        } else {
            v52 = (void *)a2->f0xab0_64;
            v53 = (uint32_t)v51 << 2;
            v54 = 0;
            do {
                *(uint32_u *)(v34 + v54) = *(uint32_u *)(v52 + v54);
                v54 = v54 + 4;
            } while (v53 != v54);
            xmm9 = extract128_256(v46, 128);
        }
    }
    a1->f0xac0_8 = a2->f0xac0_8;
    a1->f0xac8_64 = 0;
    a1->f0xad0_32 = 0;
    v55 = a2->f0xad0_16;
    if (__builtin_expect(!!(v55 != 0), 1)) {
        a1->f0xad0_16 = v55;
        a1->f0xad2_16 = v55;
        v56 = (uint64_t)((uint32_t)v55 << 4) * 3;
        v57 = (struct s_143cee930_32 *)sub_144d9c140(8, v56);
        v58 = 0;
        do {
            v59 = (void *)v57 + v58;
            if (v59 != NULL) {
                *(uint32_u *)v59 = 0;
                *(uint64_u *)(v59 + 8) = 0;
                *(uint32_u *)(v59 + 16) = 0;
                *(uint64_u *)(v59 + 32) = 0;
                *(uint32_u *)(v59 + 40) = 0;
                *(uint8_t *)(v59 + 24) = 1;
            }
            v58 = v58 + 48;
        } while (v56 != v58);
        a1->f0xac8_64 = (uint64_t)v57;
        v60 = a1->f0xad0_16;
        if (__builtin_expect(!!(v60 != 0), 1)) {
            v61 = (struct s_143cee930_33 *)a2->f0xac8_64;
            v62 = ((uint32_t)((uint64_t)v60 * 3) << 4) + (uint64_t)v61;
            *(v256_u *)local_b8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            do {
                v57->f0x0_32 = v61->f0x0_32;
                if (__builtin_expect(!!((void *)v57 == v61), 0)) {
                    v57->f0x18_8 = v61->f0x18_8;
                } else {
                    v63 = v57->f0x10_16;
                    v64 = v61->f0x10_16;
                    if (v63 == v64 || v57->f0x12_16 == 0) {
                        v65 = v63;
                        v66 = v64;
                    } else {
                        v67 = v57->f0x8_64;
                        if (v67 == 0) {
                            v65 = v63;
                            v66 = v64;
                        } else {
                            sub_144d9c130(v67);
                            v65 = v57->f0x10_16;
                            v66 = v61->f0x10_16;
                        }
                    }
                    if (__builtin_expect(!!(v65 != v66), 0)) {
                        v57->f0x10_16 = v66;
                        v57->f0x12_16 = v66;
                        if (__builtin_expect(!!(v66 == 0), 1)) {
                            v57->f0x8_64 = 0;
                            goto L_b46;
                        }
                        v68 = (void *)sub_144d9c140(4, (uint32_t)v66 << 2);
                        v69 = *(v256_u *)local_b8;
                        v70 = concat256_128(__clobbered_ymm9h, xmm9);
                        v71 = v_eq32x8(v70, v70);
                        v72 = (uint64_t)v66 + 0x3fffffffffffffff;
                        v73 = v72 & 0x3fffffffffffffff;
                        v74 = v73 - ((uint32_t)v72 & 7) + 8;
                        v75 = or256(v69, v_shuffle64x4(zext256_64(v73), zext256_64(v73), 0, 0, 0, 0));
                        v76 = 0;
                        v77 = 0;
                        do {
                            v78 = v68 + v76;
                            v76 = v76 + 32;
                            v79 = v_shuffle64x4(zext256_64(v77), zext256_64(v77), 0, 0, 0, 0);
                            v80 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v78 + 24), (uint128_t)((uint64_t)v78 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v78 + 16), (uint128_t)((uint64_t)v78 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v78 + 8), (uint128_t)((uint64_t)v78 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v78, (uint128_t)((uint64_t)v78 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v81 = xor256(v71, v_shuffle64x4(v80, v80, 0, 2, 1, 3));
                            v82 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v69, or256(v79, v256(0x7, 0x6, 0x5, 0x4))), v75)), v_truncsats32to16x8(v_sgt64x4(xor256(v69, or256(v79, v256(0x3, 0x2, 0x1, 0x0))), v75)));
                            v83 = xor256(v71, v_shuffle64x4(v82, v82, 0, 2, 1, 3));
                            v84 = (((uint128_t)v_truncsats32to16x4(extract128_256(v83, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v83))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v81, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v81)));
                            v85 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v84, v84, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v68,   v77,   trunc128_256(v85),   0,   extract128_256(v85, 128),   0);
                            v77 = v77 + 8;
                        } while (v74 != v77);
                        v57->f0x8_64 = (uint64_t)v68;
                        v66 = v57->f0x10_16;
                        xmm9 = trunc128_256(v71);
                    } else {
                        v68 = (void *)v57->f0x8_64;
                    }
                    if (v66 != 0) {
                        v86 = (void *)v61->f0x8_64;
                        v87 = (uint32_t)v66 << 2;
                        v88 = 0;
                        do {
                            *(uint32_u *)(v68 + v88) = *(uint32_u *)(v86 + v88);
                            v88 = v88 + 4;
                        } while (v87 != v88);
                    }
                L_b46:
                    v57->f0x18_8 = v61->f0x18_8;
                    v90 = v61->f0x28_16;
                    v89 = v57->f0x28_16;
                    if (__builtin_expect(!!(v89 == v90 || v57->f0x2a_16 == 0), 0)) {
                        v91 = v89;
                        v92 = v90;
                    } else {
                        v93 = v57->f0x20_64;
                        if (v93 == 0) {
                            v91 = v89;
                            v92 = v90;
                        } else {
                            sub_144d9c130(v93);
                            v91 = v57->f0x28_16;
                            v92 = v61->f0x28_16;
                        }
                    }
                    if (v91 != v92) {
                        v57->f0x28_16 = v92;
                        v57->f0x2a_16 = v92;
                        if (v92 == 0) {
                            v57->f0x20_64 = 0;
                            goto continue_b63;
                        }
                        v94 = (uint32_t)v92 << 3;
                        v95 = sub_144d9c140(4, v94);
                        v96 = 0;
                        do {
                            v97 = (void *)(v95 + v96);
                            if (v97 != NULL) {
                                *(uint64_u *)v97 = 0;
                            }
                            v96 = v96 + 8;
                        } while (v94 != v96);
                        v57->f0x20_64 = v95;
                        v92 = v57->f0x28_16;
                    } else {
                        v95 = v57->f0x20_64;
                    }
                    if (v92 == 0) goto continue_b63;
                    v98 = (void *)v61->f0x20_64;
                    v99 = (uint32_t)v92 << 3;
                    v100 = 0;
                    do {
                        *(uint64_u *)(v95 + v100) = *(uint64_u *)(v98 + v100);
                        v100 = v100 + 8;
                    } while (v99 != v100);
                }
            continue_b63:
                v61 = (void *)v61 + 48;
                v57 = (void *)v57 + 48;
            } while ((uint64_t)v61 != v62);
        }
    }
    a1->f0xad8_8 = a2->f0xad8_8;
    a1->f0xae0_64 = 0;
    a1->f0xae8_32 = 0;
    v101 = a2->f0xae8_16;
    if (__builtin_expect(!!(v101 != 0), 1)) {
        a1->f0xae8_16 = v101;
        a1->f0xaea_16 = v101;
        v102 = (uint32_t)v101 << 5;
        v103 = (struct s_143cee930_34 *)sub_144d9c140(8, v102);
        v104 = v103;
        do {
            if (__builtin_expect(!!(v104 != NULL), 0)) {
                v104->f0x0_32 = 0;
                sub_145823520((void *)v104 + 8);
            }
            v104 = (void *)v104 + 32;
            v102 = v102 - 32;
        } while (v102 != 0);
        a1->f0xae0_64 = (uint64_t)v103;
        v105 = a1->f0xae8_16;
        if (v105 != 0) {
            v106 = (struct s_143cee930_35 *)a2->f0xae0_64;
            *(ptr_u *)local_b8 = (void *)v106 + ((uint32_t)v105 << 5);
            do {
                v103->f0x0_32 = v106->f0x0_32;
                v103->f0x8_32 = v106->f0x8_32;
                v103->f0xc_8 = v106->f0xc_8;
                v103->f0xd_8 = v106->f0xd_8;
                if ((void *)v103 == v106) goto continue_b113;
                v107 = v106->f0x18_16;
                if (__builtin_expect(!!(v103->f0x18_16 == v107), 0)) {
                    v108 = v107;
                } else {
                    v109 = v103->f0x1a_16;
                    if (v109 != 0) {
                        v110 = (struct s_143cee930_36 *)v103->f0x10_64;
                        v111 = (uint64_t)((uint32_t)v109 << 3) * 3;
                        v112 = 0;
                        do {
                            v113 = (void *)v110 + v112;
                            if (*(uint16_u *)(v113 + 18) == 0) goto continue_b78;
                            v114 = *(uint64_u *)(v113 + 8);
                            if (v114 != 0) {
                                sub_144d9c130(v114);
                            }
                        continue_b78:
                            v112 = v112 + 24;
                        } while (v111 != v112);
                        if (v110 != NULL) {
                            sub_144d9c130(v110);
                        }
                    }
                    v108 = v106->f0x18_16;
                }
                v115 = v103->f0x18_16;
                if (v115 != v108) {
                    v103->f0x18_16 = v108;
                    v103->f0x1a_16 = v108;
                    if (v108 == 0) {
                        v103->f0x10_64 = 0;
                        goto continue_b113;
                    }
                    v116 = (uint64_t)((uint32_t)v108 << 3) * 3;
                    v117 = (struct s_143cee930_36 *)sub_144d9c140(8, v116);
                    v118 = 0;
                    do {
                        v119 = (void *)v117 + v118;
                        if (__builtin_expect(!!(v119 != NULL), 0)) {
                            sub_1457c2d30(v119);
                        }
                        v118 = v118 + 24;
                    } while (v116 != v118);
                    v103->f0x10_64 = (uint64_t)v117;
                    v120 = v103->f0x18_16;
                } else {
                    v120 = v115;
                    v117 = (struct s_143cee930_36 *)v103->f0x10_64;
                }
                if (v120 == 0) goto continue_b113;
                v121 = (struct s_143cee930_37 *)v106->f0x10_64;
                v122 = (void *)v121 + (uint64_t)v120 * 24;
                do {
                    v117->f0x0_32 = v121->f0x0_32;
                    if ((void *)v117 == v121) goto continue_b110;
                    v124 = v121->f0x10_16;
                    v123 = v117->f0x10_16;
                    if (__builtin_expect(!!(v123 == v124 || v117->f0x12_16 == 0), 0)) {
                        v125 = v123;
                        v126 = v124;
                    } else {
                        v127 = v117->f0x8_64;
                        if (v127 == 0) {
                            v125 = v123;
                            v126 = v124;
                        } else {
                            sub_144d9c130(v127);
                            v125 = v117->f0x10_16;
                            v126 = v121->f0x10_16;
                        }
                    }
                    if (v125 != v126) {
                        v117->f0x10_16 = v126;
                        v117->f0x12_16 = v126;
                        if (v126 == 0) {
                            v117->f0x8_64 = 0;
                            goto continue_b110;
                        }
                        v128 = (uint64_t)((uint32_t)v126 << 2) * 3;
                        v129 = sub_144d9c140(4, v128);
                        v130 = 0;
                        do {
                            v131 = (void *)(v129 + v130);
                            if (v131 != NULL) {
                                sub_14055fef0(v131);
                            }
                            v130 = v130 + 12;
                        } while (v128 != v130);
                        v117->f0x8_64 = v129;
                        v126 = v117->f0x10_16;
                    } else {
                        v129 = v117->f0x8_64;
                    }
                    if (v126 == 0) goto continue_b110;
                    v132 = (void *)v121->f0x8_64;
                    v133 = (uint64_t)((uint32_t)v126 << 2) * 3;
                    v134 = 0;
                    do {
                        v135 = v132 + v134;
                        v136 = (void *)(v129 + v134);
                        *(uint32_u *)(v136 + 8) = *(uint32_u *)(v135 + 8);
                        *(uint64_u *)v136 = *(uint64_u *)v135;
                        v134 = v134 + 12;
                    } while (v133 != v134);
                continue_b110:
                    v117 = (void *)v117 + 24;
                    v121 = (void *)v121 + 24;
                } while (v121 != v122);
            continue_b113:
                v103 = (void *)v103 + 32;
                v106 = (void *)v106 + 32;
            } while ((uint64_t)v106 != *(uint64_u *)local_b8);
        }
    }
    a1->f0xaf0_8 = a2->f0xaf0_8;
    a1->f0xaf8_64 = 0;
    a1->f0xb00_32 = 0;
    v137 = a2->f0xb00_16;
    if (v137 != 0) {
        a1->f0xb00_16 = v137;
        a1->f0xb02_16 = v137;
        v138 = (uint64_t)((uint32_t)v137 << 2) * 9;
        v139 = sub_144d9c140(4, v138);
        v140 = v138 - 36;
        v141 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v142 = v_eq32x8(v141, v141);
        v143 = (v140 / 36 + 8) & 0xffffffffffffff8;
        v144 = zext256_64(mulhi_u64(v140, 0xe38e38e38e38e38f));
        v145 = or256(v_lshr64x4(v_shuffle64x4(v144, v144, 0, 0, 0, 0), 5), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v146 = 0;
        v147 = 0;
        do {
            v148 = (void *)(v139 + v146);
            v149 = v148 + 72;
            v150 = v148 + 108;
            v151 = v148 + 36;
            v152 = v148 + 216;
            v153 = v148 + 252;
            v154 = v148 + 144;
            v155 = v148 + 180;
            v156 = v_shuffle64x4(zext256_64(v147), zext256_64(v147), 0, 0, 0, 0);
            v157 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v152, (uint128_t)(uint64_t)v153, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v154, (uint128_t)(uint64_t)v155, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v149, (uint128_t)(uint64_t)v150, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v148, (uint128_t)(uint64_t)v151, 0, 2)), v256(0, 0, 0, 0))));
            v158 = xor256(v_shuffle64x4(v157, v157, 0, 2, 1, 3), v142);
            v159 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v156, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v145)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v156, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v145)));
            v160 = xor256(v_shuffle64x4(v159, v159, 0, 2, 1, 3), v142);
            v161 = (((uint128_t)v_truncsats32to16x4(extract128_256(v160, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v160))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v158, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v158)));
            if (((uint8_t)v161 & 1) != 0) {
                *(uint32_u *)v148 = 0;
            }
            v162 = v_shuffle32x4(v161, v161, 0, 2, 1, 3);
            if (((uint8_t)(v162 >> 16) & 1) != 0) {
                *(uint32_u *)v151 = 0;
            }
            if (((uint8_t)(v162 >> 32) & 1) != 0) {
                *(uint32_u *)v149 = 0;
            }
            if (((uint8_t)(v162 >> 48) & 1) != 0) {
                *(uint32_u *)v150 = 0;
            }
            if (((uint8_t)(v162 >> 64) & 1) != 0) {
                *(uint32_u *)v154 = 0;
            }
            if (((uint8_t)(v162 >> 80) & 1) != 0) {
                *(uint32_u *)v155 = 0;
            }
            if (((uint8_t)(v162 >> 96) & 1) != 0) {
                *(uint32_u *)v152 = 0;
            }
            if (((uint8_t)(v162 >> 112) & 1) != 0) {
                *(uint32_u *)v153 = 0;
            }
            v147 = v147 + 8;
            v146 = v146 + 288;
        } while (v143 != v147);
        a1->f0xaf8_64 = v139;
        v163 = a1->f0xb00_16;
        if (v163 != 0) {
            v164 = (void *)a2->f0xaf8_64;
            v165 = (uint64_t)((uint32_t)v163 << 2) * 9;
            v166 = 0;
            do {
                v167 = v164 + v166;
                v168 = (void *)(v139 + v166);
                *(uint32_u *)(v168 + 32) = *(uint32_u *)(v167 + 32);
                *(v256_u *)v168 = *(v256_u *)v167;
                v166 = v166 + 36;
            } while (v165 != v166);
        }
    }
    a1->f0xb08_8 = a2->f0xb08_8;
    a1->f0xb10_64 = 0;
    a1->f0xb18_32 = 0;
    v169 = a2->f0xb18_16;
    if (v169 == 0) {
        return a1;
    }
    v170 = (uint64_t)v169 * 56;
    a1->f0xb18_16 = v169;
    a1->f0xb1a_16 = v169;
    v171 = sub_144d9c140(4, v170);
    v172 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v173 = v_eq32x8(v172, v172);
    v174 = mulhi_u64((v170 - 56) >> 3, 0x2492492492492493);
    v175 = (v174 + 8) & 0xffffffffffffff8;
    v176 = or256(v_shuffle64x4(zext256_64(v174), zext256_64(v174), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v177 = 0;
    v178 = 0;
    do {
        v179 = (void *)(v171 + v177);
        v180 = v179 + 112;
        v181 = v179 + 168;
        v182 = v179 + 56;
        v183 = v179 + 336;
        v184 = v179 + 392;
        v185 = v179 + 224;
        v186 = v179 + 280;
        v187 = v_shuffle64x4(zext256_64(v178), zext256_64(v178), 0, 0, 0, 0);
        v188 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v183, (uint128_t)(uint64_t)v184, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v185, (uint128_t)(uint64_t)v186, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v180, (uint128_t)(uint64_t)v181, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v179, (uint128_t)(uint64_t)v182, 0, 2)), v256(0, 0, 0, 0))));
        v189 = xor256(v_shuffle64x4(v188, v188, 0, 2, 1, 3), v173);
        v190 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v187, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v176)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v187, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v176)));
        v191 = xor256(v_shuffle64x4(v190, v190, 0, 2, 1, 3), v173);
        v192 = (((uint128_t)v_truncsats32to16x4(extract128_256(v191, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v191))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v189, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v189)));
        if (((uint8_t)v192 & 1) != 0) {
            *(uint32_u *)v179 = 0;
        }
        v193 = v_shuffle32x4(v192, v192, 0, 2, 1, 3);
        if (((uint8_t)(v193 >> 16) & 1) != 0) {
            *(uint32_u *)v182 = 0;
        }
        if (((uint8_t)(v193 >> 32) & 1) != 0) {
            *(uint32_u *)v180 = 0;
        }
        if (((uint8_t)(v193 >> 48) & 1) != 0) {
            *(uint32_u *)v181 = 0;
        }
        if (((uint8_t)(v193 >> 64) & 1) != 0) {
            *(uint32_u *)v185 = 0;
        }
        if (((uint8_t)(v193 >> 80) & 1) != 0) {
            *(uint32_u *)v186 = 0;
        }
        if (((uint8_t)(v193 >> 96) & 1) != 0) {
            *(uint32_u *)v183 = 0;
        }
        if (((uint8_t)(v193 >> 112) & 1) != 0) {
            *(uint32_u *)v184 = 0;
        }
        v178 = v178 + 8;
        v177 = v177 + 448;
    } while (v175 != v178);
    a1->f0xb10_64 = v171;
    v194 = a1->f0xb18_16;
    if (v194 != 0) {
        v195 = (void *)a2->f0xb10_64;
        v196 = (uint64_t)v194 * 56;
        v197 = 0;
        do {
            v198 = v195 + v197;
            v199 = *(v256_u *)v198;
            v200 = (void *)(v171 + v197);
            *(v256_u *)(v200 + 24) = *(v256_u *)(v198 + 24);
            *(v256_u *)v200 = v199;
            v197 = v197 + 56;
        } while (v196 != v197);
    }
    return a1;
}

void sub_143cef920(struct s_143cef930_0 *a1)
{
    sub_143cef930(a1); return;
}

void sub_143cef930(struct s_143cef930_0 *a1)
{
    uint64_t v1, v2, v5, v9, v10, v12, v15, v16, v18, v19, v20, v21, v22, v23, v24;
    uint16_t v3, v7, v13;
    struct s_143cef930_32 *v4, *v6;
    void *v8, *v11, *v14, *v17;

    if (a1->f0xb1a_16 != 0) {
        v1 = a1->f0xb10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0xb02_16 != 0) {
        v2 = a1->f0xaf8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = a1->f0xaea_16;
    if (v3 != 0) {
        v4 = (struct s_143cef930_32 *)a1->f0xae0_64;
        v5 = ((uint32_t)v3 << 5) + (uint64_t)v4;
        v6 = v4;
        do {
            v7 = v6->f0x1a_16;
            if (v7 == 0) goto continue_b16;
            v8 = (void *)v6->f0x10_64;
            v9 = (uint64_t)((uint32_t)v7 << 3) * 3;
            v10 = 0;
            do {
                v11 = v8 + v10;
                if (*(uint16_u *)(v11 + 18) == 0) goto continue_b13;
                v12 = *(uint64_u *)(v11 + 8);
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            continue_b13:
                v10 = v10 + 24;
            } while (v9 != v10);
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
        continue_b16:
            v6 = (void *)v6 + 32;
        } while ((uint64_t)v6 != v5);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    }
    v13 = a1->f0xad2_16;
    if (v13 != 0) {
        v14 = (void *)a1->f0xac8_64;
        v15 = (uint64_t)((uint32_t)v13 << 4) * 3;
        v16 = 0;
        do {
            v17 = v14 + v16;
            if (*(uint16_u *)(v17 + 42) != 0) {
                v18 = *(uint64_u *)(v17 + 32);
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
            }
            if (*(uint16_u *)(v17 + 18) == 0) goto continue_b27;
            v19 = *(uint64_u *)(v17 + 8);
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
        continue_b27:
            v16 = v16 + 48;
        } while (v15 != v16);
        if (v14 != NULL) {
            sub_144d9c130(v14);
        }
    }
    if (a1->f0xaba_16 != 0) {
        v20 = a1->f0xab0_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    if (a1->f0x9ca_16 != 0) {
        v21 = a1->f0x9c0_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    if (a1->f0x9ba_16 != 0) {
        v22 = a1->f0x9b0_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    if (a1->f0x9aa_16 != 0) {
        v23 = a1->f0x9a0_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    if (a1->f0x99a_16 != 0) {
        v24 = a1->f0x990_64;
        if (v24 != 0) {
            sub_144d9c130(v24); return;
        }
    }
    return;
}

void sub_143cefb00(struct s_143cefb00_0 *a1)
{
    v256_t v1, v2;

    memcpy(&g_149feefd4, (void *)a1 + 4, 132);
    *(uint64_u *)&g_149fef058 = a1->f0x88_64;
    *(uint32_u *)&g_149fef060 = a1->f0x90_32;
    v1 = *(v256_u *)((void *)a1 + 148);
    v2 = *(v256_u *)((void *)a1 + 192);
    *(v256_u *)&g_149fef084 = *(v256_u *)((void *)a1 + 180);
    *(v256_u *)&g_149fef064 = v1;
    *(v256_u *)&g_149fef090 = v2;
    sub_143cef930(a1); return;
}

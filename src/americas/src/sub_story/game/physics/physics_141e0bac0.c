#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e0bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14006ceb0.h"
#include "americas/src/sub_story/game/text/text_14042a110.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd52a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145c1bd60.h"
#include "americas/src/sub_story/game/task/ai_145c1bde0.h"

void sub_141e0bac0(void *a1)
{
    uint64_t v1, v3, v5, v9, v11, v14, v19;
    uint8_t v2;
    uint128_t v4;
    uint16_t v6;
    uint32_t v7, v12, v15, v17, v20;
    void *v8, *v10, *v13, *v16, *v18;
    uint8_t local_68[55];
    uint8_t local_31[25];
    uint8_t local_18[12];

    *(uint64_u *)&local_68[32] = 0x6468645a67535d60;
    *(uint64_u *)&local_68[40] = 0x732d5e705c5e2832;
    *(uint64_u *)&local_68[46] = 0x56577634563732d;
    *(uint8_t *)&local_68[54] = 1;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 55) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 22);
    ((void (*)(FD_ANYARGS))sub_145c1bd60)(local_31,   &v4);
    if (*(uint8_t *)&local_68[54] == 1) {
        v5 = 0xffffffffffffffea;
        do {
            *(uint8_t *)(local_68 + v5 + 77) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    v6 = *(uint16_u *)&g_14ab47ec0;
    if (v6 == 0) {
        *(uint64_u *)&g_14ab4bac0 = 0xffffffffffffffff;
        *(uint32_u *)&g_14ab4bac8 = 0xffffffff;
        v7 = 0xffffffff;
    } else {
        v8 = *(ptr_u *)&g_14ab47eb8;
        v9 = (uint64_t)v6 << 2;
        v10 = v8;
        v11 = v9;
        for (;;) {
            if (*(uint32_u *)v10 == 0xbf8c639f) {
                v12 = ((uint64_t)v10 - (uint64_t)v8) >> 2;
                break;
            }
            if (v11 == 4) {
                v12 = 0xffffffff;
                break;
            }
            v10 = v10 + 4;
            v11 = v11 - 4;
        }
        *(uint32_u *)&g_14ab4bac0 = v12;
        v13 = v8;
        v14 = v9;
        for (;;) {
            if (*(uint32_u *)v13 == 0x216993ea) {
                v15 = ((uint64_t)v13 - (uint64_t)v8) >> 2;
                break;
            }
            if (v14 == 4) {
                v15 = 0xffffffff;
                break;
            }
            v13 = v13 + 4;
            v14 = v14 - 4;
        }
        *(uint32_u *)&g_14ab4bac4 = v15;
        v16 = v8;
        for (;;) {
            if (*(uint32_u *)v16 == 0xf1799659) {
                v17 = ((uint64_t)v16 - (uint64_t)v8) >> 2;
                break;
            }
            if (v9 == 4) {
                v17 = 0xffffffff;
                break;
            }
            v16 = v16 + 4;
            v9 = v9 - 4;
        }
        *(uint32_u *)&g_14ab4bac8 = v17;
        v18 = v8;
        v19 = (uint32_t)v6 << 2;
        do {
            if (*(uint32_u *)v18 == 0x4500811a) {
                v7 = ((uint64_t)v18 - (uint64_t)v8) >> 2;
                goto L_b26;
            }
            v18 = v18 + 4;
            v19 = v19 - 4;
        } while (v19 != 0);
        v7 = 0xffffffff;
    }
L_b26:
    *(uint32_u *)&g_14ab4bacc = v7;
    sub_141e0bfb0(v4);
    *(uint64_u *)local_18 = *(uint64_u *)&g_14ab47ec8;
    v20 = *(uint16_u *)&g_14ab47ed0;
    *(uint32_u *)&local_18[8] = v20;
    sub_141e0bc40(a1, local_18);
    return;
}

void sub_141e0bc40(void *a1, void *a2)
{
    uint16_t v1, v2;
    uint32_t v3, v5, v7;
    uint64_t v4, v10;
    void *v6, *v9;
    struct s_141d4f830_0 *v8;

    *(uint8_t *)&g_14764b270 = 1;
    *(ptr_u *)&g_14ab7ed20 = a1;
    v1 = *(uint16_u *)&g_14764b2d8;
    *(uint128_u *)&g_14764b260 = *(uint128_u *)a2;
    if (v1 > 1406) {
        v2 = v1;
    } else {
        sub_141e0bd40(1407, *(uint16_u *)&g_14764b2d0);
        v2 = *(uint16_u *)&g_14764b2d8;
        a1 = *(ptr_u *)&g_14ab7ed20;
    }
    v3 = *(uint16_u *)&g_14764b2d0;
    v4 = 4;
    v5 = 0;
    do {
        *(uint8_t *)&g_14764b2c0 = 0;
        if ((uint16_t)v3 == v2) {
            sub_141e0bd40((uint64_t)v2 + 16, v2);
            v3 = *(uint16_u *)&g_14764b2d0;
            v6 = *(ptr_u *)&g_14ab7ed20;
            v2 = *(uint16_u *)&g_14764b2d8;
        } else {
            v6 = a1;
        }
        v8 = *(ptr_u *)&g_14764b2c8;
        v7 = v3 + 1;
        *(uint16_u *)&g_14764b2d0 = v7;
        v9 = (void *)v8 + ((uint64_t)(uint16_t)v3 << 3);
        *(uint32_u *)v9 = *(uint32_u *)(a1 + v4);
        *(uint32_u *)(v9 + 4) = v5;
        v3 = v7;
        a1 = v6;
        v4 = v4 + 24;
        v5 = v5 + 1;
    } while (v4 != 0x83ec);
    if (*(uint8_t *)&g_14764b2c0 == 0) {
        if ((uint16_t)v7 != 0) {
            v10 = (uint16_t)v7;
            sub_141d4f830(v8, (void *)v8 + (v10 << 3), v10);
        }
        *(uint8_t *)&g_14764b2c0 = 1;
    }
    return;
}

void sub_141e0bd40(uint32_t a1, uint32_t a2)
{
    void *v1, *v3, *v10, *v12, *v13, *v14, *v15, *v16, *v17, *v18;
    uint64_t v2, v4, v7, v8, v11;
    v256_t v5, v6, v9, v19, v20, v21, v22, v23;
    uint128_t v24, v25;

    v1 = *(ptr_u *)&g_14764b2c8;
    v2 = (uint64_t)a1 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = (uint64_t)a2 << 3;
    memcpy(v3, v1, v4);
    if (a2 != a1) {
        v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v6 = v_eq32x8(v5, v5);
        v7 = v2 - v4 - 8;
        v8 = ((v7 >> 3) + 8) & 0xfffffffffffffff8;
        v9 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), 3), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = v3 + v4;
        v11 = 0;
        do {
            v12 = v10 + 16;
            v13 = v10 + 24;
            v14 = v10 + 8;
            v15 = v10 + 48;
            v16 = v10 + 56;
            v17 = v10 + 32;
            v18 = v10 + 40;
            v19 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v20 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)(uint64_t)v16, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v18, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)(uint64_t)v13, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v10, (uint128_t)(uint64_t)v14, 0, 2)), v256(0, 0, 0, 0))));
            v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v6);
            v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v6);
            v24 = (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21)));
            if (((uint8_t)v24 & 1) != 0) {
                *(uint32_u *)v10 = 0;
            }
            v25 = v_shuffle32x4(v24, v24, 0, 2, 1, 3);
            if (((uint8_t)(v25 >> 16) & 1) != 0) {
                *(uint32_u *)v14 = 0;
            }
            if (((uint8_t)(v25 >> 32) & 1) != 0) {
                *(uint32_u *)v12 = 0;
            }
            if (((uint8_t)(v25 >> 48) & 1) != 0) {
                *(uint32_u *)v13 = 0;
            }
            if (((uint8_t)(v25 >> 64) & 1) != 0) {
                *(uint32_u *)v17 = 0;
            }
            if (((uint8_t)(v25 >> 80) & 1) != 0) {
                *(uint32_u *)v18 = 0;
            }
            if (((uint8_t)(v25 >> 96) & 1) != 0) {
                *(uint32_u *)v15 = 0;
            }
            if (((uint8_t)(v25 >> 112) & 1) != 0) {
                *(uint32_u *)v16 = 0;
            }
            v11 = v11 + 8;
            v10 = v10 + 64;
        } while (v8 != v11);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_14764b2d8 = a1;
    *(ptr_u *)&g_14764b2c8 = v3;
    return;
}

void sub_141e0bfb0(uint128_t a1)
{
    uint128_t ymm0h;
    uint16_t v1, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v55,
        v58, v61, v70, v75, v80, v85, v94;
    uint64_t v2, v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38, v41, v44, v47, v50, v53, v56,
        v59, v62, v65, v67, v71, v76, v81, v86, v96, v98, v101, v102, v104, v105, v107, v108, v110, v111,
        v113, v114, v116, v117, v119, v120, v122, v123, v125, v126, v128, v129, v131, v132, v134, v135,
        v137, v138, v140, v141, v143, v144, v146, v147, v149, v150, v152, v153, v155, v156, v158, v159,
        v161, v162, v164, v165, v167, v168, v170, v172, v174, v176, v178, v180, v182, v184, v186, v188,
        v190;
    void *v3, *v6, *v9, *v12, *v15, *v18, *v21, *v24, *v27, *v30, *v33, *v36, *v39, *v42, *v45, *v48,
        *v51, *v54, *v57, *v60, *v63, *v66, *v72, *v73, *v77, *v78, *v82, *v83, *v87, *v88, *v91, *v93,
        *v97, *v103, *v106, *v109, *v112, *v115, *v118, *v121, *v124, *v127, *v130, *v133, *v136, *v139,
        *v142, *v145, *v148, *v151, *v154, *v157, *v160, *v163, *v166, *v169, *v171, *v177, *v181, *v185,
        *v189;
    int32_t v64, v89, v90, v191, v192;
    struct s_141e0bfb0_32 *v68;
    uint32_t v69, v74, v79, v84, v175, v179, v183, v187;
    int64_t v92, v193;
    bool v95;
    v256_t v99, v100;
    struct s_141e0bfb0_33 *v173;

    v1 = *(uint16_u *)&g_14ab47ed0;
    if (v1 != *(uint16_u *)&g_14ab47ed2) {
        v2 = v1;
    } else {
        ((void (*)(FD_ANYARGS))sub_145c1bde0)((uint64_t)v1 + 16, v1,   &ymm0h,   &a1);
        v2 = *(uint16_u *)&g_14ab47ed0;
    }
    v3 = *(ptr_u *)&g_14ab47ec8;
    *(uint16_u *)&g_14ab47ed0 = v2 + 1;
    *(uint64_u *)(v3 + ((uint64_t)(uint16_t)v2 << 3)) = 0xf678e23;
    v4 = *(uint16_u *)&g_14ab47ed0;
    if (v4 == *(uint16_u *)&g_14ab47ed2) {
        ((void (*)(FD_ANYARGS))sub_145c1bde0)((uint64_t)v4 + 16, v4,   &ymm0h,   &a1);
        v5 = *(uint16_u *)&g_14ab47ed0;
    } else {
        v5 = v4;
    }
    v6 = *(ptr_u *)&g_14ab47ec8;
    *(uint16_u *)&g_14ab47ed0 = v5 + 1;
    *(uint64_u *)(v6 + ((uint64_t)(uint16_t)v5 << 3)) = 0x83e8a42b;
    v7 = *(uint16_u *)&g_14ab47ed0;
    if (v7 == *(uint16_u *)&g_14ab47ed2) {
        ((void (*)(FD_ANYARGS))sub_145c1bde0)((uint64_t)v7 + 16, v7,   &ymm0h,   &a1);
        v8 = *(uint16_u *)&g_14ab47ed0;
    } else {
        v8 = v7;
    }
    v9 = *(ptr_u *)&g_14ab47ec8;
    *(uint16_u *)&g_14ab47ed0 = v8 + 1;
    *(uint64_u *)(v9 + ((uint64_t)(uint16_t)v8 << 3)) = 0x1d632ba1;
    v10 = *(uint16_u *)&g_14ab47ed0;
    if (v10 == *(uint16_u *)&g_14ab47ed2) {
        ((void (*)(FD_ANYARGS))sub_145c1bde0)((uint64_t)v10 + 16, v10,   &ymm0h,   &a1);
        v11 = *(uint16_u *)&g_14ab47ed0;
    } else {
        v11 = v10;
    }
    v12 = *(ptr_u *)&g_14ab47ec8;
    *(uint16_u *)&g_14ab47ed0 = v11 + 1;
    *(uint64_u *)(v12 + ((uint64_t)(uint16_t)v11 << 3)) = 0x52fdf336;
    v13 = *(uint16_u *)&g_14ab47ed0;
    if (v13 == *(uint16_u *)&g_14ab47ed2) {
        ((void (*)(FD_ANYARGS))sub_145c1bde0)((uint64_t)v13 + 16, v13,   &ymm0h,   &a1);
        v14 = *(uint16_u *)&g_14ab47ed0;
    } else {
        v14 = v13;
    }
    v15 = *(ptr_u *)&g_14ab47ec8;
    *(uint16_u *)&g_14ab47ed0 = v14 + 1;
    *(uint64_u *)(v15 + ((uint64_t)(uint16_t)v14 << 3)) = 0xec17ce9a;
    v16 = *(uint16_u *)&g_14ab47ed0;
    if (v16 == *(uint16_u *)&g_14ab47ed2) {
        ((void (*)(FD_ANYARGS))sub_145c1bde0)((uint64_t)v16 + 16, v16,   &ymm0h,   &a1);
        v17 = *(uint16_u *)&g_14ab47ed0;
    } else {
        v17 = v16;
    }
    v18 = *(ptr_u *)&g_14ab47ec8;
    *(uint16_u *)&g_14ab47ed0 = v17 + 1;
    *(uint64_u *)(v18 + ((uint64_t)(uint16_t)v17 << 3)) = 0x4479a725;
    v19 = *(uint16_u *)&g_14ab47ed0;
    if (v19 == *(uint16_u *)&g_14ab47ed2) {
        ((void (*)(FD_ANYARGS))sub_145c1bde0)((uint64_t)v19 + 16, v19,   &ymm0h,   &a1);
        v20 = *(uint16_u *)&g_14ab47ed0;
    } else {
        v20 = v19;
    }
    v21 = *(ptr_u *)&g_14ab47ec8;
    *(uint16_u *)&g_14ab47ed0 = v20 + 1;
    *(uint64_u *)(v21 + ((uint64_t)(uint16_t)v20 << 3)) = 0x43016d23;
    v22 = *(uint16_u *)&g_14ab47ed0;
    if (v22 == *(uint16_u *)&g_14ab47ed2) {
        ((void (*)(FD_ANYARGS))sub_145c1bde0)((uint64_t)v22 + 16, v22,   &ymm0h,   &a1);
        v23 = *(uint16_u *)&g_14ab47ed0;
    } else {
        v23 = v22;
    }
    v24 = *(ptr_u *)&g_14ab47ec8;
    *(uint16_u *)&g_14ab47ed0 = v23 + 1;
    *(uint64_u *)(v24 + ((uint64_t)(uint16_t)v23 << 3)) = 0xe89ae78c;
    v25 = *(uint16_u *)&g_14ab47ed0;
    if (v25 == *(uint16_u *)&g_14ab47ed2) {
        ((void (*)(FD_ANYARGS))sub_145c1bde0)((uint64_t)v25 + 16, v25,   &ymm0h,   &a1);
        v26 = *(uint16_u *)&g_14ab47ed0;
    } else {
        v26 = v25;
    }
    v27 = *(ptr_u *)&g_14ab47ec8;
    *(uint16_u *)&g_14ab47ed0 = v26 + 1;
    *(uint64_u *)(v27 + ((uint64_t)(uint16_t)v26 << 3)) = 0x345542fb;
    v28 = *(uint16_u *)&g_14ab47ed0;
    if (v28 == *(uint16_u *)&g_14ab47ed2) {
        ((void (*)(FD_ANYARGS))sub_145c1bde0)((uint64_t)v28 + 16, v28,   &ymm0h,   &a1);
        v29 = *(uint16_u *)&g_14ab47ed0;
    } else {
        v29 = v28;
    }
    v30 = *(ptr_u *)&g_14ab47ec8;
    *(uint16_u *)&g_14ab47ed0 = v29 + 1;
    *(uint64_u *)(v30 + ((uint64_t)(uint16_t)v29 << 3)) = 0x56db933c;
    v31 = *(uint16_u *)&g_14ab47ed0;
    if (v31 == *(uint16_u *)&g_14ab47ed2) {
        ((void (*)(FD_ANYARGS))sub_145c1bde0)((uint64_t)v31 + 16, v31,   &ymm0h,   &a1);
        v32 = *(uint16_u *)&g_14ab47ed0;
    } else {
        v32 = v31;
    }
    v33 = *(ptr_u *)&g_14ab47ec8;
    *(uint16_u *)&g_14ab47ed0 = v32 + 1;
    *(uint64_u *)(v33 + ((uint64_t)(uint16_t)v32 << 3)) = 0xf96ff2a2;
    v34 = *(uint16_u *)&g_14ab47ed0;
    if (v34 == *(uint16_u *)&g_14ab47ed2) {
        ((void (*)(FD_ANYARGS))sub_145c1bde0)((uint64_t)v34 + 16, v34,   &ymm0h,   &a1);
        v35 = *(uint16_u *)&g_14ab47ed0;
    } else {
        v35 = v34;
    }
    v36 = *(ptr_u *)&g_14ab47ec8;
    *(uint16_u *)&g_14ab47ed0 = v35 + 1;
    *(uint64_u *)(v36 + ((uint64_t)(uint16_t)v35 << 3)) = 0xb282ce8a;
    v37 = *(uint16_u *)&g_14ab47ed0;
    if (v37 == *(uint16_u *)&g_14ab47ed2) {
        ((void (*)(FD_ANYARGS))sub_145c1bde0)((uint64_t)v37 + 16, v37,   &ymm0h,   &a1);
        v38 = *(uint16_u *)&g_14ab47ed0;
    } else {
        v38 = v37;
    }
    v39 = *(ptr_u *)&g_14ab47ec8;
    *(uint16_u *)&g_14ab47ed0 = v38 + 1;
    *(uint64_u *)(v39 + ((uint64_t)(uint16_t)v38 << 3)) = 0xeb53cced;
    v40 = *(uint16_u *)&g_14ab47ed0;
    if (v40 == *(uint16_u *)&g_14ab47ed2) {
        ((void (*)(FD_ANYARGS))sub_145c1bde0)((uint64_t)v40 + 16, v40,   &ymm0h,   &a1);
        v41 = *(uint16_u *)&g_14ab47ed0;
    } else {
        v41 = v40;
    }
    v42 = *(ptr_u *)&g_14ab47ec8;
    *(uint16_u *)&g_14ab47ed0 = v41 + 1;
    *(uint64_u *)(v42 + ((uint64_t)(uint16_t)v41 << 3)) = 0x7f864e2a;
    v43 = *(uint16_u *)&g_14ab47ed0;
    if (v43 == *(uint16_u *)&g_14ab47ed2) {
        ((void (*)(FD_ANYARGS))sub_145c1bde0)((uint64_t)v43 + 16, v43,   &ymm0h,   &a1);
        v44 = *(uint16_u *)&g_14ab47ed0;
    } else {
        v44 = v43;
    }
    v45 = *(ptr_u *)&g_14ab47ec8;
    *(uint16_u *)&g_14ab47ed0 = v44 + 1;
    *(uint64_u *)(v45 + ((uint64_t)(uint16_t)v44 << 3)) = 0x66d57eee;
    v46 = *(uint16_u *)&g_14ab47ed0;
    if (v46 == *(uint16_u *)&g_14ab47ed2) {
        ((void (*)(FD_ANYARGS))sub_145c1bde0)((uint64_t)v46 + 16, v46,   &ymm0h,   &a1);
        v47 = *(uint16_u *)&g_14ab47ed0;
    } else {
        v47 = v46;
    }
    v48 = *(ptr_u *)&g_14ab47ec8;
    *(uint16_u *)&g_14ab47ed0 = v47 + 1;
    *(uint64_u *)(v48 + ((uint64_t)(uint16_t)v47 << 3)) = 0xb53d7bc6;
    v49 = *(uint16_u *)&g_14ab47ed0;
    if (v49 != *(uint16_u *)&g_14ab47ed2) {
        v50 = v49;
    } else {
        ((void (*)(FD_ANYARGS))sub_145c1bde0)((uint64_t)v49 + 16, v49,   &ymm0h,   &a1);
        v50 = *(uint16_u *)&g_14ab47ed0;
    }
    v51 = *(ptr_u *)&g_14ab47ec8;
    *(uint16_u *)&g_14ab47ed0 = v50 + 1;
    *(uint64_u *)(v51 + ((uint64_t)(uint16_t)v50 << 3)) = 0xc415afd9;
    v52 = *(uint16_u *)&g_14ab47ed0;
    if (v52 == *(uint16_u *)&g_14ab47ed2) {
        ((void (*)(FD_ANYARGS))sub_145c1bde0)((uint64_t)v52 + 16, v52,   &ymm0h,   &a1);
        v53 = *(uint16_u *)&g_14ab47ed0;
    } else {
        v53 = v52;
    }
    v54 = *(ptr_u *)&g_14ab47ec8;
    *(uint16_u *)&g_14ab47ed0 = v53 + 1;
    *(uint64_u *)(v54 + ((uint64_t)(uint16_t)v53 << 3)) = 0x4ae74c5b;
    v55 = *(uint16_u *)&g_14ab47ed0;
    if (v55 == *(uint16_u *)&g_14ab47ed2) {
        ((void (*)(FD_ANYARGS))sub_145c1bde0)((uint64_t)v55 + 16, v55,   &ymm0h,   &a1);
        v56 = *(uint16_u *)&g_14ab47ed0;
    } else {
        v56 = v55;
    }
    v57 = *(ptr_u *)&g_14ab47ec8;
    *(uint16_u *)&g_14ab47ed0 = v56 + 1;
    *(uint64_u *)(v57 + ((uint64_t)(uint16_t)v56 << 3)) = 0xee8e9811;
    v58 = *(uint16_u *)&g_14ab47ed0;
    if (v58 == *(uint16_u *)&g_14ab47ed2) {
        ((void (*)(FD_ANYARGS))sub_145c1bde0)((uint64_t)v58 + 16, v58,   &ymm0h,   &a1);
        v59 = *(uint16_u *)&g_14ab47ed0;
    } else {
        v59 = v58;
    }
    v60 = *(ptr_u *)&g_14ab47ec8;
    *(uint16_u *)&g_14ab47ed0 = v59 + 1;
    *(uint64_u *)(v60 + ((uint64_t)(uint16_t)v59 << 3)) = 0x83db5a8b;
    v61 = *(uint16_u *)&g_14ab47ed0;
    if (v61 == *(uint16_u *)&g_14ab47ed2) {
        ((void (*)(FD_ANYARGS))sub_145c1bde0)((uint64_t)v61 + 16, v61,   &ymm0h,   &a1);
        v62 = *(uint16_u *)&g_14ab47ed0;
    } else {
        v62 = v61;
    }
    v63 = *(ptr_u *)&g_14ab47ec8;
    *(uint16_u *)&g_14ab47ed0 = v62 + 1;
    *(uint64_u *)(v63 + ((uint64_t)(uint16_t)v62 << 3)) = 0x8111c5b2;
    v64 = *(uint32_u *)&g_14ab464d0;
    if (v64 < 1) {
        v65 = (uint32_t)v64;
    } else {
        v66 = *(ptr_u *)&g_14ab464c8;
        v67 = 0;
        for (;;) {
            v68 = *(ptr_u *)(v66 + (v67 << 3));
            if (v68 == NULL) goto continue_141e0c755;
            do {
                v69 = v68->f0xd0_32;
                if (v69 != 0) {
                    v70 = *(uint16_u *)&g_14ab47ed0;
                    if (__builtin_expect(!!(v70 == *(uint16_u *)&g_14ab47ed2), 0)) {
                        ((void (*)(FD_ANYARGS))sub_145c1bde0)((uint64_t)v70 + 16, v70,   &ymm0h,   &a1);
                        v71 = *(uint16_u *)&g_14ab47ed0;
                    } else {
                        v71 = v70;
                    }
                    v72 = *(ptr_u *)&g_14ab47ec8;
                    *(uint16_u *)&g_14ab47ed0 = v71 + 1;
                    v73 = v72 + ((uint64_t)(uint16_t)v71 << 3);
                    *(uint32_u *)v73 = v69;
                    *(uint32_u *)(v73 + 4) = 0;
                }
                v74 = v68->f0xd4_32;
                if (v74 != 0) {
                    v75 = *(uint16_u *)&g_14ab47ed0;
                    if (__builtin_expect(!!(v75 == *(uint16_u *)&g_14ab47ed2), 0)) {
                        ((void (*)(FD_ANYARGS))sub_145c1bde0)((uint64_t)v75 + 16, v75,   &ymm0h,   &a1);
                        v76 = *(uint16_u *)&g_14ab47ed0;
                    } else {
                        v76 = v75;
                    }
                    v77 = *(ptr_u *)&g_14ab47ec8;
                    *(uint16_u *)&g_14ab47ed0 = v76 + 1;
                    v78 = v77 + ((uint64_t)(uint16_t)v76 << 3);
                    *(uint32_u *)v78 = v74;
                    *(uint32_u *)(v78 + 4) = 0;
                }
                v79 = v68->f0xd8_32;
                if (v79 != 0) {
                    v80 = *(uint16_u *)&g_14ab47ed0;
                    if (__builtin_expect(!!(v80 == *(uint16_u *)&g_14ab47ed2), 0)) {
                        ((void (*)(FD_ANYARGS))sub_145c1bde0)((uint64_t)v80 + 16, v80,   &ymm0h,   &a1);
                        v81 = *(uint16_u *)&g_14ab47ed0;
                    } else {
                        v81 = v80;
                    }
                    v82 = *(ptr_u *)&g_14ab47ec8;
                    *(uint16_u *)&g_14ab47ed0 = v81 + 1;
                    v83 = v82 + ((uint64_t)(uint16_t)v81 << 3);
                    *(uint32_u *)v83 = v79;
                    *(uint32_u *)(v83 + 4) = 0;
                }
                v84 = v68->f0xdc_32;
                if (v84 != 0) {
                    v85 = *(uint16_u *)&g_14ab47ed0;
                    if (__builtin_expect(!!(v85 == *(uint16_u *)&g_14ab47ed2), 0)) {
                        ((void (*)(FD_ANYARGS))sub_145c1bde0)((uint64_t)v85 + 16, v85,   &ymm0h,   &a1);
                        v86 = *(uint16_u *)&g_14ab47ed0;
                    } else {
                        v86 = v85;
                    }
                    v87 = *(ptr_u *)&g_14ab47ec8;
                    *(uint16_u *)&g_14ab47ed0 = v86 + 1;
                    v88 = v87 + ((uint64_t)(uint16_t)v86 << 3);
                    *(uint32_u *)v88 = v84;
                    *(uint32_u *)(v88 + 4) = 0;
                }
                v89 = *(uint32_u *)&g_14ab464d0;
                v68 = (struct s_141e0bfb0_32 *)v68->f0x100_64;
                if (v68 != NULL) continue;
                v90 = v67 + 1;
                if (v90 >= v89) continue;
                v91 = *(ptr_u *)&g_14ab464c8;
                v92 = (int64_t)v90 + 1;
                for (;;) {
                    v68 = *(ptr_u *)(v91 + (v92 << 3) - 8);
                    if (((v68 == NULL) & (v92 < v89)) != 0) {
                        v92 = v92 + 1;
                    } else {
                        break;
                    }
                }
                v67 = v92 - 1;
            } while (v68 != NULL);
            v65 = (uint32_t)v89;
            break;
        continue_141e0c755:
            v67 = v67 + 1;
            if ((uint32_t)v64 == v67) {
                v65 = (uint32_t)v64;
                break;
            }
        }
    }
    v93 = *(ptr_u *)&g_14ab47ec8;
    v94 = *(uint16_u *)&g_14ab47ed0;
    v95 = v94 == 0;
    if (__builtin_expect(!!(v95), 0)) {
        v96 = 0xffffffff;
    } else {
        v97 = v93;
        v98 = (uint64_t)v94 << 3;
        while (*(uint32_u *)v97 != 0xf678e23) {
            if (v98 == 8) {
                v96 = 0xffffffff;
                goto L_b75;
            }
            v97 = v97 + 8;
            v98 = v98 - 8;
        }
        v96 = ((uint64_t)v97 - (uint64_t)v93) >> 3;
    }
L_b75:
    *(uint32_u *)&g_14ab47ed8 = v96;
    if (v95) {
        v99 = concat256_128(ymm0h, a1);
        v100 = v_eq32x8(v99, v99);
        *(v256_u *)&g_14ab47f14 = v100;
        *(v256_u *)&g_14ab47efc = v100;
        *(v256_u *)&g_14ab47edc = v100;
        v101 = 0xffffffff;
    } else {
        v102 = (uint64_t)v94 << 3;
        v103 = v93;
        v104 = v102;
        for (;;) {
            if (*(uint32_u *)v103 == 0x83e8a42b) {
                v105 = ((uint64_t)v103 - (uint64_t)v93) >> 3;
                break;
            }
            if (v104 == 8) {
                v105 = 0xffffffff;
                break;
            }
            v103 = v103 + 8;
            v104 = v104 - 8;
        }
        *(uint32_u *)&g_14ab47ee0 = v105;
        v106 = v93;
        v107 = v102;
        for (;;) {
            if (*(uint32_u *)v106 == 0x52fdf336) {
                v108 = ((uint64_t)v106 - (uint64_t)v93) >> 3;
                break;
            }
            if (v107 == 8) {
                v108 = 0xffffffff;
                break;
            }
            v106 = v106 + 8;
            v107 = v107 - 8;
        }
        *(uint32_u *)&g_14ab47ee4 = v108;
        v109 = v93;
        v110 = v102;
        for (;;) {
            if (*(uint32_u *)v109 == 0xec17ce9a) {
                v111 = ((uint64_t)v109 - (uint64_t)v93) >> 3;
                break;
            }
            if (v110 == 8) {
                v111 = 0xffffffff;
                break;
            }
            v109 = v109 + 8;
            v110 = v110 - 8;
        }
        *(uint32_u *)&g_14ab47ee8 = v111;
        v112 = v93;
        v113 = v102;
        for (;;) {
            if (*(uint32_u *)v112 == 0x4479a725) {
                v114 = ((uint64_t)v112 - (uint64_t)v93) >> 3;
                break;
            }
            if (v113 == 8) {
                v114 = 0xffffffff;
                break;
            }
            v112 = v112 + 8;
            v113 = v113 - 8;
        }
        *(uint32_u *)&g_14ab47eec = v114;
        v115 = v93;
        v116 = v102;
        for (;;) {
            if (*(uint32_u *)v115 == 0x43016d23) {
                v117 = ((uint64_t)v115 - (uint64_t)v93) >> 3;
                break;
            }
            if (v116 == 8) {
                v117 = 0xffffffff;
                break;
            }
            v115 = v115 + 8;
            v116 = v116 - 8;
        }
        *(uint32_u *)&g_14ab47ef0 = v117;
        v118 = v93;
        v119 = v102;
        for (;;) {
            if (*(uint32_u *)v118 == 0xe89ae78c) {
                v120 = ((uint64_t)v118 - (uint64_t)v93) >> 3;
                break;
            }
            if (v119 == 8) {
                v120 = 0xffffffff;
                break;
            }
            v118 = v118 + 8;
            v119 = v119 - 8;
        }
        *(uint32_u *)&g_14ab47ef4 = v120;
        v121 = v93;
        v122 = v102;
        for (;;) {
            if (*(uint32_u *)v121 == 0x345542fb) {
                v123 = ((uint64_t)v121 - (uint64_t)v93) >> 3;
                break;
            }
            if (v122 == 8) {
                v123 = 0xffffffff;
                break;
            }
            v121 = v121 + 8;
            v122 = v122 - 8;
        }
        *(uint32_u *)&g_14ab47ef8 = v123;
        v124 = v93;
        v125 = v102;
        for (;;) {
            if (*(uint32_u *)v124 == 0x56db933c) {
                v126 = ((uint64_t)v124 - (uint64_t)v93) >> 3;
                break;
            }
            if (v125 == 8) {
                v126 = 0xffffffff;
                break;
            }
            v124 = v124 + 8;
            v125 = v125 - 8;
        }
        *(uint32_u *)&g_14ab47efc = v126;
        v127 = v93;
        v128 = v102;
        for (;;) {
            if (*(uint32_u *)v127 == 0xf96ff2a2) {
                v129 = ((uint64_t)v127 - (uint64_t)v93) >> 3;
                break;
            }
            if (v128 == 8) {
                v129 = 0xffffffff;
                break;
            }
            v127 = v127 + 8;
            v128 = v128 - 8;
        }
        *(uint32_u *)&g_14ab47f00 = v129;
        v130 = v93;
        v131 = v102;
        for (;;) {
            if (*(uint32_u *)v130 == 0xb282ce8a) {
                v132 = ((uint64_t)v130 - (uint64_t)v93) >> 3;
                break;
            }
            if (v131 == 8) {
                v132 = 0xffffffff;
                break;
            }
            v130 = v130 + 8;
            v131 = v131 - 8;
        }
        *(uint32_u *)&g_14ab47f04 = v132;
        v133 = v93;
        v134 = v102;
        for (;;) {
            if (*(uint32_u *)v133 == 0xeb53cced) {
                v135 = ((uint64_t)v133 - (uint64_t)v93) >> 3;
                break;
            }
            if (v134 == 8) {
                v135 = 0xffffffff;
                break;
            }
            v133 = v133 + 8;
            v134 = v134 - 8;
        }
        *(uint32_u *)&g_14ab47f08 = v135;
        v136 = v93;
        v137 = v102;
        for (;;) {
            if (*(uint32_u *)v136 == 0x7f864e2a) {
                v138 = ((uint64_t)v136 - (uint64_t)v93) >> 3;
                break;
            }
            if (v137 == 8) {
                v138 = 0xffffffff;
                break;
            }
            v136 = v136 + 8;
            v137 = v137 - 8;
        }
        *(uint32_u *)&g_14ab47f0c = v138;
        v139 = v93;
        v140 = v102;
        for (;;) {
            if (*(uint32_u *)v139 == 0x66d57eee) {
                v141 = ((uint64_t)v139 - (uint64_t)v93) >> 3;
                break;
            }
            if (v140 == 8) {
                v141 = 0xffffffff;
                break;
            }
            v139 = v139 + 8;
            v140 = v140 - 8;
        }
        *(uint32_u *)&g_14ab47f10 = v141;
        v142 = v93;
        v143 = v102;
        for (;;) {
            if (*(uint32_u *)v142 == 0xb53d7bc6) {
                v144 = ((uint64_t)v142 - (uint64_t)v93) >> 3;
                break;
            }
            if (v143 == 8) {
                v144 = 0xffffffff;
                break;
            }
            v142 = v142 + 8;
            v143 = v143 - 8;
        }
        *(uint32_u *)&g_14ab47f14 = v144;
        v145 = v93;
        v146 = v102;
        for (;;) {
            if (*(uint32_u *)v145 == 0xc415afd9) {
                v147 = ((uint64_t)v145 - (uint64_t)v93) >> 3;
                break;
            }
            if (v146 == 8) {
                v147 = 0xffffffff;
                break;
            }
            v145 = v145 + 8;
            v146 = v146 - 8;
        }
        *(uint32_u *)&g_14ab47f18 = v147;
        v148 = v93;
        v149 = v102;
        for (;;) {
            if (*(uint32_u *)v148 == 0x4ae74c5b) {
                v150 = ((uint64_t)v148 - (uint64_t)v93) >> 3;
                break;
            }
            if (v149 == 8) {
                v150 = 0xffffffff;
                break;
            }
            v148 = v148 + 8;
            v149 = v149 - 8;
        }
        *(uint32_u *)&g_14ab47f1c = v150;
        v151 = v93;
        v152 = v102;
        for (;;) {
            if (*(uint32_u *)v151 == 0xee8e9811) {
                v153 = ((uint64_t)v151 - (uint64_t)v93) >> 3;
                break;
            }
            if (v152 == 8) {
                v153 = 0xffffffff;
                break;
            }
            v151 = v151 + 8;
            v152 = v152 - 8;
        }
        *(uint32_u *)&g_14ab47f20 = v153;
        v154 = v93;
        v155 = v102;
        for (;;) {
            if (*(uint32_u *)v154 == 0x1d632ba1) {
                v156 = ((uint64_t)v154 - (uint64_t)v93) >> 3;
                break;
            }
            if (v155 == 8) {
                v156 = 0xffffffff;
                break;
            }
            v154 = v154 + 8;
            v155 = v155 - 8;
        }
        *(uint32_u *)&g_14ab47edc = v156;
        v157 = v93;
        v158 = v102;
        for (;;) {
            if (*(uint32_u *)v157 == 0x83db5a8b) {
                v159 = ((uint64_t)v157 - (uint64_t)v93) >> 3;
                break;
            }
            if (v158 == 8) {
                v159 = 0xffffffff;
                break;
            }
            v157 = v157 + 8;
            v158 = v158 - 8;
        }
        *(uint32_u *)&g_14ab47f24 = v159;
        v160 = v93;
        v161 = v102;
        for (;;) {
            if (*(uint32_u *)v160 == 0x8111c5b2) {
                v162 = ((uint64_t)v160 - (uint64_t)v93) >> 3;
                break;
            }
            if (v161 == 8) {
                v162 = 0xffffffff;
                break;
            }
            v160 = v160 + 8;
            v161 = v161 - 8;
        }
        *(uint32_u *)&g_14ab47f28 = v162;
        v163 = v93;
        v164 = v102;
        for (;;) {
            if (*(uint32_u *)v163 == 0xf5d1bd03) {
                v165 = ((uint64_t)v163 - (uint64_t)v93) >> 3;
                break;
            }
            if (v164 == 8) {
                v165 = 0xffffffff;
                break;
            }
            v163 = v163 + 8;
            v164 = v164 - 8;
        }
        *(uint32_u *)&g_14ab47f2c = v165;
        v166 = v93;
        v167 = v102;
        for (;;) {
            if (*(uint32_u *)v166 == 0xd61bde01) {
                v168 = ((uint64_t)v166 - (uint64_t)v93) >> 3;
                break;
            }
            if (__builtin_expect(!!(v167 == 8), 1)) {
                v168 = 0xffffffff;
                break;
            }
            v166 = v166 + 8;
            v167 = v167 - 8;
        }
        *(uint32_u *)&g_14ab47f30 = v168;
        v169 = v93;
        do {
            if (*(uint32_u *)v169 == 0x2e35fd53) {
                v101 = ((uint64_t)v169 - (uint64_t)v93) >> 3;
                goto L_b191;
            }
            v169 = v169 + 8;
            v102 = v102 - 8;
        } while (v102 != 0);
        v101 = 0xffffffff;
    }
L_b191:
    *(uint32_u *)&g_14ab47f34 = v101;
    if ((int32_t)v65 < 1) {
        v170 = v94;
    } else {
        v171 = *(ptr_u *)&g_14ab464c8;
        v172 = 0;
        for (;;) {
            v173 = *(ptr_u *)(v171 + (v172 << 3));
            if (v173 != NULL) break;
            v172 = v172 + 1;
            if ((uint32_t)v65 == v172) {
                v170 = v94;
                goto L_b229;
            }
        }
        v174 = (uint32_t)v94 << 3;
        do {
            v175 = v173->f0xd0_32;
            v176 = (uint32_t)-(int32_t)(v175 != 0);
            if (__builtin_expect(!!(v175 != 0 && !v95), 1)) {
                v177 = v93;
                v178 = v174;
                while (*(uint32_u *)v177 != v175) {
                    if (v178 == 8) {
                        v176 = 0xffffffff;
                        goto L_b201;
                    }
                    v177 = v177 + 8;
                    v178 = v178 - 8;
                }
                v176 = (uint32_t)(((uint64_t)v177 - (uint64_t)v93) >> 3);
            }
        L_b201:
            v179 = v173->f0xd4_32;
            v180 = (uint32_t)-(int32_t)(v179 != 0);
            if (v179 != 0 && !v95) {
                v181 = v93;
                v182 = v174;
                while (*(uint32_u *)v181 != v179) {
                    if (v182 == 8) {
                        v180 = 0xffffffff;
                        goto L_b208;
                    }
                    v181 = v181 + 8;
                    v182 = v182 - 8;
                }
                v180 = ((uint64_t)v181 - (uint64_t)v93) >> 3;
            }
        L_b208:
            v183 = v173->f0xd8_32;
            v184 = (uint32_t)-(int32_t)(v183 != 0);
            if (v183 != 0 && !v95) {
                v185 = v93;
                v186 = v174;
                while (*(uint32_u *)v185 != v183) {
                    if (v186 == 8) {
                        v184 = 0xffffffff;
                        goto L_b215;
                    }
                    v185 = v185 + 8;
                    v186 = v186 - 8;
                }
                v184 = ((uint64_t)v185 - (uint64_t)v93) >> 3;
            }
        L_b215:
            v187 = v173->f0xdc_32;
            v188 = (uint32_t)-(int32_t)(v187 != 0);
            if (v187 != 0 && !v95) {
                v189 = v93;
                v190 = v174;
                while (*(uint32_u *)v189 != v187) {
                    if (v190 == 8) {
                        v188 = 0xffffffff;
                        goto L_b222;
                    }
                    v189 = v189 + 8;
                    v190 = v190 - 8;
                }
                v188 = ((uint64_t)v189 - (uint64_t)v93) >> 3;
            }
        L_b222:
            v173->f0xb0_32 = v176;
            v173->f0xb4_32 = v180;
            v173->f0xb8_32 = v184;
            v173->f0xbc_32 = v188;
            v173 = (struct s_141e0bfb0_33 *)v173->f0x100_64;
            if (v173 != NULL) continue;
            v191 = *(uint32_u *)&g_14ab464d0;
            v192 = v172 + 1;
            if (v192 >= v191) continue;
            v193 = (int64_t)v192 + 1;
            for (;;) {
                v173 = *(ptr_u *)(v171 + (v193 << 3) - 8);
                if (__builtin_expect(!!(((v173 == NULL) & (v193 < v191)) != 0), 0)) {
                    v193 = v193 + 1;
                } else {
                    break;
                }
            }
            v172 = v193 - 1;
        } while (v173 != NULL);
        v170 = *(uint16_u *)&g_14ab47ed0;
    }
L_b229:
    if (*(uint16_u *)&g_14ab46962 < (uint16_t)v170) {
        sub_14042a110(&g_14ab46958, (uint16_t)v170, *(uint16_u *)&g_14ab46960);
    }
    *(uint16_u *)&g_14ab46960 = v170;
    return;
}

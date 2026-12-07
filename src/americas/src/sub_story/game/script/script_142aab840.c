#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aab840.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/physics/physics_1406b03a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/audio/audio_140a326b0.h"
#include "americas/src/sub_story/game/audio/audio_14116f130.h"
#include "americas/src/sub_story/game/peds/peds_141307ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/script/script_141fbf810.h"
#include "americas/src/sub_story/game/script/script_1422d3360.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/audio/audio_142a8ea60.h"
#include "americas/src/sub_story/game/script/script_142aab820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/script/script_1456b4ee0.h"
#include "americas/src/sub_story/game/script/script_14581f9f0.h"
#include "americas/src/sub_story/game/script/script_145ec0f90.h"

void sub_142aab840(struct s_141307ac0_0 *a1, uint8_t a2)
{
    if (a2 == 0) {
        sub_141307ac0(a1, 1024); return;
    }
    sub_141419f70(a1, 1024); return;
}

void sub_142aab860(struct s_142aab860_0 *a1)
{
    uint32_t v1, v7, v27, v31, v50;
    uint64_t v2, v3, v6, v9, v10, v29, v32, v33, v51, v52, v55;
    void *v4, *v5, *v8, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26, *v30, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45,
        *v46, *v47, *v48, *v49, *v53, *v54;
    struct s_1403c9020_0 *v28;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 4;
        v3 = 0;
        do {
            v4 = (void *)a1 + v3;
            *(uint32_u *)(v4 + 12) = 0;
            v5 = v4 + 16;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 8) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    a1->f0x4_32 = 0;
    v7 = a1->f0x58_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x60_64;
        v9 = (uint64_t)v7 * 1808;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_1403c9020(v11 + 48);
            }
            v12 = v11 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_1403c9020(v11 + 160);
            }
            v13 = v11 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_1403c9020(v11 + 272);
            }
            v14 = v11 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_1403c9020(v11 + 384);
            }
            v15 = v11 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_1403c9020(v11 + 496);
            }
            v16 = v11 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_1403c9020(v11 + 608);
            }
            v17 = v11 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_1403c9020(v11 + 720);
            }
            v18 = v11 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_1403c9020(v11 + 832);
            }
            v19 = v11 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1403c9020(v11 + 944);
            }
            v20 = v11 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_1403c9020(v11 + 1056);
            }
            v21 = v11 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                sub_1403c9020(v11 + 1168);
            }
            v22 = v11 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                sub_1403c9020(v11 + 1280);
            }
            v23 = v11 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                sub_1403c9020(v11 + 1392);
            }
            v24 = v11 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                sub_1403c9020(v11 + 1504);
            }
            v25 = v11 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                sub_1403c9020(v11 + 1616);
            }
            v26 = v11 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                sub_1403c9020(v11 + 1728);
            }
            v10 = v10 + 1808;
        } while (v9 != v10);
    }
    a1->f0x5c_32 = 0;
    v27 = a1->f0x114_32;
    if (v27 != 0) {
        v28 = (void *)a1 + 320;
        v29 = (uint64_t)v27 * 112;
        do {
            sub_1403c9020(v28);
            v28 = (void *)v28 + 112;
            v29 = v29 - 112;
        } while (v29 != 0);
    }
    a1->f0x114_32 = 0;
    a1->f0x110_32 = 20;
    a1->f0x6c_32 = 0;
    a1->f0x68_32 = 20;
    v30 = (void *)a1->f0x60_64;
    v31 = a1->f0x58_32;
    if (v31 != 0) {
        v32 = (uint64_t)v31 * 1808;
        v33 = 0;
        do {
            v34 = v30 + v33;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                sub_1403c9020(v34 + 48);
            }
            v35 = v34 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                sub_1403c9020(v34 + 160);
            }
            v36 = v34 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                sub_1403c9020(v34 + 272);
            }
            v37 = v34 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                sub_1403c9020(v34 + 384);
            }
            v38 = v34 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                sub_1403c9020(v34 + 496);
            }
            v39 = v34 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                sub_1403c9020(v34 + 608);
            }
            v40 = v34 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                sub_1403c9020(v34 + 720);
            }
            v41 = v34 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                sub_1403c9020(v34 + 832);
            }
            v42 = v34 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                sub_1403c9020(v34 + 944);
            }
            v43 = v34 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                sub_1403c9020(v34 + 1056);
            }
            v44 = v34 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                sub_1403c9020(v34 + 1168);
            }
            v45 = v34 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                sub_1403c9020(v34 + 1280);
            }
            v46 = v34 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                sub_1403c9020(v34 + 1392);
            }
            v47 = v34 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                sub_1403c9020(v34 + 1504);
            }
            v48 = v34 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
                sub_1403c9020(v34 + 1616);
            }
            v49 = v34 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                sub_1403c9020(v34 + 1728);
            }
            v33 = v33 + 1808;
        } while (v32 != v33);
        v30 = (void *)a1->f0x60_64;
    }
    a1->f0x5c_32 = 0;
    if (v30 != NULL) {
        sub_144d9c130(v30);
    }
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    v50 = a1->f0x4_32;
    if (v50 == 0) {
        a1->f0x0_64 = 5;
        return;
    }
    v51 = (uint64_t)v50 << 4;
    v52 = 0;
    do {
        v53 = (void *)a1 + v52;
        *(uint32_u *)(v53 + 12) = 0;
        v54 = v53 + 16;
        v55 = *(uint64_u *)v54;
        if (v55 != 0) {
            sub_144d9c130(v55);
        }
        *(uint32_u *)(v53 + 8) = 0;
        *(uint64_u *)v54 = 0;
        v52 = v52 + 16;
    } while (v51 != v52);
    a1->f0x0_64 = 5;
    return;
}

void sub_142aabd30(void)
{
    struct s_142aab860_0 *v1;

    v1 = *(ptr_u *)&g_14ab7eca0;
    if (v1 != NULL) {
        sub_142aab860(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 240);
        *(uint64_u *)&g_14ab7eca0 = 0;
    }
    return;
}

void sub_142aabd70(uint32_t a1, void *a2, struct s_142aabd70_2 *a3)
{
    uint32_t v1, v2, v3, v10, v11, v12, v14, v15, v16, v18, v19, v21;
    uint64_t v4, v5, v6, v8, v17, v20;
    void *v7, *v9;
    bool v13;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 1808 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 1808;
    v5 = (uint64_t)(v2 >> 4) * 1808 + (v2 & 0xf) * 112;
    if (v5 != v4) {
        v6 = v4 + 16;
        v7 = a2 + 16;
        local_88 = v6;
        local_90 = (uint64_t)v7;
        v8 = v5 + 16;
        do {
            v9 = v7 + v8;
            if (*(uint8_t *)sub_141419560(v9) != 0) {
                sub_1414196a0(v9);
                sub_144da3570(local_80);
                if ((uint8_t)sub_144da3550(*(uint64_u *)&local_80[8]) != 0) {
                    if ((uint8_t)sub_140a326b0(local_80, 0) != 0) {
                        if ((uint8_t)sub_1404e36f0(*(uint32_u *)(v9 + 76), 512) == 0) {
                            if ((uint8_t)sub_14035f200(*(uint32_u *)(v9 + 44), *(uint32_u *)(v9 + 48)) == 0) goto L_b16;
                        }
                    }
                }
                if (a3->f0x4_32 == a3->f0x0_32) {
                    __trap("bp");
                }
                *(ptr_u *)(a3->f0x10_64 + ((uint64_t)a3->f0xc_32 << 3)) = v9;
                v10 = a3->f0xc_32;
                v11 = a3->f0x0_32;
                a3->f0xc_32 = v10 + (uint64_t)-(v10 + 1 < v11 ? 0 : v11) + 1;
                a3->f0x4_32 = a3->f0x4_32 + 1;
            }
        L_b16:
            if (v2 == v1) {
                v12 = v1;
                goto continue_b24;
            }
            v12 = v2 + 1;
            for (;;) {
                v13 = v12 == v1;
                if (v12 >= v1) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v12 >> 4) * 1808 + (v12 & 0xf)))) goto continue_b24;
                v12 = v12 + 1;
            }
            v12 = v1;
        continue_b24:
            v8 = (uint64_t)(v12 >> 4) * 1808 + (v12 & 0xf) * 112 + 16;
            v2 = v12;
        } while (v8 != v6);
    }
    v14 = a3->f0x4_32;
    if (v14 >= 2) {
        v15 = a3->f0x8_32;
        v16 = a3->f0x0_32;
        v17 = a3->f0x10_64;
        *(uint64_u *)local_60 = v17;
        *(uint64_u *)local_70 = v17;
        *(uint32_u *)&local_70[8] = v16;
        *(uint32_u *)&local_60[8] = v16;
        *(uint32_u *)&local_70[12] = v15;
        *(uint32_u *)&local_60[12] = v14 + v15;
        ((void (*)(FD_ANYARGS))sub_142ab08b0)(local_80, local_70, local_60, (uint8_t)v15);
        v18 = a3->f0x8_32;
        v19 = a3->f0x0_32;
        v20 = a3->f0x10_64;
        v21 = a3->f0x4_32 + v18;
        *(uint64_u *)local_80 = v20;
        *(uint32_u *)&local_80[8] = v19;
        *(uint64_u *)local_50 = v20;
        *(uint32_u *)&local_50[8] = v19;
        *(uint32_u *)&local_50[12] = v18;
        *(uint32_u *)&local_80[12] = v21;
        sub_142ab0990(local_50, local_80, v21 - (uint64_t)v18);
    }
    return;
}

void sub_142aac040(struct s_142aac040_0 *a1, struct s_142aac040_1 *a2)
{
    uint128_t xmm9;
    uint128_t ymm9h;
    uint32_t v1, v10, v13, v14, v38, v39, v41, v43, v45, v47, v49, v51, v53, v56, v57, v59, v63, v64,
        v71, v72, v73, v75, v76, v77, v78, v80, v81, v84, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v102, v103, v104, v105, v106, v107, v110, v111, v114, v116, v117,
        v118, v120, v123, v124, v125, v127, v128, v129, v130, v140, v141, v147, v148, v151, v154, v157,
        v158, v161, v168, v169, v170;
    void *v2, *v40, *v44, *v48, *v52, *v67, *v68, *v69, *v70, *v74, *v82, *v85, *v108, *v112, *v115, *v126,
        *v131, *v137, *v142, *v152, *v153, *v156, *v159, *v162, *v163;
    v256_t v3, v4, v17, v18, v19, v20, v24, v25, v26, v27, v28, v30, v33, v34, v35, v165, v166, v167;
    uint128_t v5, v6, v7, v8, v22, v23, v29, v31, v32, v36, v37, v65, v83, v109, v113;
    struct s_142aac040_32 *v9;
    uint64_t v11, v15, v16, v21, v42, v46, v50, v54, v58, v61, v66, v101, v119, v122, v132, v133, v134,
        v138, v139, v143, v144, v145, v146, v149, v150, v155, v160;
    struct s_142aac040_33 *v12;
    bool v55, v60, v121;
    struct s_142aac040_34 *v62;
    uint8_t v79;
    struct s_141419550_0 *v135;
    struct s_1427f76f0_0 *v136;
    int64_t v164;
    uint8_t local_f4[52];
    uint8_t local_c0[56];

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 8;
    v3 = concat256_128(ymm9h, xmm9);
    v4 = v_eq32x8(v3, v3);
    *(uint32_u *)&local_f4[32] = 0;
    *(ptr_u *)&local_f4[4] = a2;
    *(ptr_u *)&local_f4[20] = a1;
    *(ptr_u *)&local_f4[36] = (void *)a1 + 88;
    *(v256_u *)&local_c0[24] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v5 = u128(0x8000000000000000, 0x8000000000000000);
    v6 = u128(0x8000000000000000, 0x8000000000000000);
    v7 = trunc128_256(v4);
    v8 = extract128_256(v4, 128);
    v9 = (void *)a1 + 88;
    v10 = v1;
    do {
        v11 = a2->f0x8_32;
        v12 = *(ptr_u *)(a2->f0x10_64 + (v11 << 3));
        if (__builtin_expect(!!(v12 != NULL), 1)) {
            v13 = a1->f0xc_32;
            if (v13 == 0) {
                v14 = 0;
            } else {
                v15 = a1->f0x10_64;
                v16 = ((uint64_t)v13 + 7) & 0xfffffffffffffff8;
                v17 = zext256_64((uint64_t)v13 - 1);
                v18 = zext256_32(v12->f0x34_32);
                v19 = concat256_128(v6, v5);
                v20 = xor256(v19, v_shuffle64x4(v17, v17, 0, 0, 0, 0));
                v21 = 0;
                v22 = 0;
                v23 = 0;
                do {
                    v24 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
                    v25 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v19, or256(v24, v256(0x7, 0x6, 0x5, 0x4))), v20)), v_truncsats32to16x8(v_sgt64x4(xor256(v19, or256(v24, v256(0x3, 0x2, 0x1, 0x0))), v20)));
                    v26 = v_shuffle64x4(v25, v25, 0, 2, 1, 3);
                    v27 = concat256_128(v8, v7);
                    v28 = xor256(v27, v26);
                    v29 = ((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28));
                    v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=read",   v15,   v21,   trunc128_256(v30),   extract128_256(v30, 128),   &v31,   &v32);
                    v21 = v21 + 8;
                    v33 = concat256_128(v23, v22);
                    v34 = v_sub32x8(v_add32x8(v33, v_eq32x8(concat256_128(v31, v32), v_shuffle32x8(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0))), v27);
                    v22 = trunc128_256(v34);
                    v23 = extract128_256(v34, 128);
                } while (v16 != v21);
                v35 = v_select32x8(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v33, v34);
                v36 = v_add32x4(v_shuffle32x4(extract128_256(v35, 128), trunc128_256(v35), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v35, 128), trunc128_256(v35), 1, 3, 5, 7));
                v37 = v_add32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v14 = v_add32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            }
            v38 = a1->f0x1c_32;
            if (v38 == 0) {
                v39 = 0;
            } else {
                v40 = (void *)a1->f0x20_64;
                v41 = v12->f0x34_32;
                v42 = 0;
                v39 = 0;
                do {
                    if (*(uint32_u *)(v40 + (v42 << 2)) != v41) {
                        v14 = v14 + 1;
                        v39 = v39 + (v12->f0x58_8 == 0);
                    }
                    v42 = v42 + 1;
                } while (v38 != v42);
            }
            v43 = a1->f0x2c_32;
            if (v43 != 0) {
                v44 = (void *)a1->f0x30_64;
                v45 = v12->f0x34_32;
                v46 = 0;
                do {
                    if (*(uint32_u *)(v44 + (v46 << 2)) != v45) {
                        v14 = v14 + 1;
                        v39 = v39 + (v12->f0x58_8 < 2);
                    }
                    v46 = v46 + 1;
                } while (v43 != v46);
            }
            v47 = a1->f0x3c_32;
            if (v47 != 0) {
                v48 = (void *)a1->f0x40_64;
                v49 = v12->f0x34_32;
                v50 = 0;
                do {
                    if (*(uint32_u *)(v48 + (v50 << 2)) != v49) {
                        v14 = v14 + 1;
                        v39 = v39 + (v12->f0x58_8 < 3);
                    }
                    v50 = v50 + 1;
                } while (v47 != v50);
            }
            v51 = a1->f0x4c_32;
            if (v51 != 0) {
                v52 = (void *)a1->f0x50_64;
                v53 = v12->f0x34_32;
                v54 = 0;
                do {
                    if (*(uint32_u *)(v52 + (v54 << 2)) != v53) {
                        v14 = v14 + 1;
                        v39 = v39 + (v12->f0x58_8 < 4);
                    }
                    v54 = v54 + 1;
                } while (v51 != v54);
            }
            v55 = v39 > 2;
            if (v55) {
                if ((uint8_t)sub_14035f120(v12->f0x4c_32) != 0) {
                    v56 = v12->f0x34_32;
                    if ((uint32_t)sub_14581f9f0(a1->f0x58_32, a1->f0x60_64, v56) != -1) {
                        v57 = a1->f0x68_32;
                        v58 = a1->f0x6c_32;
                        for (;;) {
                            if ((uint32_t)v58 == v57) break;
                            v59 = atomic_cas32((uint64_t)&a1->f0x6c_32, (uint32_t)v58, (uint32_t)(v58 + 1));
                            v60 = (uint32_t)v58 == v59;
                            v61 = v60 ? v58 : (uint64_t)v59;
                            if ((uint32_t)v58 == v59) {
                                *(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v61 << 3) + 112) = v56;
                                break;
                            }
                            v58 = v61;
                        }
                    }
                    sub_142aab840(v12, 0);
                    v62 = *(ptr_u *)&local_f4[4];
                    v11 = v62->f0x8_32;
                    v10 = v62->f0x4_32;
                }
                a2 = *(ptr_u *)&local_f4[4];
                v63 = (uint32_t)v11 + 1;
                v64 = a2->f0x0_32;
                a2->f0x8_32 = v63 - (v63 < v64 ? 0 : v64);
                a2->f0x4_32 = v10 - 1;
                v65 = 0;
            } else {
                *(ptr_u *)&local_f4[44] = v12;
                if (v14 >= 3) {
                    v66 = 0;
                    do {
                        v67 = v2 + (v66 << 4);
                        v68 = v67 + 4;
                        if (*(uint32_u *)v68 == 0) goto L_b67;
                        v69 = v67 + 8;
                        v70 = *(ptr_u *)v69;
                        *(ptr_u *)&local_f4[12] = v70;
                        for (;;) {
                            v71 = v9->f0x0_32;
                            if (__builtin_expect(!!(v71 == 0), 1)) {
                                v72 = 0;
                            } else {
                                v73 = *(uint32_u *)v70;
                                v74 = (void *)a1->f0x60_64;
                                v75 = v71 - 1;
                                v76 = ((v73 >> 16) ^ v73) * 0x85ebca6b;
                                v77 = ((v76 >> 13) ^ v76) * 0xc2b2ae35;
                                v78 = (v77 >> 16) ^ v77;
                                v79 = (uint8_t)v78 & 0x7f;
                                v80 = v78 >> 7;
                                for (;;) {
                                    v81 = v80 & v75;
                                    v82 = v74 + (uint64_t)v81 * 1808;
                                    v83 = *(uint128_t *)v82;
                                    v84 = movemask8x16(v_eq8x16(v83, v_shuffle8x16((uint128_t)v79, (uint128_t)v79, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v84 != 0), 1)) {
                                        v85 = v82 + 16;
                                        v86 = (uint16_t)v84;
                                        do {
                                            v87 = ctz32(v86);
                                            if (*(uint32_u *)(v85 + (uint64_t)v87 * 112) != v73) goto continue_142aac317;
                                            v88 = v71 << 4;
                                            v89 = v87 | (v81 << 4);
                                            if (v89 == v88) {
                                                a1 = *(ptr_u *)&local_f4[20];
                                            } else {
                                                a1 = *(ptr_u *)&local_f4[20];
                                                v90 = v89;
                                                do {
                                                    v9 = *(ptr_u *)&local_f4[36];
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v74 + (uint64_t)(v90 >> 4) * 1808 + (v90 & 0xf)))) {
                                                        v91 = v90;
                                                        goto break_b50;
                                                    }
                                                    v92 = v90 + 1;
                                                    v90 = v92;
                                                } while (v88 != v90);
                                            }
                                            v91 = v88;
                                            v9 = *(ptr_u *)&local_f4[36];
                                            goto break_b50;
                                        continue_142aac317:
                                            v93 = (v86 - 1) & v86;
                                            v86 = v93;
                                        } while (v86 != 0);
                                        a1 = *(ptr_u *)&local_f4[20];
                                    }
                                    v94 = movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0));
                                    if (v94 != 0) break;
                                    v80 = v81 + 1;
                                }
                                v95 = a1->f0x5c_32;
                                v9 = *(ptr_u *)&local_f4[36];
                                if (v95 != v71 * 1392 / 100) {
                                    v96 = ctz32(v94);
                                    *(uint8_t *)(v82 + v96) = v79;
                                    a1->f0x5c_32 = a1->f0x5c_32 + 1;
                                    v97 = (v81 << 4) | v96;
                                    v74 = (void *)a1->f0x60_64;
                                    v98 = a1->f0x58_32 << 4;
                                    if (v97 == v98) {
                                        v91 = v97;
                                    } else {
                                        v91 = v97;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v74 + (uint64_t)(v91 >> 4) * 1808 + (v91 & 0xf)))) break;
                                            v99 = v91 + 1;
                                            if (v98 == v99) {
                                                v91 = v98;
                                                break;
                                            }
                                            v91 = v99;
                                        }
                                    }
                                    v100 = *(uint32_u *)*(uint64_u *)&local_f4[12];
                                    v101 = (uint64_t)(v91 & 0xf) * 112 + ((uint64_t)(v91 >> 4) * 1808 + (uint64_t)v74);
                                    *(uint32_u *)(v101 + 16) = v100;
                                    ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v101 + 32, (uint8_t)v100);
                                    break;
                                }
                                v72 = v95;
                            }
                            sub_1456b4ee0(v9, v72 << 1);
                            v70 = *(ptr_u *)&local_f4[12];
                        }
                    break_b50:
                        sub_142aab840(v74 + (uint64_t)(v91 >> 4) * 1808 + (uint64_t)(v91 & 0xf) * 112 + 32, 0);
                        v102 = v9->f0x0_32;
                        v12 = *(ptr_u *)&local_f4[44];
                        if (v102 == 0) goto L_b67;
                        v103 = v102 - 1;
                        v104 = *(uint32_u *)*(uint64_u *)v69;
                        v105 = ((v104 >> 16) ^ v104) * 0x85ebca6b;
                        v106 = ((v105 >> 13) ^ v105) * 0xc2b2ae35;
                        v107 = (v106 >> 16) ^ v106;
                        v108 = (void *)a1->f0x60_64;
                        v109 = (uint8_t)v107 & 0x7f;
                        v110 = v107 >> 7;
                        for (;;) {
                            v111 = v110 & v103;
                            v112 = v108 + (uint64_t)v111 * 1808;
                            v113 = *(uint128_t *)v112;
                            v114 = movemask8x16(v_eq8x16(v113, v_shuffle8x16(v109, v109, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v114 != 0) {
                                v115 = v112 + 16;
                                v116 = (uint16_t)v114;
                                do {
                                    v117 = ctz32(v116);
                                    if (*(uint32_u *)(v115 + (uint64_t)v117 * 112) != v104) goto continue_142aac473;
                                    if ((v117 | (v111 << 4)) == -1) goto L_b67;
                                    v118 = a1->f0x68_32;
                                    v119 = a1->f0x6c_32;
                                    for (;;) {
                                        if ((uint32_t)v119 == v118) break;
                                        v120 = atomic_cas32((uint64_t)&a1->f0x6c_32, (uint32_t)v119, (uint32_t)(v119 + 1));
                                        v121 = (uint32_t)v119 == v120;
                                        v122 = v121 ? v119 : (uint64_t)v120;
                                        if ((uint32_t)v119 == v120) {
                                            *(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v122 << 3) + 112) = v104;
                                            break;
                                        }
                                        v119 = v122;
                                    }
                                    v123 = *(uint32_u *)v68;
                                    v124 = v123 - 1;
                                    if (v123 == 1) {
                                        v125 = 0;
                                    } else {
                                        v126 = *(ptr_u *)v69;
                                        *(uint32_u *)v126 = *(uint32_u *)(v126 + ((uint64_t)v124 << 2));
                                        v125 = *(uint32_u *)v68 - 1;
                                    }
                                    *(uint32_u *)v68 = v125;
                                    goto L_b67;
                                continue_142aac473:
                                    v127 = (v116 - 1) & v116;
                                    v116 = v127;
                                } while (v116 != 0);
                            }
                            if (movemask8x16(v_select8x16(v113, v_neg8x16(v113), v113) & v_ne8x16(v113, 0)) != 0) break;
                            v110 = v111 + 1;
                        }
                    L_b67:
                        v66 = v66 + 1;
                    } while (v66 != 5);
                }
                v128 = v12->f0x4c_32;
                if ((uint8_t)sub_14035f120(v128) != 0) {
                    v65 = 0;
                } else if (!(v12->f0x44_f32 > *(float_u *)(g_14ab45d30 + ((uint64_t)*(uint8_t *)&g_14ab45d3c << 2)))) {
                    v65 = 0;
                } else if ((uint8_t)sub_14035f1b0(v128, v12->f0x54_32) == 0) {
                    v65 = 0;
                } else {
                    if ((uint8_t)sub_14035f500() != 0) {
                        if ((uint8_t)sub_141419f80(v12) == 0) {
                            v129 = v12->f0x34_32;
                            *(uint32_u *)local_f4 = v129;
                            sub_140364650(v9, local_c0, local_f4);
                            v130 = *(uint32_u *)&local_c0[12];
                            v131 = *(ptr_u *)local_c0;
                            v132 = v130 & 0xf;
                            v133 = v130 >> 4;
                            if (*(uint8_t *)&local_c0[16] == 1) {
                                v134 = v132 * 112 + (v133 * 1808 + (uint64_t)v131);
                                *(uint32_u *)(v134 + 16) = v129;
                                sub_141fbf810(v134 + 32);
                            }
                            v135 = v131 + v133 * 1808 + v132 * 112 + 32;
                            sub_144ec8b40();
                            v136 = (struct s_1427f76f0_0 *)sub_1422d3360();
                            v12 = *(ptr_u *)&local_f4[44];
                            v137 = (void *)sub_141419560(v12);
                            v138 = sub_142aab820(v12->f0x48_32, v12->f0x54_32);
                            v139 = sub_1427f76f0(v136, (uint32_t)v138, v137);
                        } else {
                            v140 = v12->f0x34_32;
                            *(uint32_u *)local_f4 = v140;
                            sub_140364650(v9, local_c0, local_f4);
                            v141 = *(uint32_u *)&local_c0[12];
                            v142 = *(ptr_u *)local_c0;
                            v143 = v141 & 0xf;
                            v144 = v141 >> 4;
                            if (__builtin_expect(!!(*(uint8_t *)&local_c0[16] == 1), 1)) {
                                v145 = v143 * 112 + (v144 * 1808 + (uint64_t)v142);
                                *(uint32_u *)(v145 + 16) = v140;
                                sub_141fbf810(v145 + 32);
                            }
                            v135 = v142 + v144 * 1808 + v143 * 112 + 32;
                            sub_144ec8b40();
                            v146 = sub_1422d3360();
                            v12 = *(ptr_u *)&local_f4[44];
                            *(uint64_u *)&local_f4[12] = v146;
                            v147 = *(uint32_u *)sub_1409672d0(v12);
                            v148 = *(uint32_u *)sub_1403744e0(v12);
                            v149 = sub_141419560(v12);
                            v150 = sub_142aab820(v12->f0x48_32, v12->f0x54_32);
                            v139 = sub_1427f78e0(*(uint64_u *)&local_f4[12], (uint32_t)v150, v149, v148, v147);
                        }
                        sub_141419550(v135, (uint32_t)v139);
                        sub_142aac920(*(uint64_u *)&local_f4[20]);
                    }
                    sub_140361f70(v12);
                    v151 = v12->f0x34_32;
                    v152 = v2 + ((uint32_t)v12->f0x58_8 << 4);
                    v153 = v152 + 4;
                    v154 = *(uint32_u *)v153;
                    if (v154 != *(uint32_u *)v152) {
                        v155 = v154;
                        v156 = *(ptr_u *)(v152 + 8);
                    } else {
                        v157 = (v154 < 2 ? 1 : v154 >> 1) + v154;
                        v156 = (void *)sub_144d9c140(4, (uint64_t)v157 << 2);
                        v158 = *(uint32_u *)v153;
                        if (v158 != 0) {
                            memcpy(v156, *(uint64_u *)(v152 + 8), (uint64_t)v158 << 2);
                        }
                        v159 = v152 + 8;
                        v160 = *(uint64_u *)v159;
                        if (v160 != 0) {
                            sub_144d9c130(v160);
                        }
                        *(ptr_u *)v159 = v156;
                        *(uint32_u *)v152 = v157;
                        v155 = *(uint32_u *)v153;
                        v12 = *(ptr_u *)&local_f4[44];
                    }
                    *(uint32_u *)v153 = v155 + 1;
                    *(uint32_u *)(v156 + ((uint64_t)(uint32_t)v155 << 2)) = v151;
                    sub_142aab840(v12, 1);
                    v161 = v12->f0x58_8;
                    a1 = *(ptr_u *)&local_f4[20];
                    *(uint32_u *)&local_f4[32] = *(uint32_u *)&local_f4[32] + 1;
                    v162 = v2 + (v161 << 4);
                    v163 = *(ptr_u *)(v162 + 8);
                    v164 = *(uint32_u *)(v162 + 4);
                    sub_142aacb90(v163, v163 + (v164 << 2), v164, a1);
                    v65 = __clobbered_ymm9h;
                }
                a2 = *(ptr_u *)&local_f4[4];
            }
            v165 = *(v256_u *)&local_c0[24];
            v10 = a2->f0x4_32;
            v166 = concat256_128(v65, v7);
            v167 = v_eq32x8(v166, v166);
            if (v55) {
                v5 = trunc128_256(v165);
                v6 = extract128_256(v165, 128);
                v7 = trunc128_256(v167);
                v8 = extract128_256(v167, 128);
                continue;
            }
            v11 = a2->f0x8_32;
            v5 = trunc128_256(v165);
            v6 = extract128_256(v165, 128);
            v7 = trunc128_256(v167);
            v8 = extract128_256(v167, 128);
        }
        v168 = a2->f0x0_32;
        v169 = (uint32_t)v11 + 1;
        v170 = v10 - 1;
        a2->f0x8_32 = v169 - (v169 < v168 ? 0 : v168);
        a2->f0x4_32 = v170;
        v10 = v170;
    } while (v10 != 0 && *(uint32_u *)&local_f4[32] != 3);
    return;
}

void sub_142aac920(struct s_142aac920_0 *a1)
{
    void *v1, *v3, *v4, *v6, *v7, *v11, *v13, *v21, *v24;
    uint64_t v2, v5, v10, v40, v41, v42;
    uint32_t v8, v9, v12, v14, v15, v16, v17, v19, v20, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39;
    uint8_t v18;
    uint128_t v22;

    v1 = (void *)a1 + 8;
    v2 = 0;
    do {
        v3 = v1 + (v2 << 4);
        v4 = v3 + 4;
        if (*(uint32_u *)v4 == 0) goto continue_b31;
        v5 = 0;
        do {
            v6 = v3 + 8;
            v7 = *(ptr_u *)v6;
            for (;;) {
                v8 = a1->f0x58_32;
                if (__builtin_expect(!!(v8 == 0), 0)) {
                    v9 = 0;
                } else {
                    v10 = v5 << 2;
                    v11 = v7 + v10;
                    v12 = *(uint32_u *)v11;
                    v13 = (void *)a1->f0x60_64;
                    v14 = v8 - 1;
                    v15 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
                    v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                    v17 = (v16 >> 16) ^ v16;
                    v18 = (uint8_t)v17 & 0x7f;
                    v19 = v17 >> 7;
                    for (;;) {
                        v20 = v19 & v14;
                        v21 = v13 + (uint64_t)v20 * 1808;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v23 != 0) {
                            v24 = v21 + 16;
                            v25 = (uint16_t)v23;
                            do {
                                v26 = ctz32(v25);
                                if (*(uint32_u *)(v24 + (uint64_t)v26 * 112) != v12) goto continue_142aac9f2;
                                v27 = v8 << 4;
                                v28 = v26 | (v20 << 4);
                                if (v28 == v27) {
                                    v29 = v27;
                                    goto break_b21;
                                }
                                v30 = v28;
                                do {
                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v30 >> 4) * 1808 + (v30 & 0xf)))), 1)) {
                                        v29 = v30;
                                        goto break_b21;
                                    }
                                    v31 = v30 + 1;
                                    v30 = v31;
                                } while (v27 != v30);
                                v29 = v27;
                                goto break_b21;
                            continue_142aac9f2:
                                v32 = (v25 - 1) & v25;
                                v25 = v32;
                            } while (v25 != 0);
                        }
                        v33 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                        if (v33 != 0) break;
                        v19 = v20 + 1;
                    }
                    v34 = a1->f0x5c_32;
                    if (__builtin_expect(!!(v34 != v8 * 1392 / 100), 1)) {
                        v35 = ctz32(v33);
                        *(uint8_t *)(v21 + v35) = v18;
                        a1->f0x5c_32 = a1->f0x5c_32 + 1;
                        v36 = (v20 << 4) | v35;
                        v13 = (void *)a1->f0x60_64;
                        v37 = a1->f0x58_32 << 4;
                        if (v36 == v37) {
                            v29 = v36;
                        } else {
                            v29 = v36;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v29 >> 4) * 1808 + (v29 & 0xf)))) break;
                                v38 = v29 + 1;
                                if (__builtin_expect(!!(v37 == v38), 1)) {
                                    v29 = v37;
                                    break;
                                }
                                v29 = v38;
                            }
                        }
                        v39 = *(uint32_u *)v11;
                        v40 = (uint64_t)(v29 & 0xf) * 112 + ((uint64_t)(v29 >> 4) * 1808 + (uint64_t)v13);
                        *(uint32_u *)(v40 + 16) = v39;
                        ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v40 + 32, (uint8_t)v39);
                        break;
                    }
                    v9 = v34;
                }
                sub_1456b4ee0((void *)a1 + 88, v9 << 1);
            }
        break_b21:
            v41 = (uint64_t)(v29 & 0xf) * 112 + ((uint64_t)(v29 >> 4) * 1808 + (uint64_t)v13);
            if ((uint8_t)sub_14035f120(*(uint32_u *)(v41 + 108)) == 0) goto continue_b24;
            v42 = sub_142aab820(*(uint32_u *)(v41 + 104), *(uint32_u *)(v41 + 116));
            if ((uint32_t)v42 <= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_14ab45da0 + ((uint64_t)*(uint8_t *)&g_14ab45dac << 2)))) {
                sub_14116f130(a1, *(uint32_u *)(*(uint64_u *)v6 + v10), 0);
            }
        continue_b24:
            v5 = v5 + 1;
        } while (v5 < *(uint32_u *)v4);
    continue_b31:
        v2 = v2 + 1;
    } while (v2 != 5);
    return;
}

void sub_142aacb90(void *a1, void *a2, int64_t a3, void *a4)
{
    uint64_t v1, v4, v5, v9, v14, v43, v44, v48, v77, v78, v93, v122, v123, v149, v150, v159, v164, v169,
        v198, v199, v203, v232, v233, v244, v249, v278, v279, v305, v306, v316, v317, v319, v321, v326,
        v327, v329, v331, v337, v338, v340, v342, v346, v348, v349, v352, v353, v355, v357, v361, v364,
        v365, v367, v369, v374, v375, v377, v379, v386, v387, v389, v391, v397, v398, v400, v402, v408,
        v409, v411, v413, v422, v423, v425, v427, v432, v433, v435, v437, v443, v444, v446, v448, v454,
        v455, v457, v459, v464, v465, v467, v469, v475, v476, v478, v480, v517, v518, v549, v550, v583,
        v584, v615, v616, v619, v651, v652, v683, v684, v717, v718, v749, v750, v753, v785, v786, v817,
        v818, v851, v852, v883, v884, v920, v921, v952, v953, v986, v987, v1018, v1019, v1037, v1043,
        v1044, v1046, v1048, v1082, v1083, v1116, v1117;
    void *v2, *v16, *v23, *v26, *v50, *v57, *v60, *v81, *v82, *v95, *v102, *v105, *v127, *v129, *v132,
        *v153, *v155, *v156, *v171, *v178, *v181, *v205, *v212, *v215, *v236, *v237, *v251, *v258, *v261,
        *v283, *v285, *v288, *v309, *v311, *v312, *v333, *v350, *v362, *v382, *v384, *v395, *v404, *v415,
        *v417, *v419, *v420, *v439, *v452, *v471, *v482, *v485, *v486, *v490, *v498, *v501, *v522, *v530,
        *v533, *v556, *v564, *v567, *v588, *v596, *v599, *v623, *v631, *v634, *v655, *v664, *v667, *v689,
        *v698, *v701, *v722, *v730, *v733, *v754, *v757, *v766, *v769, *v790, *v798, *v801, *v824, *v832,
        *v835, *v855, *v864, *v867, *v887, *v889, *v893, *v901, *v904, *v924, *v933, *v936, *v958, *v967,
        *v970, *v991, *v999, *v1002, *v1022, *v1024, *v1026, *v1029, *v1033, *v1034, *v1038, *v1040, *v1051,
        *v1060, *v1063, *v1066, *v1088, *v1095, *v1098, *v1103, *v1120;
    uint64_t v3, v7, v8, v10, v89, v154, v158, v160, v161, v162, v163, v165, v245, v310, v313;
    uint32_t v6, v11, v12, v13, v15, v17, v18, v19, v21, v22, v25, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v37, v38, v39, v40, v41, v42, v45, v46, v47, v49, v51, v52, v53, v55, v56, v59, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v71, v72, v73, v74, v75, v76, v83, v84, v85, v86, v87,
        v90, v91, v92, v94, v96, v97, v98, v100, v101, v104, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v116, v117, v118, v119, v120, v121, v124, v125, v126, v128, v131, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v143, v144, v145, v146, v147, v148, v157, v166, v167, v168,
        v170, v172, v173, v174, v176, v177, v180, v182, v183, v184, v185, v186, v187, v188, v189, v190,
        v192, v193, v194, v195, v196, v197, v200, v201, v202, v204, v206, v207, v208, v210, v211, v214,
        v216, v217, v218, v219, v220, v221, v222, v223, v224, v226, v227, v228, v229, v230, v231, v238,
        v239, v240, v241, v242, v246, v247, v248, v250, v252, v253, v254, v256, v257, v260, v262, v263,
        v264, v265, v266, v267, v268, v269, v270, v272, v273, v274, v275, v276, v277, v280, v281, v282,
        v284, v287, v289, v290, v291, v292, v293, v294, v295, v296, v297, v299, v300, v301, v302, v303,
        v304, v315, v318, v323, v325, v328, v335, v336, v339, v351, v354, v359, v363, v366, v372, v373,
        v376, v381, v385, v388, v393, v396, v399, v406, v407, v410, v416, v421, v424, v429, v431, v434,
        v441, v442, v445, v450, v453, v456, v461, v463, v466, v473, v474, v477, v483, v487, v488, v489,
        v491, v492, v493, v494, v496, v497, v500, v502, v503, v504, v505, v506, v507, v508, v509, v510,
        v511, v512, v513, v514, v515, v516, v519, v520, v521, v523, v524, v525, v526, v528, v529, v532,
        v534, v535, v536, v537, v538, v539, v540, v541, v542, v543, v544, v545, v546, v547, v548, v553,
        v554, v555, v557, v558, v559, v560, v562, v563, v566, v568, v569, v570, v571, v572, v573, v574,
        v575, v576, v577, v578, v579, v580, v581, v582, v585, v586, v587, v589, v590, v591, v592, v594,
        v595, v598, v600, v601, v602, v603, v604, v605, v606, v607, v608, v609, v610, v611, v612, v613,
        v614, v620, v621, v622, v624, v625, v626, v627, v629, v630, v633, v635, v636, v637, v638, v639,
        v640, v641, v642, v643, v644, v645, v646, v647, v648, v649, v650, v653, v654, v656, v657, v658,
        v659, v660, v662, v663, v666, v668, v669, v670, v671, v672, v673, v674, v675, v676, v677, v678,
        v679, v680, v681, v682, v687, v688, v690, v691, v692, v693, v694, v696, v697, v700, v702, v703,
        v704, v705, v706, v707, v708, v709, v710, v711, v712, v713, v714, v715, v716, v719, v720, v721,
        v723, v724, v725, v726, v728, v729, v732, v734, v735, v736, v737, v738, v739, v740, v741, v742,
        v743, v744, v745, v746, v747, v748, v755, v756, v758, v759, v760, v761, v762, v764, v765, v768,
        v770, v771, v772, v773, v774, v775, v776, v777, v778, v779, v780, v781, v782, v783, v784, v787,
        v788, v789, v791, v792, v793, v794, v796, v797, v800, v802, v803, v804, v805, v806, v807, v808,
        v809, v810, v811, v812, v813, v814, v815, v816, v821, v822, v823, v825, v826, v827, v828, v830,
        v831, v834, v836, v837, v838, v839, v840, v841, v842, v843, v844, v845, v846, v847, v848, v849,
        v850, v853, v854, v856, v857, v858, v859, v860, v862, v863, v866, v868, v869, v870, v871, v872,
        v873, v874, v875, v876, v877, v878, v879, v880, v881, v882, v888, v890, v891, v892, v894, v895,
        v896, v897, v899, v900, v903, v905, v906, v907, v908, v909, v910, v911, v912, v913, v914, v915,
        v916, v917, v918, v919, v922, v923, v925, v926, v927, v928, v929, v931, v932, v935, v937, v938,
        v939, v940, v941, v942, v943, v944, v945, v946, v947, v948, v949, v950, v951, v956, v957, v959,
        v960, v961, v962, v963, v965, v966, v969, v971, v972, v973, v974, v975, v976, v977, v978, v979,
        v980, v981, v982, v983, v984, v985, v988, v989, v990, v992, v993, v994, v995, v997, v998, v1001,
        v1003, v1004, v1005, v1006, v1007, v1008, v1009, v1010, v1011, v1012, v1013, v1014, v1015, v1016,
        v1017, v1023, v1025, v1027, v1028, v1030, v1031, v1032, v1035, v1036, v1041, v1042, v1045, v1050,
        v1052, v1053, v1054, v1055, v1057, v1058, v1059, v1061, v1062, v1065, v1067, v1068, v1069, v1070,
        v1071, v1072, v1073, v1074, v1075, v1077, v1078, v1079, v1080, v1081, v1084, v1085, v1086, v1087,
        v1089, v1090, v1091, v1093, v1094, v1097, v1099, v1100, v1101, v1102, v1104, v1105, v1106, v1107,
        v1108, v1110, v1111, v1112, v1113, v1114, v1115;
    uint8_t v20, v54, v79, v80, v88, v99, v151, v152, v175, v209, v234, v235, v243, v255, v307, v308,
        v320, v322, v330, v332, v341, v343, v356, v358, v368, v370, v378, v380, v390, v392, v401, v403,
        v412, v414, v426, v428, v436, v438, v447, v449, v458, v460, v468, v470, v479, v481, v495, v527,
        v551, v552, v561, v593, v617, v618, v628, v661, v685, v686, v695, v727, v751, v752, v763, v795,
        v819, v820, v829, v861, v885, v886, v898, v930, v954, v955, v964, v996, v1020, v1021, v1047, v1049,
        v1056, v1092, v1118, v1119;
    uint128_t v24, v58, v103, v130, v179, v213, v259, v286, v499, v531, v565, v597, v632, v665, v699,
        v731, v767, v799, v833, v865, v902, v934, v968, v1000, v1064, v1096;
    struct s_142aacb90_45 *v36;
    struct s_142aacb90_47 *v70;
    struct s_142aacb90_41 *v115;
    struct s_142aacb90_43 *v142;
    struct s_142aacb90_49 *v191;
    struct s_142aacb90_51 *v225;
    struct s_142aacb90_53 *v271;
    struct s_142aacb90_55 *v298;
    struct s_140364650_0 *v314;
    struct s_140364650_0 *v324;
    struct s_140364650_0 *v334;
    struct s_142aacb90_32 *v344;
    struct s_142aacb90_33 *v345;
    struct s_140364650_0 *v347;
    struct s_140364650_0 *v360;
    struct s_140364650_0 *v371;
    struct s_140364650_0 *v383;
    struct s_140364650_0 *v394;
    struct s_140364650_0 *v405;
    struct s_140364650_0 *v418;
    struct s_140364650_0 *v430;
    struct s_140364650_0 *v440;
    struct s_140364650_0 *v451;
    struct s_140364650_0 *v462;
    struct s_140364650_0 *v472;
    struct s_142aacb90_34 *v484;
    struct s_142aacb90_35 *v1039;
    struct s_142aacb90_37 *v1076;
    struct s_142aacb90_39 *v1109;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[48];
    uint8_t local_7c[36];

    local_b8 = (uint64_t)a4;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        local_d0 = (uint64_t)a4 + 88;
        v2 = a2;
        do {
            *(ptr_u *)&local_b0[32] = a2;
            *(ptr_u *)&local_b0[24] = a1;
            v3 = v1 >> 3;
            if (__builtin_expect(!!(a3 < 1), 1)) {
                *(uint64_u *)&local_7c[12] = v1;
                v4 = v1 >> 2;
                v5 = v4 - 1;
                *(uint64_u *)&local_7c[28] = v4;
                *(uint64_u *)&local_7c[20] = v5;
                *(uint64_u *)local_c8 = v5 >> 1;
                do {
                    v6 = *(uint32_u *)(a1 + (v3 << 2) - 4);
                    v7 = v3 - 1;
                    *(uint64_u *)local_c0 = v3;
                    *(uint64_u *)&local_7c[4] = v7;
                    *(uint32_u *)&local_b0[40] = v6;
                    if (v3 <= *(int64_u *)local_c8) {
                        v8 = *(uint64_u *)&local_7c[4];
                        do {
                            v9 = v8 << 1;
                            v10 = v9 + 2;
                            v7 = v9 + 1;
                            for (;;) {
                                v11 = *(uint32_u *)local_d0;
                                if (__builtin_expect(!!(v11 == 0), 0)) {
                                    v12 = 0;
                                } else {
                                    v13 = v11 - 1;
                                    v14 = v8 << 3;
                                    v15 = *(uint32_u *)(*(uint64_u *)&local_b0[24] + v14 + 8);
                                    v16 = *(ptr_u *)(local_b8 + 96);
                                    v17 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
                                    v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
                                    v19 = (v18 >> 16) ^ v18;
                                    v20 = (uint8_t)v19 & 0x7f;
                                    v21 = v19 >> 7;
                                    for (;;) {
                                        v22 = v21 & v13;
                                        v23 = v16 + (uint64_t)v22 * 1808;
                                        v24 = *(uint128_t *)v23;
                                        v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (__builtin_expect(!!(v25 != 0), 1)) {
                                            v26 = v23 + 16;
                                            v27 = (uint16_t)v25;
                                            do {
                                                v28 = ctz32(v27);
                                                if (*(uint32_u *)(v26 + (uint64_t)v28 * 112) != v15) goto continue_142aafd24;
                                                v29 = v11 << 4;
                                                v30 = v28 | (v22 << 4);
                                                if (__builtin_expect(!!(v30 == v29), 1)) {
                                                    v31 = v29;
                                                    goto break_b632;
                                                }
                                                v32 = v30;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v32 >> 4) * 1808 + (v32 & 0xf)))) {
                                                        v31 = v32;
                                                        goto break_b632;
                                                    }
                                                    v33 = v32 + 1;
                                                    v32 = v33;
                                                } while (v29 != v32);
                                                v31 = v29;
                                                goto break_b632;
                                            continue_142aafd24:
                                                v34 = (v27 - 1) & v27;
                                                v27 = v34;
                                            } while (v27 != 0);
                                        }
                                        v35 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                                        if (v35 != 0) break;
                                        v21 = v22 + 1;
                                    }
                                    v36 = (struct s_142aacb90_45 *)local_b8;
                                    v37 = v36->f0x5c_32;
                                    if (__builtin_expect(!!(v37 != v11 * 1392 / 100), 0)) {
                                        v38 = ctz32(v35);
                                        *(uint8_t *)(v23 + v38) = v20;
                                        v36->f0x5c_32 = v36->f0x5c_32 + 1;
                                        v39 = (v22 << 4) | v38;
                                        v16 = (void *)v36->f0x60_64;
                                        v40 = v36->f0x58_32 << 4;
                                        if (v39 == v40) {
                                            v31 = v39;
                                        } else {
                                            v31 = v39;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v31 >> 4) * 1808 + (v31 & 0xf)))) break;
                                                v41 = v31 + 1;
                                                if (v40 == v41) {
                                                    v31 = v40;
                                                    break;
                                                }
                                                v31 = v41;
                                            }
                                        }
                                        v42 = *(uint32_u *)(*(uint64_u *)&local_b0[24] + v14 + 8);
                                        v43 = (uint64_t)(v31 & 0xf) * 112 + ((uint64_t)(v31 >> 4) * 1808 + (uint64_t)v16);
                                        *(uint32_u *)(v43 + 16) = v42;
                                        ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v43 + 32, (uint8_t)v42);
                                        break;
                                    }
                                    v12 = v37;
                                }
                                sub_1456b4ee0(local_d0, v12 << 1);
                            }
                        break_b632:
                            v44 = (uint64_t)(v31 & 0xf) * 112 + ((uint64_t)(v31 >> 4) * 1808 + (uint64_t)v16);
                            for (;;) {
                                v45 = *(uint32_u *)local_d0;
                                if (__builtin_expect(!!(v45 == 0), 0)) {
                                    v46 = 0;
                                } else {
                                    v47 = v45 - 1;
                                    v48 = v7 << 2;
                                    v49 = *(uint32_u *)(*(uint64_u *)&local_b0[24] + v48);
                                    v50 = *(ptr_u *)(local_b8 + 96);
                                    v51 = ((v49 >> 16) ^ v49) * 0x85ebca6b;
                                    v52 = ((v51 >> 13) ^ v51) * 0xc2b2ae35;
                                    v53 = (v52 >> 16) ^ v52;
                                    v54 = (uint8_t)v53 & 0x7f;
                                    v55 = v53 >> 7;
                                    for (;;) {
                                        v56 = v55 & v47;
                                        v57 = v50 + (uint64_t)v56 * 1808;
                                        v58 = *(uint128_t *)v57;
                                        v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16((uint128_t)v54, (uint128_t)v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (__builtin_expect(!!(v59 != 0), 1)) {
                                            v60 = v57 + 16;
                                            v61 = (uint16_t)v59;
                                            do {
                                                v62 = ctz32(v61);
                                                if (*(uint32_u *)(v60 + (uint64_t)v62 * 112) != v49) goto continue_142aafe5e;
                                                v63 = v45 << 4;
                                                v64 = v62 | (v56 << 4);
                                                if (v64 == v63) {
                                                    v65 = v63;
                                                    goto break_b650;
                                                }
                                                v66 = v64;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v50 + (uint64_t)(v66 >> 4) * 1808 + (v66 & 0xf)))) {
                                                        v65 = v66;
                                                        goto break_b650;
                                                    }
                                                    v67 = v66 + 1;
                                                    v66 = v67;
                                                } while (v63 != v66);
                                                v65 = v63;
                                                goto break_b650;
                                            continue_142aafe5e:
                                                v68 = (v61 - 1) & v61;
                                                v61 = v68;
                                            } while (v61 != 0);
                                        }
                                        v69 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                                        if (v69 != 0) break;
                                        v55 = v56 + 1;
                                    }
                                    v70 = (struct s_142aacb90_47 *)local_b8;
                                    v71 = v70->f0x5c_32;
                                    if (__builtin_expect(!!(v71 != v45 * 1392 / 100), 1)) {
                                        v72 = ctz32(v69);
                                        *(uint8_t *)(v57 + v72) = v54;
                                        v70->f0x5c_32 = v70->f0x5c_32 + 1;
                                        v73 = (v56 << 4) | v72;
                                        v50 = (void *)v70->f0x60_64;
                                        v74 = v70->f0x58_32 << 4;
                                        if (v73 == v74) {
                                            v65 = v73;
                                        } else {
                                            v65 = v73;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v50 + (uint64_t)(v65 >> 4) * 1808 + (v65 & 0xf)))) break;
                                                v75 = v65 + 1;
                                                if (v74 == v75) {
                                                    v65 = v74;
                                                    break;
                                                }
                                                v65 = v75;
                                            }
                                        }
                                        v76 = *(uint32_u *)(*(uint64_u *)&local_b0[24] + v48);
                                        v77 = (uint64_t)(v65 & 0xf) * 112 + ((uint64_t)(v65 >> 4) * 1808 + (uint64_t)v50);
                                        *(uint32_u *)(v77 + 16) = v76;
                                        ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v77 + 32, (uint8_t)v76);
                                        break;
                                    }
                                    v46 = v71;
                                }
                                sub_1456b4ee0(local_d0, v46 << 1);
                            }
                        break_b650:
                            v78 = (uint64_t)(v65 & 0xf) * 112 + ((uint64_t)(v65 >> 4) * 1808 + (uint64_t)v50);
                            v79 = *(uint8_t *)(v78 + 120);
                            v80 = *(uint8_t *)(v44 + 120);
                            if (__builtin_expect(!!(v80 >= v79), 0)) {
                                if (v80 > v79) {
                                    v7 = v10;
                                    goto continue_b654;
                                }
                                if (!(*(float_u *)(v78 + 100) > *(float_u *)(v44 + 100))) {
                                    v7 = v10;
                                    goto continue_b654;
                                }
                            }
                        continue_b654:
                            v81 = *(ptr_u *)&local_b0[24];
                            *(uint32_u *)(v81 + (v8 << 2)) = *(uint32_u *)(v81 + (v7 << 2));
                            v8 = v7;
                        } while (v8 < *(int64_u *)local_c8);
                    }
                    if ((*(uint8_t *)&local_7c[12] & 4) == 0 && (uint64_t)v7 == *(uint64_u *)local_c8) {
                        v82 = *(ptr_u *)&local_b0[24];
                        v7 = *(uint64_u *)&local_7c[20];
                        *(uint32_u *)(v82 + (*(uint64_u *)local_c8 << 2)) = *(uint32_u *)(v82 + (*(uint64_u *)&local_7c[28] << 2) - 4);
                    }
                    if (v7 < *(int64_u *)local_c0) goto continue_b667;
                    v83 = *(uint32_u *)&local_b0[40];
                    v84 = ((v83 >> 16) ^ v83) * 0x85ebca6b;
                    v85 = ((v84 >> 13) ^ v84) * 0xc2b2ae35;
                    v86 = (v85 >> 16) ^ v85;
                    v87 = v86 >> 7;
                    v88 = (uint8_t)v86 & 0x7f;
                    do {
                        v89 = (v7 - 1) >> 1;
                        for (;;) {
                            v90 = *(uint32_u *)local_d0;
                            if (v90 == 0) {
                                v91 = 0;
                            } else {
                                v92 = v90 - 1;
                                v93 = v89 << 2;
                                v94 = *(uint32_u *)(*(uint64_u *)&local_b0[24] + v93);
                                v95 = *(ptr_u *)(local_b8 + 96);
                                v96 = ((v94 >> 16) ^ v94) * 0x85ebca6b;
                                v97 = ((v96 >> 13) ^ v96) * 0xc2b2ae35;
                                v98 = (v97 >> 16) ^ v97;
                                v99 = (uint8_t)v98 & 0x7f;
                                v100 = v98 >> 7;
                                for (;;) {
                                    v101 = v100 & v92;
                                    v102 = v95 + (uint64_t)v101 * 1808;
                                    v103 = *(uint128_t *)v102;
                                    v104 = movemask8x16(v_eq8x16(v103, v_shuffle8x16((uint128_t)v99, (uint128_t)v99, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v104 != 0) {
                                        v105 = v102 + 16;
                                        v106 = (uint16_t)v104;
                                        do {
                                            v107 = ctz32(v106);
                                            if (*(uint32_u *)(v105 + (uint64_t)v107 * 112) != v94) goto continue_142aaf98a;
                                            v108 = v90 << 4;
                                            v109 = v107 | (v101 << 4);
                                            if (v109 == v108) {
                                                v110 = v108;
                                                goto break_b580;
                                            }
                                            v111 = v109;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v95 + (uint64_t)(v111 >> 4) * 1808 + (v111 & 0xf)))) {
                                                    v110 = v111;
                                                    goto break_b580;
                                                }
                                                v112 = v111 + 1;
                                                v111 = v112;
                                            } while (v108 != v111);
                                            v110 = v108;
                                            goto break_b580;
                                        continue_142aaf98a:
                                            v113 = (v106 - 1) & v106;
                                            v106 = v113;
                                        } while (v106 != 0);
                                    }
                                    v114 = movemask8x16(v_select8x16(v103, v_neg8x16(v103), v103) & v_ne8x16(v103, 0));
                                    if (v114 != 0) break;
                                    v100 = v101 + 1;
                                }
                                v115 = (struct s_142aacb90_41 *)local_b8;
                                v116 = v115->f0x5c_32;
                                if (v116 != v90 * 1392 / 100) {
                                    v117 = ctz32(v114);
                                    *(uint8_t *)(v102 + v117) = v99;
                                    v115->f0x5c_32 = v115->f0x5c_32 + 1;
                                    v118 = (v101 << 4) | v117;
                                    v95 = (void *)v115->f0x60_64;
                                    v119 = v115->f0x58_32 << 4;
                                    if (v118 == v119) {
                                        v110 = v118;
                                    } else {
                                        v110 = v118;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v95 + (uint64_t)(v110 >> 4) * 1808 + (v110 & 0xf)))) break;
                                            v120 = v110 + 1;
                                            if (v119 == v120) {
                                                v110 = v119;
                                                break;
                                            }
                                            v110 = v120;
                                        }
                                    }
                                    v121 = *(uint32_u *)(*(uint64_u *)&local_b0[24] + v93);
                                    v122 = (uint64_t)(v110 & 0xf) * 112 + ((uint64_t)(v110 >> 4) * 1808 + (uint64_t)v95);
                                    *(uint32_u *)(v122 + 16) = v121;
                                    ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v122 + 32, (uint8_t)v121);
                                    break;
                                }
                                v91 = v116;
                            }
                            sub_1456b4ee0(local_d0, v91 << 1);
                        }
                    break_b580:
                        v123 = (uint64_t)(v110 & 0xf) * 112 + ((uint64_t)(v110 >> 4) * 1808 + (uint64_t)v95);
                        for (;;) {
                            v124 = *(uint32_u *)local_d0;
                            if (v124 == 0) {
                                v125 = 0;
                            } else {
                                v126 = v124 - 1;
                                v127 = *(ptr_u *)(local_b8 + 96);
                                v128 = v126 & v87;
                                for (;;) {
                                    v129 = v127 + (uint64_t)v128 * 1808;
                                    v130 = *(uint128_t *)v129;
                                    v131 = movemask8x16(v_eq8x16(v130, v_shuffle8x16((uint128_t)v88, (uint128_t)v88, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v131 != 0) {
                                        v132 = v129 + 16;
                                        v133 = (uint16_t)v131;
                                        do {
                                            v134 = ctz32(v133);
                                            if (*(uint32_u *)(v132 + (uint64_t)v134 * 112) != *(uint32_u *)&local_b0[40]) goto continue_142aafa8f;
                                            v135 = v124 << 4;
                                            v136 = v134 | (v128 << 4);
                                            if (v136 == v135) {
                                                v137 = v135;
                                                goto break_b598;
                                            }
                                            v138 = v136;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v127 + (uint64_t)(v138 >> 4) * 1808 + (v138 & 0xf)))) {
                                                    v137 = v138;
                                                    goto break_b598;
                                                }
                                                v139 = v138 + 1;
                                                v138 = v139;
                                            } while (v135 != v138);
                                            v137 = v135;
                                            goto break_b598;
                                        continue_142aafa8f:
                                            v140 = (v133 - 1) & v133;
                                            v133 = v140;
                                        } while (v133 != 0);
                                    }
                                    v141 = movemask8x16(v_select8x16(v130, v_neg8x16(v130), v130) & v_ne8x16(v130, 0));
                                    if (v141 != 0) break;
                                    v128 = (v128 + 1) & v126;
                                }
                                v142 = (struct s_142aacb90_43 *)local_b8;
                                v143 = v142->f0x5c_32;
                                if (v143 != v124 * 1392 / 100) {
                                    v144 = ctz32(v141);
                                    *(uint8_t *)(v129 + v144) = v88;
                                    v142->f0x5c_32 = v142->f0x5c_32 + 1;
                                    v145 = (v128 << 4) | v144;
                                    v127 = (void *)v142->f0x60_64;
                                    v146 = v142->f0x58_32 << 4;
                                    if (v145 == v146) {
                                        v137 = v145;
                                    } else {
                                        v137 = v145;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v127 + (uint64_t)(v137 >> 4) * 1808 + (v137 & 0xf)))) break;
                                            v147 = v137 + 1;
                                            if (v146 == v147) {
                                                v137 = v146;
                                                break;
                                            }
                                            v137 = v147;
                                        }
                                    }
                                    v148 = *(uint32_u *)&local_b0[40];
                                    v149 = (uint64_t)(v137 & 0xf) * 112 + ((uint64_t)(v137 >> 4) * 1808 + (uint64_t)v127);
                                    *(uint32_u *)(v149 + 16) = v148;
                                    ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v149 + 32, (uint8_t)v148);
                                    break;
                                }
                                v125 = v143;
                            }
                            sub_1456b4ee0(local_d0, v125 << 1);
                        }
                    break_b598:
                        v150 = (uint64_t)(v137 & 0xf) * 112 + ((uint64_t)(v137 >> 4) * 1808 + (uint64_t)v127);
                        v151 = *(uint8_t *)(v150 + 120);
                        v152 = *(uint8_t *)(v123 + 120);
                        if (v152 < v151) goto continue_b601;
                        if (v152 <= v151) {
                            if (*(float_u *)(v150 + 100) > *(float_u *)(v123 + 100)) goto continue_b601;
                        }
                        goto continue_b667;
                    continue_b601:
                        v153 = *(ptr_u *)&local_b0[24];
                        *(uint32_u *)(v153 + (v7 << 2)) = *(uint32_u *)(v153 + v93);
                        v7 = v89;
                    } while (v7 >= *(int64_u *)local_c0);
                    v7 = v89;
                continue_b667:
                    a1 = *(ptr_u *)&local_b0[24];
                    v154 = *(uint64_u *)local_c0;
                    *(uint32_u *)(a1 + (v7 << 2)) = *(uint32_u *)&local_b0[40];
                    v3 = *(uint64_u *)&local_7c[4];
                } while (v154 > 1);
                v155 = *(ptr_u *)&local_b0[32];
                if ((int64_t)((uint64_t)v155 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    v156 = v155 - 4;
                    v157 = *(uint32_u *)v156;
                    *(uint32_u *)v156 = *(uint32_u *)a1;
                    *(uint32_u *)local_c0 = v157;
                    *(ptr_u *)&local_b0[32] = v156;
                    v158 = (uint64_t)v156 - (uint64_t)a1;
                    *(uint64_u *)&local_b0[40] = v158;
                    v159 = v158 >> 2;
                    v160 = v159 - 1;
                    *(uint64_u *)&local_7c[4] = v159;
                    *(uint64_u *)&local_7c[12] = v160;
                    v161 = v160 >> 1;
                    if (v161 < 1) {
                        v162 = 0;
                    } else {
                        *(uint64_u *)local_c8 = v161;
                        v163 = 0;
                        do {
                            v164 = v163 << 1;
                            v165 = v164 + 2;
                            v162 = v164 + 1;
                            for (;;) {
                                v166 = *(uint32_u *)local_d0;
                                if (v166 == 0) {
                                    v167 = 0;
                                } else {
                                    v168 = v166 - 1;
                                    v169 = v163 << 3;
                                    v170 = *(uint32_u *)(*(uint64_u *)&local_b0[24] + v169 + 8);
                                    v171 = *(ptr_u *)(local_b8 + 96);
                                    v172 = ((v170 >> 16) ^ v170) * 0x85ebca6b;
                                    v173 = ((v172 >> 13) ^ v172) * 0xc2b2ae35;
                                    v174 = (v173 >> 16) ^ v173;
                                    v175 = (uint8_t)v174 & 0x7f;
                                    v176 = v174 >> 7;
                                    for (;;) {
                                        v177 = v176 & v168;
                                        v178 = v171 + (uint64_t)v177 * 1808;
                                        v179 = *(uint128_t *)v178;
                                        v180 = movemask8x16(v_eq8x16(v179, v_shuffle8x16((uint128_t)v175, (uint128_t)v175, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v180 != 0) {
                                            v181 = v178 + 16;
                                            v182 = (uint16_t)v180;
                                            do {
                                                v183 = ctz32(v182);
                                                if (*(uint32_u *)(v181 + (uint64_t)v183 * 112) != v170) goto continue_142ab017b;
                                                v184 = v166 << 4;
                                                v185 = v183 | (v177 << 4);
                                                if (v185 == v184) {
                                                    v186 = v184;
                                                    goto break_b689;
                                                }
                                                v187 = v185;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v171 + (uint64_t)(v187 >> 4) * 1808 + (v187 & 0xf)))) {
                                                        v186 = v187;
                                                        goto break_b689;
                                                    }
                                                    v188 = v187 + 1;
                                                    v187 = v188;
                                                } while (v184 != v187);
                                                v186 = v184;
                                                goto break_b689;
                                            continue_142ab017b:
                                                v189 = (v182 - 1) & v182;
                                                v182 = v189;
                                            } while (v182 != 0);
                                        }
                                        v190 = movemask8x16(v_select8x16(v179, v_neg8x16(v179), v179) & v_ne8x16(v179, 0));
                                        if (v190 != 0) break;
                                        v176 = v177 + 1;
                                    }
                                    v191 = (struct s_142aacb90_49 *)local_b8;
                                    v192 = v191->f0x5c_32;
                                    if (v192 != v166 * 1392 / 100) {
                                        v193 = ctz32(v190);
                                        *(uint8_t *)(v178 + v193) = v175;
                                        v191->f0x5c_32 = v191->f0x5c_32 + 1;
                                        v194 = (v177 << 4) | v193;
                                        v171 = (void *)v191->f0x60_64;
                                        v195 = v191->f0x58_32 << 4;
                                        if (v194 == v195) {
                                            v186 = v194;
                                        } else {
                                            v186 = v194;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v171 + (uint64_t)(v186 >> 4) * 1808 + (v186 & 0xf)))) break;
                                                v196 = v186 + 1;
                                                if (v195 == v196) {
                                                    v186 = v195;
                                                    break;
                                                }
                                                v186 = v196;
                                            }
                                        }
                                        v197 = *(uint32_u *)(*(uint64_u *)&local_b0[24] + v169 + 8);
                                        v198 = (uint64_t)(v186 & 0xf) * 112 + ((uint64_t)(v186 >> 4) * 1808 + (uint64_t)v171);
                                        *(uint32_u *)(v198 + 16) = v197;
                                        ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v198 + 32, (uint8_t)v197);
                                        break;
                                    }
                                    v167 = v192;
                                }
                                sub_1456b4ee0(local_d0, v167 << 1);
                            }
                        break_b689:
                            v199 = (uint64_t)(v186 & 0xf) * 112 + ((uint64_t)(v186 >> 4) * 1808 + (uint64_t)v171);
                            for (;;) {
                                v200 = *(uint32_u *)local_d0;
                                if (v200 == 0) {
                                    v201 = 0;
                                } else {
                                    v202 = v200 - 1;
                                    v203 = v162 << 2;
                                    v204 = *(uint32_u *)(*(uint64_u *)&local_b0[24] + v203);
                                    v205 = *(ptr_u *)(local_b8 + 96);
                                    v206 = ((v204 >> 16) ^ v204) * 0x85ebca6b;
                                    v207 = ((v206 >> 13) ^ v206) * 0xc2b2ae35;
                                    v208 = (v207 >> 16) ^ v207;
                                    v209 = (uint8_t)v208 & 0x7f;
                                    v210 = v208 >> 7;
                                    for (;;) {
                                        v211 = v210 & v202;
                                        v212 = v205 + (uint64_t)v211 * 1808;
                                        v213 = *(uint128_t *)v212;
                                        v214 = movemask8x16(v_eq8x16(v213, v_shuffle8x16((uint128_t)v209, (uint128_t)v209, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v214 != 0) {
                                            v215 = v212 + 16;
                                            v216 = (uint16_t)v214;
                                            do {
                                                v217 = ctz32(v216);
                                                if (*(uint32_u *)(v215 + (uint64_t)v217 * 112) != v204) goto continue_142ab02b0;
                                                v218 = v200 << 4;
                                                v219 = v217 | (v211 << 4);
                                                if (v219 == v218) {
                                                    v220 = v218;
                                                    goto break_b707;
                                                }
                                                v221 = v219;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v205 + (uint64_t)(v221 >> 4) * 1808 + (v221 & 0xf)))) {
                                                        v220 = v221;
                                                        goto break_b707;
                                                    }
                                                    v222 = v221 + 1;
                                                    v221 = v222;
                                                } while (v218 != v221);
                                                v220 = v218;
                                                goto break_b707;
                                            continue_142ab02b0:
                                                v223 = (v216 - 1) & v216;
                                                v216 = v223;
                                            } while (v216 != 0);
                                        }
                                        v224 = movemask8x16(v_select8x16(v213, v_neg8x16(v213), v213) & v_ne8x16(v213, 0));
                                        if (v224 != 0) break;
                                        v210 = v211 + 1;
                                    }
                                    v225 = (struct s_142aacb90_51 *)local_b8;
                                    v226 = v225->f0x5c_32;
                                    if (v226 != v200 * 1392 / 100) {
                                        v227 = ctz32(v224);
                                        *(uint8_t *)(v212 + v227) = v209;
                                        v225->f0x5c_32 = v225->f0x5c_32 + 1;
                                        v228 = (v211 << 4) | v227;
                                        v205 = (void *)v225->f0x60_64;
                                        v229 = v225->f0x58_32 << 4;
                                        if (v228 == v229) {
                                            v220 = v228;
                                        } else {
                                            v220 = v228;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v205 + (uint64_t)(v220 >> 4) * 1808 + (v220 & 0xf)))) break;
                                                v230 = v220 + 1;
                                                if (v229 == v230) {
                                                    v220 = v229;
                                                    break;
                                                }
                                                v220 = v230;
                                            }
                                        }
                                        v231 = *(uint32_u *)(*(uint64_u *)&local_b0[24] + v203);
                                        v232 = (uint64_t)(v220 & 0xf) * 112 + ((uint64_t)(v220 >> 4) * 1808 + (uint64_t)v205);
                                        *(uint32_u *)(v232 + 16) = v231;
                                        ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v232 + 32, (uint8_t)v231);
                                        break;
                                    }
                                    v201 = v226;
                                }
                                sub_1456b4ee0(local_d0, v201 << 1);
                            }
                        break_b707:
                            v233 = (uint64_t)(v220 & 0xf) * 112 + ((uint64_t)(v220 >> 4) * 1808 + (uint64_t)v205);
                            v234 = *(uint8_t *)(v233 + 120);
                            v235 = *(uint8_t *)(v199 + 120);
                            v161 = *(uint64_u *)local_c8;
                            if (__builtin_expect(!!(v235 >= v234), 0)) {
                                if (v235 > v234) {
                                    v162 = v165;
                                    goto continue_b711;
                                }
                                if (!(*(float_u *)(v233 + 100) > *(float_u *)(v199 + 100))) {
                                    v162 = v165;
                                    goto continue_b711;
                                }
                            }
                        continue_b711:
                            v236 = *(ptr_u *)&local_b0[24];
                            *(uint32_u *)(v236 + (v163 << 2)) = *(uint32_u *)(v236 + (v162 << 2));
                            v163 = v162;
                        } while (v163 < v161);
                    }
                    if ((*(uint8_t *)&local_b0[40] & 4) == 0) {
                        v237 = *(ptr_u *)&local_b0[24];
                        if (v162 == v161) {
                            v162 = *(uint64_u *)&local_7c[12];
                            *(uint32_u *)(v237 + (v161 << 2)) = *(uint32_u *)(v237 + (*(uint64_u *)&local_7c[4] << 2) - 4);
                        }
                    }
                    if (v162 < 1) goto continue_b781;
                    v238 = *(uint32_u *)local_c0;
                    v239 = ((v238 >> 16) ^ v238) * 0x85ebca6b;
                    v240 = ((v239 >> 13) ^ v239) * 0xc2b2ae35;
                    v241 = (v240 >> 16) ^ v240;
                    v242 = v241 >> 7;
                    v243 = (uint8_t)v241 & 0x7f;
                    *(uint32_u *)local_c8 = ((uint64_t)v241 & 0xffffffffffffff00) | v243;
                    do {
                        v244 = v162 - 1;
                        v245 = v244 >> 1;
                        for (;;) {
                            v246 = *(uint32_u *)local_d0;
                            if (__builtin_expect(!!(v246 == 0), 0)) {
                                v247 = 0;
                            } else {
                                v248 = v246 - 1;
                                v249 = v245 << 2;
                                v250 = *(uint32_u *)(*(uint64_u *)&local_b0[24] + v249);
                                v251 = *(ptr_u *)(local_b8 + 96);
                                v252 = ((v250 >> 16) ^ v250) * 0x85ebca6b;
                                v253 = ((v252 >> 13) ^ v252) * 0xc2b2ae35;
                                v254 = (v253 >> 16) ^ v253;
                                v255 = (uint8_t)v254 & 0x7f;
                                v256 = v254 >> 7;
                                for (;;) {
                                    v257 = v256 & v248;
                                    v258 = v251 + (uint64_t)v257 * 1808;
                                    v259 = *(uint128_t *)v258;
                                    v260 = movemask8x16(v_eq8x16(v259, v_shuffle8x16((uint128_t)v255, (uint128_t)v255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v260 != 0) {
                                        v261 = v258 + 16;
                                        v262 = (uint16_t)v260;
                                        do {
                                            v263 = ctz32(v262);
                                            if (*(uint32_u *)(v261 + (uint64_t)v263 * 112) != v250) goto continue_142ab0598;
                                            v264 = v246 << 4;
                                            v265 = v263 | (v257 << 4);
                                            if (v265 == v264) {
                                                v266 = v264;
                                                goto break_b747;
                                            }
                                            v267 = v265;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v251 + (uint64_t)(v267 >> 4) * 1808 + (v267 & 0xf)))) {
                                                    v266 = v267;
                                                    goto break_b747;
                                                }
                                                v268 = v267 + 1;
                                                v267 = v268;
                                            } while (v264 != v267);
                                            v266 = v264;
                                            goto break_b747;
                                        continue_142ab0598:
                                            v269 = (v262 - 1) & v262;
                                            v262 = v269;
                                        } while (v262 != 0);
                                    }
                                    v270 = movemask8x16(v_select8x16(v259, v_neg8x16(v259), v259) & v_ne8x16(v259, 0));
                                    if (v270 != 0) break;
                                    v256 = v257 + 1;
                                }
                                v271 = (struct s_142aacb90_53 *)local_b8;
                                v272 = v271->f0x5c_32;
                                if (v272 != v246 * 1392 / 100) {
                                    v273 = ctz32(v270);
                                    *(uint8_t *)(v258 + v273) = v255;
                                    v271->f0x5c_32 = v271->f0x5c_32 + 1;
                                    v274 = (v257 << 4) | v273;
                                    v251 = (void *)v271->f0x60_64;
                                    v275 = v271->f0x58_32 << 4;
                                    if (v274 == v275) {
                                        v266 = v274;
                                    } else {
                                        v266 = v274;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v251 + (uint64_t)(v266 >> 4) * 1808 + (v266 & 0xf)))) break;
                                            v276 = v266 + 1;
                                            if (v275 == v276) {
                                                v266 = v275;
                                                break;
                                            }
                                            v266 = v276;
                                        }
                                    }
                                    v277 = *(uint32_u *)(*(uint64_u *)&local_b0[24] + v249);
                                    v278 = (uint64_t)(v266 & 0xf) * 112 + ((uint64_t)(v266 >> 4) * 1808 + (uint64_t)v251);
                                    *(uint32_u *)(v278 + 16) = v277;
                                    ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v278 + 32, (uint8_t)v277);
                                    break;
                                }
                                v247 = v272;
                            }
                            sub_1456b4ee0(local_d0, v247 << 1);
                        }
                    break_b747:
                        v279 = (uint64_t)(v266 & 0xf) * 112 + ((uint64_t)(v266 >> 4) * 1808 + (uint64_t)v251);
                        for (;;) {
                            v280 = *(uint32_u *)local_d0;
                            if (__builtin_expect(!!(v280 == 0), 0)) {
                                v281 = 0;
                            } else {
                                v282 = v280 - 1;
                                v283 = *(ptr_u *)(local_b8 + 96);
                                v284 = v282 & v242;
                                for (;;) {
                                    v285 = v283 + (uint64_t)v284 * 1808;
                                    v286 = *(uint128_t *)v285;
                                    v287 = movemask8x16(v_eq8x16(v286, v_shuffle8x16((uint128_t)v243, (uint128_t)v243, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v287 != 0) {
                                        v288 = v285 + 16;
                                        v289 = (uint16_t)v287;
                                        do {
                                            v290 = ctz32(v289);
                                            if (*(uint32_u *)(v288 + (uint64_t)v290 * 112) != *(uint32_u *)local_c0) goto continue_142ab0698;
                                            v291 = v280 << 4;
                                            v292 = v290 | (v284 << 4);
                                            if (__builtin_expect(!!(v292 == v291), 0)) {
                                                v293 = v291;
                                                goto break_b765;
                                            }
                                            v294 = v292;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v283 + (uint64_t)(v294 >> 4) * 1808 + (v294 & 0xf)))) {
                                                    v293 = v294;
                                                    goto break_b765;
                                                }
                                                v295 = v294 + 1;
                                                v294 = v295;
                                            } while (v291 != v294);
                                            v293 = v291;
                                            goto break_b765;
                                        continue_142ab0698:
                                            v296 = (v289 - 1) & v289;
                                            v289 = v296;
                                        } while (v289 != 0);
                                    }
                                    v297 = movemask8x16(v_select8x16(v286, v_neg8x16(v286), v286) & v_ne8x16(v286, 0));
                                    if (v297 != 0) break;
                                    v284 = (v284 + 1) & v282;
                                }
                                v298 = (struct s_142aacb90_55 *)local_b8;
                                v299 = v298->f0x5c_32;
                                if (__builtin_expect(!!(v299 != v280 * 1392 / 100), 1)) {
                                    v300 = ctz32(v297);
                                    v301 = (v284 << 4) | v300;
                                    *(uint8_t *)(v285 + v300) = *(uint32_u *)local_c8;
                                    v298->f0x5c_32 = v298->f0x5c_32 + 1;
                                    v283 = (void *)v298->f0x60_64;
                                    v302 = v298->f0x58_32 << 4;
                                    if (v301 == v302) {
                                        v293 = v301;
                                    } else {
                                        v293 = v301;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v283 + (uint64_t)(v293 >> 4) * 1808 + (v293 & 0xf)))) break;
                                            v303 = v293 + 1;
                                            if (v302 == v303) {
                                                v293 = v302;
                                                break;
                                            }
                                            v293 = v303;
                                        }
                                    }
                                    v304 = *(uint32_u *)local_c0;
                                    v305 = (uint64_t)(v293 & 0xf) * 112 + ((uint64_t)(v293 >> 4) * 1808 + (uint64_t)v283);
                                    *(uint32_u *)(v305 + 16) = v304;
                                    ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v305 + 32, (uint8_t)v304);
                                    break;
                                }
                                v281 = v299;
                            }
                            sub_1456b4ee0(local_d0, v281 << 1);
                        }
                    break_b765:
                        v306 = (uint64_t)(v293 & 0xf) * 112 + ((uint64_t)(v293 >> 4) * 1808 + (uint64_t)v283);
                        v307 = *(uint8_t *)(v306 + 120);
                        v308 = *(uint8_t *)(v279 + 120);
                        if (v308 < v307) goto continue_b768;
                        if (__builtin_expect(!!(v308 <= v307), 1)) {
                            if (*(float_u *)(v306 + 100) > *(float_u *)(v279 + 100)) goto continue_b768;
                        }
                        goto continue_b781;
                    continue_b768:
                        v309 = *(ptr_u *)&local_b0[24];
                        *(uint32_u *)(v309 + (v162 << 2)) = *(uint32_u *)(v309 + v249);
                        v162 = v245;
                    } while (v244 > 1);
                    v162 = v245;
                continue_b781:
                    v310 = *(uint64_u *)&local_b0[40];
                    a1 = *(ptr_u *)&local_b0[24];
                    v155 = *(ptr_u *)&local_b0[32];
                    *(uint32_u *)(a1 + (v162 << 2)) = *(uint32_u *)local_c0;
                    if (v310 <= 4) {
                        return;
                    }
                }
            }
            v311 = a2 - 4;
            v312 = a1 + (v3 << 2);
            *(ptr_u *)&local_7c[4] = v2;
            *(uint64_u *)&local_b0[40] = a3;
            *(ptr_u *)local_c0 = v312;
            v313 = (int64_t)((uint64_t)v311 - (uint64_t)a1) >> 2;
            if (v313 < 41) {
                v314 = (struct s_140364650_0 *)local_d0;
                sub_145ec0f90(v314, local_b0, v312);
                v315 = *(uint32_u *)&local_b0[12];
                v316 = (uint64_t)(v315 & 0xf) * 112;
                v317 = (uint64_t)(v315 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v314, local_b0, a1);
                v318 = *(uint32_u *)&local_b0[12];
                v319 = (uint64_t)(v318 & 0xf) * 112 + ((uint64_t)(v318 >> 4) * 1808 + *(uint64_u *)local_b0);
                v320 = *(uint8_t *)(v319 + 120);
                v321 = v316 + v317;
                v322 = *(uint8_t *)(v321 + 120);
                if (__builtin_expect(!!(v322 >= v320), 0)) {
                    if (v322 > v320) goto L_b15;
                    if (!(*(float_u *)(v319 + 100) > *(float_u *)(v321 + 100))) goto L_b15;
                }
                v323 = *(uint32_u *)v312;
                *(uint32_u *)v312 = *(uint32_u *)a1;
                *(uint32_u *)a1 = v323;
            L_b15:
                v324 = (struct s_140364650_0 *)local_d0;
                sub_145ec0f90(v324, local_b0, v311);
                v325 = *(uint32_u *)&local_b0[12];
                v326 = (uint64_t)(v325 & 0xf) * 112;
                v327 = (uint64_t)(v325 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v324, local_b0, v312);
                v328 = *(uint32_u *)&local_b0[12];
                v329 = (uint64_t)(v328 & 0xf) * 112 + ((uint64_t)(v328 >> 4) * 1808 + *(uint64_u *)local_b0);
                v330 = *(uint8_t *)(v329 + 120);
                v331 = v326 + v327;
                v332 = *(uint8_t *)(v331 + 120);
                if (__builtin_expect(!!(v332 >= v330), 1)) {
                    if (v332 > v330) goto L_b63;
                    if (!(*(float_u *)(v329 + 100) > *(float_u *)(v331 + 100))) goto L_b63;
                }
                v333 = *(ptr_u *)local_c0;
                v334 = (struct s_140364650_0 *)local_d0;
                v335 = *(uint32_u *)v311;
                *(uint32_u *)v311 = *(uint32_u *)v333;
                *(uint32_u *)v333 = v335;
                sub_145ec0f90(v334, local_b0, v333);
                v336 = *(uint32_u *)&local_b0[12];
                v337 = (uint64_t)(v336 & 0xf) * 112;
                v338 = (uint64_t)(v336 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v334, local_b0, a1);
                v339 = *(uint32_u *)&local_b0[12];
                v340 = (uint64_t)(v339 & 0xf) * 112 + ((uint64_t)(v339 >> 4) * 1808 + *(uint64_u *)local_b0);
                v341 = *(uint8_t *)(v340 + 120);
                v342 = v337 + v338;
                v343 = *(uint8_t *)(v342 + 120);
                if (v343 < v341) goto L_b60;
                if (v343 > v341) goto L_b63;
                v344 = (struct s_142aacb90_32 *)(v340 + 32);
                v345 = (struct s_142aacb90_33 *)(v342 + 32);
            } else {
                v346 = v313 + 1;
                v347 = (struct s_140364650_0 *)local_d0;
                *(ptr_u *)local_c8 = v311;
                v348 = v346 >> 3;
                v349 = v348 << 2;
                v350 = a1 + v349;
                sub_145ec0f90(v347, local_b0, v350);
                v351 = *(uint32_u *)&local_b0[12];
                v352 = (uint64_t)(v351 & 0xf) * 112;
                v353 = (uint64_t)(v351 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v347, local_b0, a1);
                v354 = *(uint32_u *)&local_b0[12];
                v355 = (uint64_t)(v354 & 0xf) * 112 + ((uint64_t)(v354 >> 4) * 1808 + *(uint64_u *)local_b0);
                v356 = *(uint8_t *)(v355 + 120);
                v357 = v352 + v353;
                v358 = *(uint8_t *)(v357 + 120);
                if (__builtin_expect(!!(v358 >= v356), 0)) {
                    if (v358 > v356) goto L_b10;
                    if (!(*(float_u *)(v355 + 100) > *(float_u *)(v357 + 100))) goto L_b10;
                }
                v359 = *(uint32_u *)v350;
                *(uint32_u *)v350 = *(uint32_u *)a1;
                *(uint32_u *)a1 = v359;
            L_b10:
                v360 = (struct s_140364650_0 *)local_d0;
                v361 = v346 & 0xfffffffffffffff8;
                v362 = a1 + v361;
                sub_145ec0f90(v360, local_b0, v362);
                v363 = *(uint32_u *)&local_b0[12];
                v364 = (uint64_t)(v363 & 0xf) * 112;
                v365 = (uint64_t)(v363 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v360, local_b0, v350);
                v366 = *(uint32_u *)&local_b0[12];
                v367 = (uint64_t)(v366 & 0xf) * 112 + ((uint64_t)(v366 >> 4) * 1808 + *(uint64_u *)local_b0);
                v368 = *(uint8_t *)(v367 + 120);
                v369 = v364 + v365;
                v370 = *(uint8_t *)(v369 + 120);
                if (v370 >= v368) {
                    if (v370 > v368) goto L_b27;
                    if (!(*(float_u *)(v367 + 100) > *(float_u *)(v369 + 100))) goto L_b27;
                }
                v371 = (struct s_140364650_0 *)local_d0;
                v372 = *(uint32_u *)v362;
                *(uint32_u *)v362 = *(uint32_u *)v350;
                *(uint32_u *)v350 = v372;
                sub_145ec0f90(v371, local_b0, v350);
                v373 = *(uint32_u *)&local_b0[12];
                v374 = (uint64_t)(v373 & 0xf) * 112;
                v375 = (uint64_t)(v373 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v371, local_b0, a1);
                v376 = *(uint32_u *)&local_b0[12];
                v377 = (uint64_t)(v376 & 0xf) * 112 + ((uint64_t)(v376 >> 4) * 1808 + *(uint64_u *)local_b0);
                v378 = *(uint8_t *)(v377 + 120);
                v379 = v374 + v375;
                v380 = *(uint8_t *)(v379 + 120);
                if (v380 >= v378) {
                    if (v380 > v378) goto L_b27;
                    if (!(*(float_u *)(v377 + 100) > *(float_u *)(v379 + 100))) goto L_b27;
                }
                v381 = *(uint32_u *)v350;
                *(uint32_u *)v350 = *(uint32_u *)a1;
                *(uint32_u *)a1 = v381;
            L_b27:
                v382 = *(ptr_u *)local_c0;
                v383 = (struct s_140364650_0 *)local_d0;
                *(ptr_u *)&local_7c[12] = v350;
                v384 = v382 - v349;
                sub_145ec0f90(v383, local_b0, v382);
                v385 = *(uint32_u *)&local_b0[12];
                v386 = (uint64_t)(v385 & 0xf) * 112;
                v387 = (uint64_t)(v385 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v383, local_b0, v384);
                v388 = *(uint32_u *)&local_b0[12];
                v389 = (uint64_t)(v388 & 0xf) * 112 + ((uint64_t)(v388 >> 4) * 1808 + *(uint64_u *)local_b0);
                v390 = *(uint8_t *)(v389 + 120);
                v391 = v386 + v387;
                v392 = *(uint8_t *)(v391 + 120);
                if (__builtin_expect(!!(v392 >= v390), 0)) {
                    if (v392 > v390) goto L_b31;
                    if (!(*(float_u *)(v389 + 100) > *(float_u *)(v391 + 100))) goto L_b31;
                }
                v393 = *(uint32_u *)v382;
                *(uint32_u *)v382 = *(uint32_u *)v384;
                *(uint32_u *)v384 = v393;
            L_b31:
                v394 = (struct s_140364650_0 *)local_d0;
                v395 = v382 + v349;
                sub_145ec0f90(v394, local_b0, v395);
                v396 = *(uint32_u *)&local_b0[12];
                v397 = (uint64_t)(v396 & 0xf) * 112;
                v398 = (uint64_t)(v396 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v394, local_b0, v382);
                v399 = *(uint32_u *)&local_b0[12];
                v400 = (uint64_t)(v399 & 0xf) * 112 + ((uint64_t)(v399 >> 4) * 1808 + *(uint64_u *)local_b0);
                v401 = *(uint8_t *)(v400 + 120);
                v402 = v397 + v398;
                v403 = *(uint8_t *)(v402 + 120);
                if (v403 >= v401) {
                    if (v403 > v401) goto L_b39;
                    if (!(*(float_u *)(v400 + 100) > *(float_u *)(v402 + 100))) goto L_b39;
                }
                v404 = *(ptr_u *)local_c0;
                v405 = (struct s_140364650_0 *)local_d0;
                v406 = *(uint32_u *)v395;
                *(uint32_u *)v395 = *(uint32_u *)v404;
                *(uint32_u *)v404 = v406;
                sub_145ec0f90(v405, local_b0, v404);
                v407 = *(uint32_u *)&local_b0[12];
                v408 = (uint64_t)(v407 & 0xf) * 112;
                v409 = (uint64_t)(v407 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v405, local_b0, v384);
                v410 = *(uint32_u *)&local_b0[12];
                v411 = (uint64_t)(v410 & 0xf) * 112 + ((uint64_t)(v410 >> 4) * 1808 + *(uint64_u *)local_b0);
                v412 = *(uint8_t *)(v411 + 120);
                v413 = v408 + v409;
                v414 = *(uint8_t *)(v413 + 120);
                if (v414 >= v412) {
                    if (v414 > v412) goto L_b39;
                    if (!(*(float_u *)(v411 + 100) > *(float_u *)(v413 + 100))) goto L_b39;
                }
                v415 = *(ptr_u *)local_c0;
                v416 = *(uint32_u *)v415;
                *(uint32_u *)v415 = *(uint32_u *)v384;
                *(uint32_u *)v384 = v416;
            L_b39:
                v417 = *(ptr_u *)local_c8;
                v418 = (struct s_140364650_0 *)local_d0;
                v419 = v417 + (-v348 << 2);
                v420 = v417 - v361;
                sub_145ec0f90(v418, local_b0, v419);
                v421 = *(uint32_u *)&local_b0[12];
                v422 = (uint64_t)(v421 & 0xf) * 112;
                v423 = (uint64_t)(v421 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v418, local_b0, v420);
                v424 = *(uint32_u *)&local_b0[12];
                a1 = *(ptr_u *)&local_7c[12];
                v425 = (uint64_t)(v424 & 0xf) * 112 + ((uint64_t)(v424 >> 4) * 1808 + *(uint64_u *)local_b0);
                v426 = *(uint8_t *)(v425 + 120);
                v427 = v422 + v423;
                v428 = *(uint8_t *)(v427 + 120);
                if (v428 >= v426) {
                    if (v428 > v426) goto L_b43;
                    if (!(*(float_u *)(v425 + 100) > *(float_u *)(v427 + 100))) goto L_b43;
                }
                v429 = *(uint32_u *)v419;
                *(uint32_u *)v419 = *(uint32_u *)v420;
                *(uint32_u *)v420 = v429;
            L_b43:
                v430 = (struct s_140364650_0 *)local_d0;
                sub_145ec0f90(v430, local_b0, *(uint64_u *)local_c8);
                v431 = *(uint32_u *)&local_b0[12];
                v432 = (uint64_t)(v431 & 0xf) * 112;
                v433 = (uint64_t)(v431 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v430, local_b0, v419);
                v434 = *(uint32_u *)&local_b0[12];
                v435 = (uint64_t)(v434 & 0xf) * 112 + ((uint64_t)(v434 >> 4) * 1808 + *(uint64_u *)local_b0);
                v436 = *(uint8_t *)(v435 + 120);
                v437 = v432 + v433;
                v438 = *(uint8_t *)(v437 + 120);
                if (v438 >= v436) {
                    if (v438 > v436) goto L_b51;
                    if (!(*(float_u *)(v435 + 100) > *(float_u *)(v437 + 100))) goto L_b51;
                }
                v439 = *(ptr_u *)local_c8;
                v440 = (struct s_140364650_0 *)local_d0;
                v441 = *(uint32_u *)v439;
                *(uint32_u *)v439 = *(uint32_u *)v419;
                *(uint32_u *)v419 = v441;
                sub_145ec0f90(v440, local_b0, v419);
                v442 = *(uint32_u *)&local_b0[12];
                v443 = (uint64_t)(v442 & 0xf) * 112;
                v444 = (uint64_t)(v442 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v440, local_b0, v420);
                v445 = *(uint32_u *)&local_b0[12];
                v446 = (uint64_t)(v445 & 0xf) * 112 + ((uint64_t)(v445 >> 4) * 1808 + *(uint64_u *)local_b0);
                v447 = *(uint8_t *)(v446 + 120);
                v448 = v443 + v444;
                v449 = *(uint8_t *)(v448 + 120);
                if (v449 >= v447) {
                    if (v449 > v447) goto L_b51;
                    if (!(*(float_u *)(v446 + 100) > *(float_u *)(v448 + 100))) goto L_b51;
                }
                v450 = *(uint32_u *)v419;
                *(uint32_u *)v419 = *(uint32_u *)v420;
                *(uint32_u *)v420 = v450;
            L_b51:
                v451 = (struct s_140364650_0 *)local_d0;
                v452 = *(ptr_u *)local_c0;
                sub_145ec0f90(v451, local_b0, v452);
                v453 = *(uint32_u *)&local_b0[12];
                v454 = (uint64_t)(v453 & 0xf) * 112;
                v455 = (uint64_t)(v453 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v451, local_b0, a1);
                v456 = *(uint32_u *)&local_b0[12];
                v457 = (uint64_t)(v456 & 0xf) * 112 + ((uint64_t)(v456 >> 4) * 1808 + *(uint64_u *)local_b0);
                v458 = *(uint8_t *)(v457 + 120);
                v459 = v454 + v455;
                v460 = *(uint8_t *)(v459 + 120);
                if (v460 >= v458) {
                    if (v460 > v458) goto L_b55;
                    if (!(*(float_u *)(v457 + 100) > *(float_u *)(v459 + 100))) goto L_b55;
                }
                v461 = *(uint32_u *)v452;
                *(uint32_u *)v452 = *(uint32_u *)a1;
                *(uint32_u *)a1 = v461;
            L_b55:
                v462 = (struct s_140364650_0 *)local_d0;
                sub_145ec0f90(v462, local_b0, v419);
                v463 = *(uint32_u *)&local_b0[12];
                v464 = (uint64_t)(v463 & 0xf) * 112;
                v465 = (uint64_t)(v463 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v462, local_b0, v452);
                v466 = *(uint32_u *)&local_b0[12];
                v467 = (uint64_t)(v466 & 0xf) * 112 + ((uint64_t)(v466 >> 4) * 1808 + *(uint64_u *)local_b0);
                v468 = *(uint8_t *)(v467 + 120);
                v469 = v464 + v465;
                v470 = *(uint8_t *)(v469 + 120);
                if (v470 >= v468) {
                    if (v470 > v468) goto L_b63;
                    if (!(*(float_u *)(v467 + 100) > *(float_u *)(v469 + 100))) goto L_b63;
                }
                v471 = *(ptr_u *)local_c0;
                v472 = (struct s_140364650_0 *)local_d0;
                v473 = *(uint32_u *)v419;
                *(uint32_u *)v419 = *(uint32_u *)v471;
                *(uint32_u *)v471 = v473;
                sub_145ec0f90(v472, local_b0, v471);
                v474 = *(uint32_u *)&local_b0[12];
                v475 = (uint64_t)(v474 & 0xf) * 112;
                v476 = (uint64_t)(v474 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v472, local_b0, a1);
                v477 = *(uint32_u *)&local_b0[12];
                v478 = (uint64_t)(v477 & 0xf) * 112 + ((uint64_t)(v477 >> 4) * 1808 + *(uint64_u *)local_b0);
                v479 = *(uint8_t *)(v478 + 120);
                v480 = v475 + v476;
                v481 = *(uint8_t *)(v480 + 120);
                if (v481 < v479) goto L_b60;
                if (v481 > v479) goto L_b63;
                v344 = (struct s_142aacb90_32 *)(v478 + 32);
                v345 = (struct s_142aacb90_33 *)(v480 + 32);
            }
            if (v344->f0x44_f32 > v345->f0x44_f32) {
            L_b60:
                v482 = *(ptr_u *)local_c0;
                v483 = *(uint32_u *)v482;
                *(uint32_u *)v482 = *(uint32_u *)a1;
                *(uint32_u *)a1 = v483;
            }
        L_b63:
            v484 = (struct s_142aacb90_34 *)local_b8;
            v485 = *(ptr_u *)local_c0;
            for (;;) {
                v486 = v485 - 4;
                for (;;) {
                    v487 = *(uint32_u *)local_d0;
                    if (__builtin_expect(!!(v487 == 0), 0)) {
                        v488 = 0;
                    } else {
                        v489 = *(uint32_u *)v486;
                        v490 = (void *)v484->f0x60_64;
                        v491 = v487 - 1;
                        v492 = ((v489 >> 16) ^ v489) * 0x85ebca6b;
                        v493 = ((v492 >> 13) ^ v492) * 0xc2b2ae35;
                        v494 = (v493 >> 16) ^ v493;
                        v495 = (uint8_t)v494 & 0x7f;
                        v496 = v494 >> 7;
                        for (;;) {
                            v497 = v496 & v491;
                            v498 = v490 + (uint64_t)v497 * 1808;
                            v499 = *(uint128_t *)v498;
                            v500 = movemask8x16(v_eq8x16(v499, v_shuffle8x16((uint128_t)v495, (uint128_t)v495, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v500 != 0) {
                                v501 = v498 + 16;
                                v502 = (uint16_t)v500;
                                do {
                                    v503 = ctz32(v502);
                                    if (*(uint32_u *)(v501 + (uint64_t)v503 * 112) != v489) goto continue_142aad5dc;
                                    v504 = v487 << 4;
                                    v505 = v503 | (v497 << 4);
                                    if (v505 == v504) {
                                        v506 = v504;
                                        goto break_b82;
                                    }
                                    v507 = v505;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v490 + (uint64_t)(v507 >> 4) * 1808 + (v507 & 0xf)))) {
                                            v506 = v507;
                                            goto break_b82;
                                        }
                                        v508 = v507 + 1;
                                        v507 = v508;
                                    } while (v504 != v507);
                                    v506 = v504;
                                    goto break_b82;
                                continue_142aad5dc:
                                    v509 = (v502 - 1) & v502;
                                    v502 = v509;
                                } while (v502 != 0);
                            }
                            v510 = movemask8x16(v_select8x16(v499, v_neg8x16(v499), v499) & v_ne8x16(v499, 0));
                            if (v510 != 0) break;
                            v496 = v497 + 1;
                        }
                        v511 = v484->f0x5c_32;
                        if (v511 != v487 * 1392 / 100) {
                            v512 = ctz32(v510);
                            *(uint8_t *)(v498 + v512) = v495;
                            v484->f0x5c_32 = v484->f0x5c_32 + 1;
                            v513 = (v497 << 4) | v512;
                            v490 = (void *)v484->f0x60_64;
                            v514 = v484->f0x58_32 << 4;
                            if (v513 == v514) {
                                v506 = v513;
                            } else {
                                v506 = v513;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v490 + (uint64_t)(v506 >> 4) * 1808 + (v506 & 0xf)))) break;
                                    v515 = v506 + 1;
                                    if (v514 == v515) {
                                        v506 = v514;
                                        break;
                                    }
                                    v506 = v515;
                                }
                            }
                            v516 = *(uint32_u *)v486;
                            v517 = (uint64_t)(v506 & 0xf) * 112 + ((uint64_t)(v506 >> 4) * 1808 + (uint64_t)v490);
                            *(uint32_u *)(v517 + 16) = v516;
                            ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v517 + 32, (uint8_t)v516);
                            break;
                        }
                        v488 = v511;
                    }
                    sub_1456b4ee0(local_d0, v488 << 1);
                }
            break_b82:
                v518 = (uint64_t)(v506 & 0xf) * 112 + ((uint64_t)(v506 >> 4) * 1808 + (uint64_t)v490);
                for (;;) {
                    v519 = *(uint32_u *)local_d0;
                    if (__builtin_expect(!!(v519 == 0), 0)) {
                        v520 = 0;
                    } else {
                        v521 = *(uint32_u *)v485;
                        v522 = (void *)v484->f0x60_64;
                        v523 = v519 - 1;
                        v524 = ((v521 >> 16) ^ v521) * 0x85ebca6b;
                        v525 = ((v524 >> 13) ^ v524) * 0xc2b2ae35;
                        v526 = (v525 >> 16) ^ v525;
                        v527 = (uint8_t)v526 & 0x7f;
                        v528 = v526 >> 7;
                        for (;;) {
                            v529 = v528 & v523;
                            v530 = v522 + (uint64_t)v529 * 1808;
                            v531 = *(uint128_t *)v530;
                            v532 = movemask8x16(v_eq8x16(v531, v_shuffle8x16((uint128_t)v527, (uint128_t)v527, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v532 != 0) {
                                v533 = v530 + 16;
                                v534 = (uint16_t)v532;
                                do {
                                    v535 = ctz32(v534);
                                    if (*(uint32_u *)(v533 + (uint64_t)v535 * 112) != v521) goto continue_142aad70a;
                                    v536 = v519 << 4;
                                    v537 = v535 | (v529 << 4);
                                    if (__builtin_expect(!!(v537 == v536), 0)) {
                                        v538 = v536;
                                        goto break_b100;
                                    }
                                    v539 = v537;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v522 + (uint64_t)(v539 >> 4) * 1808 + (v539 & 0xf)))) {
                                            v538 = v539;
                                            goto break_b100;
                                        }
                                        v540 = v539 + 1;
                                        v539 = v540;
                                    } while (v536 != v539);
                                    v538 = v536;
                                    goto break_b100;
                                continue_142aad70a:
                                    v541 = (v534 - 1) & v534;
                                    v534 = v541;
                                } while (v534 != 0);
                            }
                            v542 = movemask8x16(v_select8x16(v531, v_neg8x16(v531), v531) & v_ne8x16(v531, 0));
                            if (v542 != 0) break;
                            v528 = v529 + 1;
                        }
                        v543 = v484->f0x5c_32;
                        if (__builtin_expect(!!(v543 != v519 * 1392 / 100), 1)) {
                            v544 = ctz32(v542);
                            *(uint8_t *)(v530 + v544) = v527;
                            v484->f0x5c_32 = v484->f0x5c_32 + 1;
                            v545 = (v529 << 4) | v544;
                            v522 = (void *)v484->f0x60_64;
                            v546 = v484->f0x58_32 << 4;
                            if (v545 == v546) {
                                v538 = v545;
                            } else {
                                v538 = v545;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v522 + (uint64_t)(v538 >> 4) * 1808 + (v538 & 0xf)))) break;
                                    v547 = v538 + 1;
                                    if (v546 == v547) {
                                        v538 = v546;
                                        break;
                                    }
                                    v538 = v547;
                                }
                            }
                            v548 = *(uint32_u *)v485;
                            v549 = (uint64_t)(v538 & 0xf) * 112 + ((uint64_t)(v538 >> 4) * 1808 + (uint64_t)v522);
                            *(uint32_u *)(v549 + 16) = v548;
                            ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v549 + 32, (uint8_t)v548);
                            break;
                        }
                        v520 = v543;
                    }
                    sub_1456b4ee0(local_d0, v520 << 1);
                }
            break_b100:
                v550 = (uint64_t)(v538 & 0xf) * 112 + ((uint64_t)(v538 >> 4) * 1808 + (uint64_t)v522);
                v551 = *(uint8_t *)(v550 + 120);
                v552 = *(uint8_t *)(v518 + 120);
                if (v552 >= v551) {
                    if (v552 <= v551) {
                        if (*(float_u *)(v550 + 100) > *(float_u *)(v518 + 100)) break;
                    }
                    for (;;) {
                        v553 = *(uint32_u *)local_d0;
                        if (__builtin_expect(!!(v553 == 0), 0)) {
                            v554 = 0;
                        } else {
                            v555 = *(uint32_u *)v485;
                            v556 = (void *)v484->f0x60_64;
                            v557 = v553 - 1;
                            v558 = ((v555 >> 16) ^ v555) * 0x85ebca6b;
                            v559 = ((v558 >> 13) ^ v558) * 0xc2b2ae35;
                            v560 = (v559 >> 16) ^ v559;
                            v561 = (uint8_t)v560 & 0x7f;
                            v562 = v560 >> 7;
                            for (;;) {
                                v563 = v562 & v557;
                                v564 = v556 + (uint64_t)v563 * 1808;
                                v565 = *(uint128_t *)v564;
                                v566 = movemask8x16(v_eq8x16(v565, v_shuffle8x16((uint128_t)v561, (uint128_t)v561, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v566 != 0) {
                                    v567 = v564 + 16;
                                    v568 = (uint16_t)v566;
                                    do {
                                        v569 = ctz32(v568);
                                        if (*(uint32_u *)(v567 + (uint64_t)v569 * 112) != v555) goto continue_142aad85d;
                                        v570 = v553 << 4;
                                        v571 = v569 | (v563 << 4);
                                        if (v571 == v570) {
                                            v572 = v570;
                                            goto break_b120;
                                        }
                                        v573 = v571;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v556 + (uint64_t)(v573 >> 4) * 1808 + (v573 & 0xf)))) {
                                                v572 = v573;
                                                goto break_b120;
                                            }
                                            v574 = v573 + 1;
                                            v573 = v574;
                                        } while (v570 != v573);
                                        v572 = v570;
                                        goto break_b120;
                                    continue_142aad85d:
                                        v575 = (v568 - 1) & v568;
                                        v568 = v575;
                                    } while (v568 != 0);
                                }
                                v576 = movemask8x16(v_select8x16(v565, v_neg8x16(v565), v565) & v_ne8x16(v565, 0));
                                if (v576 != 0) break;
                                v562 = v563 + 1;
                            }
                            v577 = v484->f0x5c_32;
                            if (v577 != v553 * 1392 / 100) {
                                v578 = ctz32(v576);
                                *(uint8_t *)(v564 + v578) = v561;
                                v484->f0x5c_32 = v484->f0x5c_32 + 1;
                                v579 = (v563 << 4) | v578;
                                v556 = (void *)v484->f0x60_64;
                                v580 = v484->f0x58_32 << 4;
                                if (v579 == v580) {
                                    v572 = v579;
                                } else {
                                    v572 = v579;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v556 + (uint64_t)(v572 >> 4) * 1808 + (v572 & 0xf)))) break;
                                        v581 = v572 + 1;
                                        if (v580 == v581) {
                                            v572 = v580;
                                            break;
                                        }
                                        v572 = v581;
                                    }
                                }
                                v582 = *(uint32_u *)v485;
                                v583 = (uint64_t)(v572 & 0xf) * 112 + ((uint64_t)(v572 >> 4) * 1808 + (uint64_t)v556);
                                *(uint32_u *)(v583 + 16) = v582;
                                ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v583 + 32, (uint8_t)v582);
                                break;
                            }
                            v554 = v577;
                        }
                        sub_1456b4ee0(local_d0, v554 << 1);
                    }
                break_b120:
                    v584 = (uint64_t)(v572 & 0xf) * 112 + ((uint64_t)(v572 >> 4) * 1808 + (uint64_t)v556);
                    for (;;) {
                        v585 = *(uint32_u *)local_d0;
                        if (__builtin_expect(!!(v585 == 0), 0)) {
                            v586 = 0;
                        } else {
                            v587 = *(uint32_u *)v486;
                            v588 = (void *)v484->f0x60_64;
                            v589 = v585 - 1;
                            v590 = ((v587 >> 16) ^ v587) * 0x85ebca6b;
                            v591 = ((v590 >> 13) ^ v590) * 0xc2b2ae35;
                            v592 = (v591 >> 16) ^ v591;
                            v593 = (uint8_t)v592 & 0x7f;
                            v594 = v592 >> 7;
                            for (;;) {
                                v595 = v594 & v589;
                                v596 = v588 + (uint64_t)v595 * 1808;
                                v597 = *(uint128_t *)v596;
                                v598 = movemask8x16(v_eq8x16(v597, v_shuffle8x16((uint128_t)v593, (uint128_t)v593, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v598 != 0), 1)) {
                                    v599 = v596 + 16;
                                    v600 = (uint16_t)v598;
                                    do {
                                        v601 = ctz32(v600);
                                        if (*(uint32_u *)(v599 + (uint64_t)v601 * 112) != v587) goto continue_142aad987;
                                        v602 = v585 << 4;
                                        v603 = v601 | (v595 << 4);
                                        if (__builtin_expect(!!(v603 == v602), 0)) {
                                            v604 = v602;
                                            goto break_b138;
                                        }
                                        v605 = v603;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v588 + (uint64_t)(v605 >> 4) * 1808 + (v605 & 0xf)))) {
                                                v604 = v605;
                                                goto break_b138;
                                            }
                                            v606 = v605 + 1;
                                            v605 = v606;
                                        } while (v602 != v605);
                                        v604 = v602;
                                        goto break_b138;
                                    continue_142aad987:
                                        v607 = (v600 - 1) & v600;
                                        v600 = v607;
                                    } while (v600 != 0);
                                }
                                v608 = movemask8x16(v_select8x16(v597, v_neg8x16(v597), v597) & v_ne8x16(v597, 0));
                                if (v608 != 0) break;
                                v594 = v595 + 1;
                            }
                            v609 = v484->f0x5c_32;
                            if (__builtin_expect(!!(v609 != v585 * 1392 / 100), 1)) {
                                v610 = ctz32(v608);
                                *(uint8_t *)(v596 + v610) = v593;
                                v484->f0x5c_32 = v484->f0x5c_32 + 1;
                                v611 = (v595 << 4) | v610;
                                v588 = (void *)v484->f0x60_64;
                                v612 = v484->f0x58_32 << 4;
                                if (v611 == v612) {
                                    v604 = v611;
                                } else {
                                    v604 = v611;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v588 + (uint64_t)(v604 >> 4) * 1808 + (v604 & 0xf)))) break;
                                        v613 = v604 + 1;
                                        if (v612 == v613) {
                                            v604 = v612;
                                            break;
                                        }
                                        v604 = v613;
                                    }
                                }
                                v614 = *(uint32_u *)v486;
                                v615 = (uint64_t)(v604 & 0xf) * 112 + ((uint64_t)(v604 >> 4) * 1808 + (uint64_t)v588);
                                *(uint32_u *)(v615 + 16) = v614;
                                ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v615 + 32, (uint8_t)v614);
                                break;
                            }
                            v586 = v609;
                        }
                        sub_1456b4ee0(local_d0, v586 << 1);
                    }
                break_b138:
                    v616 = (uint64_t)(v604 & 0xf) * 112 + ((uint64_t)(v604 >> 4) * 1808 + (uint64_t)v588);
                    v617 = *(uint8_t *)(v616 + 120);
                    v618 = *(uint8_t *)(v584 + 120);
                    if (v618 >= v617) {
                        if (v618 > v617) goto continue_b141;
                        if (*(float_u *)(v616 + 100) > *(float_u *)(v584 + 100)) break;
                        goto continue_b141;
                    }
                }
                break;
            continue_b141:
                if ((uint64_t)v486 <= *(uint64_u *)&local_b0[24]) {
                    v485 = v486;
                    break;
                }
                v485 = v486;
            }
            *(ptr_u *)local_c8 = v485;
            v619 = *(uint64_u *)local_c0 + 4;
            if (v619 < *(uint64_u *)&local_b0[32]) {
                for (;;) {
                continue_b165:
                    v620 = *(uint32_u *)local_d0;
                    if (!(v620 == 0)) {
                        v622 = *(uint32_u *)v619;
                        v623 = (void *)v484->f0x60_64;
                        v624 = v620 - 1;
                        v625 = ((v622 >> 16) ^ v622) * 0x85ebca6b;
                        v626 = ((v625 >> 13) ^ v625) * 0xc2b2ae35;
                        v627 = (v626 >> 16) ^ v626;
                        v628 = (uint8_t)v627 & 0x7f;
                        v629 = v627 >> 7;
                        for (;;) {
                            v630 = v629 & v624;
                            v631 = v623 + (uint64_t)v630 * 1808;
                            v632 = *(uint128_t *)v631;
                            v633 = movemask8x16(v_eq8x16(v632, v_shuffle8x16((uint128_t)v628, (uint128_t)v628, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v633 != 0) {
                                v634 = v631 + 16;
                                v635 = (uint16_t)v633;
                                do {
                                    v636 = ctz32(v635);
                                    if (*(uint32_u *)(v634 + (uint64_t)v636 * 112) != v622) goto continue_142aadcf8;
                                    v637 = v620 << 4;
                                    v638 = v636 | (v630 << 4);
                                    if (v638 == v637) {
                                        v639 = v637;
                                        goto break_b178;
                                    }
                                    v640 = v638;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v623 + (uint64_t)(v640 >> 4) * 1808 + (v640 & 0xf)))) {
                                            v639 = v640;
                                            goto break_b178;
                                        }
                                        v641 = v640 + 1;
                                        v640 = v641;
                                    } while (v637 != v640);
                                    v639 = v637;
                                    goto break_b178;
                                continue_142aadcf8:
                                    v642 = (v635 - 1) & v635;
                                    v635 = v642;
                                } while (v635 != 0);
                            }
                            v643 = movemask8x16(v_select8x16(v632, v_neg8x16(v632), v632) & v_ne8x16(v632, 0));
                            if (v643 == 0) goto continue_142aadd11;
                            v644 = v484->f0x5c_32;
                            if (v644 == v620 * 1392 / 100) {
                                v645 = v644;
                                sub_1456b4ee0(local_d0, v645 << 1);
                                goto continue_b165;
                            }
                            v646 = ctz32(v643);
                            *(uint8_t *)(v631 + v646) = v628;
                            v484->f0x5c_32 = v484->f0x5c_32 + 1;
                            v647 = (v630 << 4) | v646;
                            v623 = (void *)v484->f0x60_64;
                            v648 = v484->f0x58_32 << 4;
                            if (v647 == v648) {
                                v639 = v647;
                            } else {
                                v639 = v647;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v623 + (uint64_t)(v639 >> 4) * 1808 + (v639 & 0xf)))) break;
                                    v649 = v639 + 1;
                                    if (v648 == v649) {
                                        v639 = v648;
                                        break;
                                    }
                                    v639 = v649;
                                }
                            }
                            v650 = *(uint32_u *)v619;
                            v651 = (uint64_t)(v639 & 0xf) * 112 + ((uint64_t)(v639 >> 4) * 1808 + (uint64_t)v623);
                            *(uint32_u *)(v651 + 16) = v650;
                            ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v651 + 32, (uint8_t)v650);
                            break;
                        continue_142aadd11:
                            v629 = v630 + 1;
                        }
                    break_b178:
                        v652 = (uint64_t)(v639 & 0xf) * 112 + ((uint64_t)(v639 >> 4) * 1808 + (uint64_t)v623);
                        for (;;) {
                            v653 = *(uint32_u *)local_d0;
                            if (v653 == 0) {
                                v654 = 0;
                            } else {
                                v655 = (void *)v484->f0x60_64;
                                v656 = v653 - 1;
                                v657 = *(uint32_u *)*(uint64_u *)local_c8;
                                v658 = ((v657 >> 16) ^ v657) * 0x85ebca6b;
                                v659 = ((v658 >> 13) ^ v658) * 0xc2b2ae35;
                                v660 = (v659 >> 16) ^ v659;
                                v661 = (uint8_t)v660 & 0x7f;
                                v662 = v660 >> 7;
                                for (;;) {
                                    v663 = v662 & v656;
                                    v664 = v655 + (uint64_t)v663 * 1808;
                                    v665 = *(uint128_t *)v664;
                                    v666 = movemask8x16(v_eq8x16(v665, v_shuffle8x16((uint128_t)v661, (uint128_t)v661, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v666 != 0) {
                                        v667 = v664 + 16;
                                        v668 = (uint16_t)v666;
                                        do {
                                            v669 = ctz32(v668);
                                            if (*(uint32_u *)(v667 + (uint64_t)v669 * 112) != v657) goto continue_142aaddf4;
                                            v670 = v653 << 4;
                                            v671 = v669 | (v663 << 4);
                                            if (v671 == v670) {
                                                v672 = v670;
                                                goto break_b196;
                                            }
                                            v673 = v671;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v655 + (uint64_t)(v673 >> 4) * 1808 + (v673 & 0xf)))) {
                                                    v672 = v673;
                                                    goto break_b196;
                                                }
                                                v674 = v673 + 1;
                                                v673 = v674;
                                            } while (v670 != v673);
                                            v672 = v670;
                                            goto break_b196;
                                        continue_142aaddf4:
                                            v675 = (v668 - 1) & v668;
                                            v668 = v675;
                                        } while (v668 != 0);
                                    }
                                    v676 = movemask8x16(v_select8x16(v665, v_neg8x16(v665), v665) & v_ne8x16(v665, 0));
                                    if (v676 != 0) break;
                                    v662 = v663 + 1;
                                }
                                v677 = v484->f0x5c_32;
                                if (v677 != v653 * 1392 / 100) {
                                    v678 = ctz32(v676);
                                    *(uint8_t *)(v664 + v678) = v661;
                                    v484->f0x5c_32 = v484->f0x5c_32 + 1;
                                    v679 = (v663 << 4) | v678;
                                    v655 = (void *)v484->f0x60_64;
                                    v680 = v484->f0x58_32 << 4;
                                    if (v679 == v680) {
                                        v672 = v679;
                                    } else {
                                        v672 = v679;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v655 + (uint64_t)(v672 >> 4) * 1808 + (v672 & 0xf)))) break;
                                            v681 = v672 + 1;
                                            if (v680 == v681) {
                                                v672 = v680;
                                                break;
                                            }
                                            v672 = v681;
                                        }
                                    }
                                    v682 = *(uint32_u *)*(uint64_u *)local_c8;
                                    v683 = (uint64_t)(v672 & 0xf) * 112 + ((uint64_t)(v672 >> 4) * 1808 + (uint64_t)v655);
                                    *(uint32_u *)(v683 + 16) = v682;
                                    ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v683 + 32, (uint8_t)v682);
                                    break;
                                }
                                v654 = v677;
                            }
                            sub_1456b4ee0(local_d0, v654 << 1);
                        }
                    break_b196:
                        v684 = (uint64_t)(v672 & 0xf) * 112 + ((uint64_t)(v672 >> 4) * 1808 + (uint64_t)v655);
                        v685 = *(uint8_t *)(v684 + 120);
                        v686 = *(uint8_t *)(v652 + 120);
                        if (v686 < v685) break;
                        if (v686 <= v685) {
                            if (*(float_u *)(v684 + 100) > *(float_u *)(v652 + 100)) break;
                        }
                        for (;;) {
                            v687 = *(uint32_u *)local_d0;
                            if (v687 == 0) {
                                v688 = 0;
                            } else {
                                v689 = (void *)v484->f0x60_64;
                                v690 = v687 - 1;
                                v691 = *(uint32_u *)*(uint64_u *)local_c8;
                                v692 = ((v691 >> 16) ^ v691) * 0x85ebca6b;
                                v693 = ((v692 >> 13) ^ v692) * 0xc2b2ae35;
                                v694 = (v693 >> 16) ^ v693;
                                v695 = (uint8_t)v694 & 0x7f;
                                v696 = v694 >> 7;
                                for (;;) {
                                    v697 = v696 & v690;
                                    v698 = v689 + (uint64_t)v697 * 1808;
                                    v699 = *(uint128_t *)v698;
                                    v700 = movemask8x16(v_eq8x16(v699, v_shuffle8x16((uint128_t)v695, (uint128_t)v695, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v700 != 0) {
                                        v701 = v698 + 16;
                                        v702 = (uint16_t)v700;
                                        do {
                                            v703 = ctz32(v702);
                                            if (*(uint32_u *)(v701 + (uint64_t)v703 * 112) != v691) goto continue_142aadf41;
                                            v704 = v687 << 4;
                                            v705 = v703 | (v697 << 4);
                                            if (v705 == v704) {
                                                v706 = v704;
                                                goto break_b216;
                                            }
                                            v707 = v705;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v689 + (uint64_t)(v707 >> 4) * 1808 + (v707 & 0xf)))) {
                                                    v706 = v707;
                                                    goto break_b216;
                                                }
                                                v708 = v707 + 1;
                                                v707 = v708;
                                            } while (v704 != v707);
                                            v706 = v704;
                                            goto break_b216;
                                        continue_142aadf41:
                                            v709 = (v702 - 1) & v702;
                                            v702 = v709;
                                        } while (v702 != 0);
                                    }
                                    v710 = movemask8x16(v_select8x16(v699, v_neg8x16(v699), v699) & v_ne8x16(v699, 0));
                                    if (v710 != 0) break;
                                    v696 = v697 + 1;
                                }
                                v711 = v484->f0x5c_32;
                                if (v711 != v687 * 1392 / 100) {
                                    v712 = ctz32(v710);
                                    *(uint8_t *)(v698 + v712) = v695;
                                    v484->f0x5c_32 = v484->f0x5c_32 + 1;
                                    v713 = (v697 << 4) | v712;
                                    v689 = (void *)v484->f0x60_64;
                                    v714 = v484->f0x58_32 << 4;
                                    if (v713 == v714) {
                                        v706 = v713;
                                    } else {
                                        v706 = v713;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v689 + (uint64_t)(v706 >> 4) * 1808 + (v706 & 0xf)))) break;
                                            v715 = v706 + 1;
                                            if (v714 == v715) {
                                                v706 = v714;
                                                break;
                                            }
                                            v706 = v715;
                                        }
                                    }
                                    v716 = *(uint32_u *)*(uint64_u *)local_c8;
                                    v717 = (uint64_t)(v706 & 0xf) * 112 + ((uint64_t)(v706 >> 4) * 1808 + (uint64_t)v689);
                                    *(uint32_u *)(v717 + 16) = v716;
                                    ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v717 + 32, (uint8_t)v716);
                                    break;
                                }
                                v688 = v711;
                            }
                            sub_1456b4ee0(local_d0, v688 << 1);
                        }
                    break_b216:
                        v718 = (uint64_t)(v706 & 0xf) * 112 + ((uint64_t)(v706 >> 4) * 1808 + (uint64_t)v689);
                        for (;;) {
                            v719 = *(uint32_u *)local_d0;
                            if (v719 == 0) {
                                v720 = 0;
                            } else {
                                v721 = *(uint32_u *)v619;
                                v722 = (void *)v484->f0x60_64;
                                v723 = v719 - 1;
                                v724 = ((v721 >> 16) ^ v721) * 0x85ebca6b;
                                v725 = ((v724 >> 13) ^ v724) * 0xc2b2ae35;
                                v726 = (v725 >> 16) ^ v725;
                                v727 = (uint8_t)v726 & 0x7f;
                                v728 = v726 >> 7;
                                for (;;) {
                                    v729 = v728 & v723;
                                    v730 = v722 + (uint64_t)v729 * 1808;
                                    v731 = *(uint128_t *)v730;
                                    v732 = movemask8x16(v_eq8x16(v731, v_shuffle8x16((uint128_t)v727, (uint128_t)v727, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v732 != 0) {
                                        v733 = v730 + 16;
                                        v734 = (uint16_t)v732;
                                        do {
                                            v735 = ctz32(v734);
                                            if (*(uint32_u *)(v733 + (uint64_t)v735 * 112) != v721) goto continue_142aae069;
                                            v736 = v719 << 4;
                                            v737 = v735 | (v729 << 4);
                                            if (v737 == v736) {
                                                v738 = v736;
                                                goto break_b234;
                                            }
                                            v739 = v737;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v722 + (uint64_t)(v739 >> 4) * 1808 + (v739 & 0xf)))) {
                                                    v738 = v739;
                                                    goto break_b234;
                                                }
                                                v740 = v739 + 1;
                                                v739 = v740;
                                            } while (v736 != v739);
                                            v738 = v736;
                                            goto break_b234;
                                        continue_142aae069:
                                            v741 = (v734 - 1) & v734;
                                            v734 = v741;
                                        } while (v734 != 0);
                                    }
                                    v742 = movemask8x16(v_select8x16(v731, v_neg8x16(v731), v731) & v_ne8x16(v731, 0));
                                    if (v742 != 0) break;
                                    v728 = v729 + 1;
                                }
                                v743 = v484->f0x5c_32;
                                if (v743 != v719 * 1392 / 100) {
                                    v744 = ctz32(v742);
                                    *(uint8_t *)(v730 + v744) = v727;
                                    v484->f0x5c_32 = v484->f0x5c_32 + 1;
                                    v745 = (v729 << 4) | v744;
                                    v722 = (void *)v484->f0x60_64;
                                    v746 = v484->f0x58_32 << 4;
                                    if (v745 == v746) {
                                        v738 = v745;
                                    } else {
                                        v738 = v745;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v722 + (uint64_t)(v738 >> 4) * 1808 + (v738 & 0xf)))) break;
                                            v747 = v738 + 1;
                                            if (v746 == v747) {
                                                v738 = v746;
                                                break;
                                            }
                                            v738 = v747;
                                        }
                                    }
                                    v748 = *(uint32_u *)v619;
                                    v749 = (uint64_t)(v738 & 0xf) * 112 + ((uint64_t)(v738 >> 4) * 1808 + (uint64_t)v722);
                                    *(uint32_u *)(v749 + 16) = v748;
                                    ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v749 + 32, (uint8_t)v748);
                                    break;
                                }
                                v720 = v743;
                            }
                            sub_1456b4ee0(local_d0, v720 << 1);
                        }
                    break_b234:
                        v750 = (uint64_t)(v738 & 0xf) * 112 + ((uint64_t)(v738 >> 4) * 1808 + (uint64_t)v722);
                        v751 = *(uint8_t *)(v750 + 120);
                        v752 = *(uint8_t *)(v718 + 120);
                        if (v752 < v751) break;
                        v753 = *(uint64_u *)&local_b0[32];
                        if (v752 <= v751) {
                            if (*(float_u *)(v750 + 100) > *(float_u *)(v718 + 100)) break;
                        }
                        v619 = v619 + 4;
                        if (v619 >= v753) break;
                    } else {
                        v621 = 0;
                        sub_1456b4ee0(local_d0, v621 << 1);
                    }
                }
            }
            *(uint64_u *)local_c0 = v619;
            v754 = *(ptr_u *)local_c8;
            for (;;) {
                if (v619 < *(uint64_u *)&local_b0[32]) {
                    for (;;) {
                        v755 = *(uint32_u *)local_d0;
                        if (v755 == 0) {
                            v756 = 0;
                        } else {
                            v757 = (void *)v484->f0x60_64;
                            v758 = v755 - 1;
                            v759 = *(uint32_u *)*(uint64_u *)local_c8;
                            v760 = ((v759 >> 16) ^ v759) * 0x85ebca6b;
                            v761 = ((v760 >> 13) ^ v760) * 0xc2b2ae35;
                            v762 = (v761 >> 16) ^ v761;
                            v763 = (uint8_t)v762 & 0x7f;
                            v764 = v762 >> 7;
                            for (;;) {
                                v765 = v764 & v758;
                                v766 = v757 + (uint64_t)v765 * 1808;
                                v767 = *(uint128_t *)v766;
                                v768 = movemask8x16(v_eq8x16(v767, v_shuffle8x16((uint128_t)v763, (uint128_t)v763, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v768 != 0) {
                                    v769 = v766 + 16;
                                    v770 = (uint16_t)v768;
                                    do {
                                        v771 = ctz32(v770);
                                        if (*(uint32_u *)(v769 + (uint64_t)v771 * 112) != v759) goto continue_142aae414;
                                        v772 = v755 << 4;
                                        v773 = v771 | (v765 << 4);
                                        if (v773 == v772) {
                                            v774 = v772;
                                            goto break_b281;
                                        }
                                        v775 = v773;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v757 + (uint64_t)(v775 >> 4) * 1808 + (v775 & 0xf)))) {
                                                v774 = v775;
                                                goto break_b281;
                                            }
                                            v776 = v775 + 1;
                                            v775 = v776;
                                        } while (v772 != v775);
                                        v774 = v772;
                                        goto break_b281;
                                    continue_142aae414:
                                        v777 = (v770 - 1) & v770;
                                        v770 = v777;
                                    } while (v770 != 0);
                                }
                                v778 = movemask8x16(v_select8x16(v767, v_neg8x16(v767), v767) & v_ne8x16(v767, 0));
                                if (v778 != 0) break;
                                v764 = v765 + 1;
                            }
                            v779 = v484->f0x5c_32;
                            if (v779 != v755 * 1392 / 100) {
                                v780 = ctz32(v778);
                                *(uint8_t *)(v766 + v780) = v763;
                                v484->f0x5c_32 = v484->f0x5c_32 + 1;
                                v781 = (v765 << 4) | v780;
                                v757 = (void *)v484->f0x60_64;
                                v782 = v484->f0x58_32 << 4;
                                if (v781 == v782) {
                                    v774 = v781;
                                } else {
                                    v774 = v781;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v757 + (uint64_t)(v774 >> 4) * 1808 + (v774 & 0xf)))) break;
                                        v783 = v774 + 1;
                                        if (v782 == v783) {
                                            v774 = v782;
                                            break;
                                        }
                                        v774 = v783;
                                    }
                                }
                                v784 = *(uint32_u *)*(uint64_u *)local_c8;
                                v785 = (uint64_t)(v774 & 0xf) * 112 + ((uint64_t)(v774 >> 4) * 1808 + (uint64_t)v757);
                                *(uint32_u *)(v785 + 16) = v784;
                                ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v785 + 32, (uint8_t)v784);
                                break;
                            }
                            v756 = v779;
                        }
                        sub_1456b4ee0(local_d0, v756 << 1);
                    }
                break_b281:
                    v786 = (uint64_t)(v774 & 0xf) * 112 + ((uint64_t)(v774 >> 4) * 1808 + (uint64_t)v757);
                    for (;;) {
                        v787 = *(uint32_u *)local_d0;
                        if (v787 == 0) {
                            v788 = 0;
                        } else {
                            v789 = *(uint32_u *)v619;
                            v790 = (void *)v484->f0x60_64;
                            v791 = v787 - 1;
                            v792 = ((v789 >> 16) ^ v789) * 0x85ebca6b;
                            v793 = ((v792 >> 13) ^ v792) * 0xc2b2ae35;
                            v794 = (v793 >> 16) ^ v793;
                            v795 = (uint8_t)v794 & 0x7f;
                            v796 = v794 >> 7;
                            for (;;) {
                                v797 = v796 & v791;
                                v798 = v790 + (uint64_t)v797 * 1808;
                                v799 = *(uint128_t *)v798;
                                v800 = movemask8x16(v_eq8x16(v799, v_shuffle8x16((uint128_t)v795, (uint128_t)v795, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v800 != 0) {
                                    v801 = v798 + 16;
                                    v802 = (uint16_t)v800;
                                    do {
                                        v803 = ctz32(v802);
                                        if (*(uint32_u *)(v801 + (uint64_t)v803 * 112) != v789) goto continue_142aae53e;
                                        v804 = v787 << 4;
                                        v805 = v803 | (v797 << 4);
                                        if (v805 == v804) {
                                            v806 = v804;
                                            goto break_b299;
                                        }
                                        v807 = v805;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v790 + (uint64_t)(v807 >> 4) * 1808 + (v807 & 0xf)))) {
                                                v806 = v807;
                                                goto break_b299;
                                            }
                                            v808 = v807 + 1;
                                            v807 = v808;
                                        } while (v804 != v807);
                                        v806 = v804;
                                        goto break_b299;
                                    continue_142aae53e:
                                        v809 = (v802 - 1) & v802;
                                        v802 = v809;
                                    } while (v802 != 0);
                                }
                                v810 = movemask8x16(v_select8x16(v799, v_neg8x16(v799), v799) & v_ne8x16(v799, 0));
                                if (v810 != 0) break;
                                v796 = v797 + 1;
                            }
                            v811 = v484->f0x5c_32;
                            if (v811 != v787 * 1392 / 100) {
                                v812 = ctz32(v810);
                                *(uint8_t *)(v798 + v812) = v795;
                                v484->f0x5c_32 = v484->f0x5c_32 + 1;
                                v813 = (v797 << 4) | v812;
                                v790 = (void *)v484->f0x60_64;
                                v814 = v484->f0x58_32 << 4;
                                if (v813 == v814) {
                                    v806 = v813;
                                } else {
                                    v806 = v813;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v790 + (uint64_t)(v806 >> 4) * 1808 + (v806 & 0xf)))) break;
                                        v815 = v806 + 1;
                                        if (v814 == v815) {
                                            v806 = v814;
                                            break;
                                        }
                                        v806 = v815;
                                    }
                                }
                                v816 = *(uint32_u *)v619;
                                v817 = (uint64_t)(v806 & 0xf) * 112 + ((uint64_t)(v806 >> 4) * 1808 + (uint64_t)v790);
                                *(uint32_u *)(v817 + 16) = v816;
                                ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v817 + 32, (uint8_t)v816);
                                break;
                            }
                            v788 = v811;
                        }
                        sub_1456b4ee0(local_d0, v788 << 1);
                    }
                break_b299:
                    v818 = (uint64_t)(v806 & 0xf) * 112 + ((uint64_t)(v806 >> 4) * 1808 + (uint64_t)v790);
                    v819 = *(uint8_t *)(v818 + 120);
                    v820 = *(uint8_t *)(v786 + 120);
                    if (v820 < v819) {
                        v619 = v619 + 4;
                        continue;
                    }
                    if (v820 <= v819) {
                        if (*(float_u *)(v818 + 100) > *(float_u *)(v786 + 100)) {
                            v619 = v619 + 4;
                            continue;
                        }
                    }
                    for (;;) {
                        v821 = *(uint32_u *)local_d0;
                        if (v821 == 0) {
                            v822 = 0;
                        } else {
                            v823 = *(uint32_u *)v619;
                            v824 = (void *)v484->f0x60_64;
                            v825 = v821 - 1;
                            v826 = ((v823 >> 16) ^ v823) * 0x85ebca6b;
                            v827 = ((v826 >> 13) ^ v826) * 0xc2b2ae35;
                            v828 = (v827 >> 16) ^ v827;
                            v829 = (uint8_t)v828 & 0x7f;
                            v830 = v828 >> 7;
                            for (;;) {
                                v831 = v830 & v825;
                                v832 = v824 + (uint64_t)v831 * 1808;
                                v833 = *(uint128_t *)v832;
                                v834 = movemask8x16(v_eq8x16(v833, v_shuffle8x16((uint128_t)v829, (uint128_t)v829, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v834 != 0) {
                                    v835 = v832 + 16;
                                    v836 = (uint16_t)v834;
                                    do {
                                        v837 = ctz32(v836);
                                        if (*(uint32_u *)(v835 + (uint64_t)v837 * 112) != v823) goto continue_142aae687;
                                        v838 = v821 << 4;
                                        v839 = v837 | (v831 << 4);
                                        if (v839 == v838) {
                                            v840 = v838;
                                            goto break_b319;
                                        }
                                        v841 = v839;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v824 + (uint64_t)(v841 >> 4) * 1808 + (v841 & 0xf)))) {
                                                v840 = v841;
                                                goto break_b319;
                                            }
                                            v842 = v841 + 1;
                                            v841 = v842;
                                        } while (v838 != v841);
                                        v840 = v838;
                                        goto break_b319;
                                    continue_142aae687:
                                        v843 = (v836 - 1) & v836;
                                        v836 = v843;
                                    } while (v836 != 0);
                                }
                                v844 = movemask8x16(v_select8x16(v833, v_neg8x16(v833), v833) & v_ne8x16(v833, 0));
                                if (v844 != 0) break;
                                v830 = v831 + 1;
                            }
                            v845 = v484->f0x5c_32;
                            if (v845 != v821 * 1392 / 100) {
                                v846 = ctz32(v844);
                                *(uint8_t *)(v832 + v846) = v829;
                                v484->f0x5c_32 = v484->f0x5c_32 + 1;
                                v847 = (v831 << 4) | v846;
                                v824 = (void *)v484->f0x60_64;
                                v848 = v484->f0x58_32 << 4;
                                if (v847 == v848) {
                                    v840 = v847;
                                } else {
                                    v840 = v847;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v824 + (uint64_t)(v840 >> 4) * 1808 + (v840 & 0xf)))) break;
                                        v849 = v840 + 1;
                                        if (v848 == v849) {
                                            v840 = v848;
                                            break;
                                        }
                                        v840 = v849;
                                    }
                                }
                                v850 = *(uint32_u *)v619;
                                v851 = (uint64_t)(v840 & 0xf) * 112 + ((uint64_t)(v840 >> 4) * 1808 + (uint64_t)v824);
                                *(uint32_u *)(v851 + 16) = v850;
                                ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v851 + 32, (uint8_t)v850);
                                break;
                            }
                            v822 = v845;
                        }
                        sub_1456b4ee0(local_d0, v822 << 1);
                    }
                break_b319:
                    v852 = (uint64_t)(v840 & 0xf) * 112 + ((uint64_t)(v840 >> 4) * 1808 + (uint64_t)v824);
                    for (;;) {
                        v853 = *(uint32_u *)local_d0;
                        if (v853 == 0) {
                            v854 = 0;
                        } else {
                            v855 = (void *)v484->f0x60_64;
                            v856 = v853 - 1;
                            v857 = *(uint32_u *)*(uint64_u *)local_c8;
                            v858 = ((v857 >> 16) ^ v857) * 0x85ebca6b;
                            v859 = ((v858 >> 13) ^ v858) * 0xc2b2ae35;
                            v860 = (v859 >> 16) ^ v859;
                            v861 = (uint8_t)v860 & 0x7f;
                            v862 = v860 >> 7;
                            for (;;) {
                                v863 = v862 & v856;
                                v864 = v855 + (uint64_t)v863 * 1808;
                                v865 = *(uint128_t *)v864;
                                v866 = movemask8x16(v_eq8x16(v865, v_shuffle8x16((uint128_t)v861, (uint128_t)v861, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v866 != 0) {
                                    v867 = v864 + 16;
                                    v868 = (uint16_t)v866;
                                    do {
                                        v869 = ctz32(v868);
                                        if (*(uint32_u *)(v867 + (uint64_t)v869 * 112) != v857) goto continue_142aae7b5;
                                        v870 = v853 << 4;
                                        v871 = v869 | (v863 << 4);
                                        if (v871 == v870) {
                                            v872 = v870;
                                            goto break_b337;
                                        }
                                        v873 = v871;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v855 + (uint64_t)(v873 >> 4) * 1808 + (v873 & 0xf)))) {
                                                v872 = v873;
                                                goto break_b337;
                                            }
                                            v874 = v873 + 1;
                                            v873 = v874;
                                        } while (v870 != v873);
                                        v872 = v870;
                                        goto break_b337;
                                    continue_142aae7b5:
                                        v875 = (v868 - 1) & v868;
                                        v868 = v875;
                                    } while (v868 != 0);
                                }
                                v876 = movemask8x16(v_select8x16(v865, v_neg8x16(v865), v865) & v_ne8x16(v865, 0));
                                if (v876 != 0) break;
                                v862 = v863 + 1;
                            }
                            v877 = v484->f0x5c_32;
                            if (v877 != v853 * 1392 / 100) {
                                v878 = ctz32(v876);
                                *(uint8_t *)(v864 + v878) = v861;
                                v484->f0x5c_32 = v484->f0x5c_32 + 1;
                                v879 = (v863 << 4) | v878;
                                v855 = (void *)v484->f0x60_64;
                                v880 = v484->f0x58_32 << 4;
                                if (v879 == v880) {
                                    v872 = v879;
                                } else {
                                    v872 = v879;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v855 + (uint64_t)(v872 >> 4) * 1808 + (v872 & 0xf)))) break;
                                        v881 = v872 + 1;
                                        if (v880 == v881) {
                                            v872 = v880;
                                            break;
                                        }
                                        v872 = v881;
                                    }
                                }
                                v882 = *(uint32_u *)*(uint64_u *)local_c8;
                                v883 = (uint64_t)(v872 & 0xf) * 112 + ((uint64_t)(v872 >> 4) * 1808 + (uint64_t)v855);
                                *(uint32_u *)(v883 + 16) = v882;
                                ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v883 + 32, (uint8_t)v882);
                                break;
                            }
                            v854 = v877;
                        }
                        sub_1456b4ee0(local_d0, v854 << 1);
                    }
                break_b337:
                    v884 = (uint64_t)(v872 & 0xf) * 112 + ((uint64_t)(v872 >> 4) * 1808 + (uint64_t)v855);
                    v885 = *(uint8_t *)(v884 + 120);
                    v886 = *(uint8_t *)(v852 + 120);
                    if (v886 >= v885) {
                        if (v886 <= v885) {
                            if (*(float_u *)(v884 + 100) > *(float_u *)(v852 + 100)) goto L_b344;
                        }
                        v887 = *(ptr_u *)local_c0;
                        if ((uint64_t)v887 == v619) {
                            *(ptr_u *)local_c0 = v887 + 4;
                            v619 = v619 + 4;
                            continue;
                        }
                        v888 = *(uint32_u *)v887;
                        *(uint32_u *)v887 = *(uint32_u *)v619;
                        *(uint32_u *)v619 = v888;
                        *(ptr_u *)local_c0 = v887 + 4;
                        v619 = v619 + 4;
                        continue;
                    }
                }
            L_b344:
                if ((uint64_t)v754 <= *(uint64_u *)&local_b0[24]) {
                    v889 = v754;
                    v2 = *(ptr_u *)local_c8;
                } else {
                    do {
                        v889 = v754 - 4;
                        for (;;) {
                            v890 = *(uint32_u *)local_d0;
                            if (v890 == 0) {
                                v891 = 0;
                            } else {
                                v892 = *(uint32_u *)v889;
                                v893 = (void *)v484->f0x60_64;
                                v894 = v890 - 1;
                                v895 = ((v892 >> 16) ^ v892) * 0x85ebca6b;
                                v896 = ((v895 >> 13) ^ v895) * 0xc2b2ae35;
                                v897 = (v896 >> 16) ^ v896;
                                v898 = (uint8_t)v897 & 0x7f;
                                v899 = v897 >> 7;
                                for (;;) {
                                    v900 = v899 & v894;
                                    v901 = v893 + (uint64_t)v900 * 1808;
                                    v902 = *(uint128_t *)v901;
                                    v903 = movemask8x16(v_eq8x16(v902, v_shuffle8x16((uint128_t)v898, (uint128_t)v898, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v903 != 0) {
                                        v904 = v901 + 16;
                                        v905 = (uint16_t)v903;
                                        do {
                                            v906 = ctz32(v905);
                                            if (*(uint32_u *)(v904 + (uint64_t)v906 * 112) != v892) goto continue_142aae93e;
                                            v907 = v890 << 4;
                                            v908 = v906 | (v900 << 4);
                                            if (v908 == v907) {
                                                v909 = v907;
                                                goto break_b363;
                                            }
                                            v910 = v908;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v893 + (uint64_t)(v910 >> 4) * 1808 + (v910 & 0xf)))) {
                                                    v909 = v910;
                                                    goto break_b363;
                                                }
                                                v911 = v910 + 1;
                                                v910 = v911;
                                            } while (v907 != v910);
                                            v909 = v907;
                                            goto break_b363;
                                        continue_142aae93e:
                                            v912 = (v905 - 1) & v905;
                                            v905 = v912;
                                        } while (v905 != 0);
                                    }
                                    v913 = movemask8x16(v_select8x16(v902, v_neg8x16(v902), v902) & v_ne8x16(v902, 0));
                                    if (v913 != 0) break;
                                    v899 = v900 + 1;
                                }
                                v914 = v484->f0x5c_32;
                                if (v914 != v890 * 1392 / 100) {
                                    v915 = ctz32(v913);
                                    *(uint8_t *)(v901 + v915) = v898;
                                    v484->f0x5c_32 = v484->f0x5c_32 + 1;
                                    v916 = (v900 << 4) | v915;
                                    v893 = (void *)v484->f0x60_64;
                                    v917 = v484->f0x58_32 << 4;
                                    if (v916 == v917) {
                                        v909 = v916;
                                    } else {
                                        v909 = v916;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v893 + (uint64_t)(v909 >> 4) * 1808 + (v909 & 0xf)))) break;
                                            v918 = v909 + 1;
                                            if (v917 == v918) {
                                                v909 = v917;
                                                break;
                                            }
                                            v909 = v918;
                                        }
                                    }
                                    v919 = *(uint32_u *)v889;
                                    v920 = (uint64_t)(v909 & 0xf) * 112 + ((uint64_t)(v909 >> 4) * 1808 + (uint64_t)v893);
                                    *(uint32_u *)(v920 + 16) = v919;
                                    ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v920 + 32, (uint8_t)v919);
                                    break;
                                }
                                v891 = v914;
                            }
                            sub_1456b4ee0(local_d0, v891 << 1);
                        }
                    break_b363:
                        v921 = (uint64_t)(v909 & 0xf) * 112 + ((uint64_t)(v909 >> 4) * 1808 + (uint64_t)v893);
                        for (;;) {
                            v922 = *(uint32_u *)local_d0;
                            if (v922 == 0) {
                                v923 = 0;
                            } else {
                                v924 = (void *)v484->f0x60_64;
                                v925 = v922 - 1;
                                v926 = *(uint32_u *)*(uint64_u *)local_c8;
                                v927 = ((v926 >> 16) ^ v926) * 0x85ebca6b;
                                v928 = ((v927 >> 13) ^ v927) * 0xc2b2ae35;
                                v929 = (v928 >> 16) ^ v928;
                                v930 = (uint8_t)v929 & 0x7f;
                                v931 = v929 >> 7;
                                for (;;) {
                                    v932 = v931 & v925;
                                    v933 = v924 + (uint64_t)v932 * 1808;
                                    v934 = *(uint128_t *)v933;
                                    v935 = movemask8x16(v_eq8x16(v934, v_shuffle8x16((uint128_t)v930, (uint128_t)v930, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v935 != 0) {
                                        v936 = v933 + 16;
                                        v937 = (uint16_t)v935;
                                        do {
                                            v938 = ctz32(v937);
                                            if (*(uint32_u *)(v936 + (uint64_t)v938 * 112) != v926) goto continue_142aaea67;
                                            v939 = v922 << 4;
                                            v940 = v938 | (v932 << 4);
                                            if (v940 == v939) {
                                                v941 = v939;
                                                v484 = (struct s_142aacb90_34 *)local_b8;
                                                goto break_b382;
                                            }
                                            v484 = (struct s_142aacb90_34 *)local_b8;
                                            v942 = v940;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v924 + (uint64_t)(v942 >> 4) * 1808 + (v942 & 0xf)))) {
                                                    v941 = v942;
                                                    goto break_b382;
                                                }
                                                v943 = v942 + 1;
                                                v942 = v943;
                                            } while (v939 != v942);
                                            v941 = v939;
                                            goto break_b382;
                                        continue_142aaea67:
                                            v944 = (v937 - 1) & v937;
                                            v937 = v944;
                                        } while (v937 != 0);
                                        v484 = (struct s_142aacb90_34 *)local_b8;
                                    }
                                    v945 = movemask8x16(v_select8x16(v934, v_neg8x16(v934), v934) & v_ne8x16(v934, 0));
                                    if (v945 != 0) break;
                                    v931 = v932 + 1;
                                }
                                v946 = v484->f0x5c_32;
                                if (v946 != v922 * 1392 / 100) {
                                    v947 = ctz32(v945);
                                    *(uint8_t *)(v933 + v947) = v930;
                                    v484->f0x5c_32 = v484->f0x5c_32 + 1;
                                    v948 = (v932 << 4) | v947;
                                    v924 = (void *)v484->f0x60_64;
                                    v949 = v484->f0x58_32 << 4;
                                    if (v948 == v949) {
                                        v941 = v948;
                                    } else {
                                        v941 = v948;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v924 + (uint64_t)(v941 >> 4) * 1808 + (v941 & 0xf)))) break;
                                            v950 = v941 + 1;
                                            if (v949 == v950) {
                                                v941 = v949;
                                                break;
                                            }
                                            v941 = v950;
                                        }
                                    }
                                    v951 = *(uint32_u *)*(uint64_u *)local_c8;
                                    v952 = (uint64_t)(v941 & 0xf) * 112 + ((uint64_t)(v941 >> 4) * 1808 + (uint64_t)v924);
                                    *(uint32_u *)(v952 + 16) = v951;
                                    ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v952 + 32, (uint8_t)v951);
                                    break;
                                }
                                v923 = v946;
                            }
                            sub_1456b4ee0(local_d0, v923 << 1);
                        }
                    break_b382:
                        v953 = (uint64_t)(v941 & 0xf) * 112 + ((uint64_t)(v941 >> 4) * 1808 + (uint64_t)v924);
                        v954 = *(uint8_t *)(v953 + 120);
                        v955 = *(uint8_t *)(v921 + 120);
                        if (v955 >= v954) {
                            if (v955 <= v954) {
                                if (*(float_u *)(v953 + 100) > *(float_u *)(v921 + 100)) {
                                    v2 = *(ptr_u *)local_c8;
                                    goto continue_b428;
                                }
                            }
                            for (;;) {
                                v956 = *(uint32_u *)local_d0;
                                if (v956 == 0) {
                                    v957 = 0;
                                } else {
                                    v958 = (void *)v484->f0x60_64;
                                    v959 = v956 - 1;
                                    v960 = *(uint32_u *)*(uint64_u *)local_c8;
                                    v961 = ((v960 >> 16) ^ v960) * 0x85ebca6b;
                                    v962 = ((v961 >> 13) ^ v961) * 0xc2b2ae35;
                                    v963 = (v962 >> 16) ^ v962;
                                    v964 = (uint8_t)v963 & 0x7f;
                                    v965 = v963 >> 7;
                                    for (;;) {
                                        v966 = v965 & v959;
                                        v967 = v958 + (uint64_t)v966 * 1808;
                                        v968 = *(uint128_t *)v967;
                                        v969 = movemask8x16(v_eq8x16(v968, v_shuffle8x16((uint128_t)v964, (uint128_t)v964, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v969 != 0) {
                                            v970 = v967 + 16;
                                            v971 = (uint16_t)v969;
                                            do {
                                                v972 = ctz32(v971);
                                                if (*(uint32_u *)(v970 + (uint64_t)v972 * 112) != v960) goto continue_142aaebc3;
                                                v973 = v956 << 4;
                                                v974 = v972 | (v966 << 4);
                                                if (v974 == v973) {
                                                    v975 = v973;
                                                    v484 = (struct s_142aacb90_34 *)local_b8;
                                                    goto break_b404;
                                                }
                                                v484 = (struct s_142aacb90_34 *)local_b8;
                                                v976 = v974;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v958 + (uint64_t)(v976 >> 4) * 1808 + (v976 & 0xf)))) {
                                                        v975 = v976;
                                                        goto break_b404;
                                                    }
                                                    v977 = v976 + 1;
                                                    v976 = v977;
                                                } while (v973 != v976);
                                                v975 = v973;
                                                goto break_b404;
                                            continue_142aaebc3:
                                                v978 = (v971 - 1) & v971;
                                                v971 = v978;
                                            } while (v971 != 0);
                                            v484 = (struct s_142aacb90_34 *)local_b8;
                                        }
                                        v979 = movemask8x16(v_select8x16(v968, v_neg8x16(v968), v968) & v_ne8x16(v968, 0));
                                        if (v979 != 0) break;
                                        v965 = v966 + 1;
                                    }
                                    v980 = v484->f0x5c_32;
                                    if (v980 != v956 * 1392 / 100) {
                                        v981 = ctz32(v979);
                                        *(uint8_t *)(v967 + v981) = v964;
                                        v484->f0x5c_32 = v484->f0x5c_32 + 1;
                                        v982 = (v966 << 4) | v981;
                                        v958 = (void *)v484->f0x60_64;
                                        v983 = v484->f0x58_32 << 4;
                                        if (v982 == v983) {
                                            v975 = v982;
                                        } else {
                                            v975 = v982;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v958 + (uint64_t)(v975 >> 4) * 1808 + (v975 & 0xf)))) break;
                                                v984 = v975 + 1;
                                                if (v983 == v984) {
                                                    v975 = v983;
                                                    break;
                                                }
                                                v975 = v984;
                                            }
                                        }
                                        v985 = *(uint32_u *)*(uint64_u *)local_c8;
                                        v986 = (uint64_t)(v975 & 0xf) * 112 + ((uint64_t)(v975 >> 4) * 1808 + (uint64_t)v958);
                                        *(uint32_u *)(v986 + 16) = v985;
                                        ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v986 + 32, (uint8_t)v985);
                                        break;
                                    }
                                    v957 = v980;
                                }
                                sub_1456b4ee0(local_d0, v957 << 1);
                            }
                        break_b404:
                            v987 = (uint64_t)(v975 & 0xf) * 112 + ((uint64_t)(v975 >> 4) * 1808 + (uint64_t)v958);
                            for (;;) {
                                v988 = *(uint32_u *)local_d0;
                                if (v988 == 0) {
                                    v989 = 0;
                                } else {
                                    v990 = *(uint32_u *)v889;
                                    v991 = (void *)v484->f0x60_64;
                                    v992 = v988 - 1;
                                    v993 = ((v990 >> 16) ^ v990) * 0x85ebca6b;
                                    v994 = ((v993 >> 13) ^ v993) * 0xc2b2ae35;
                                    v995 = (v994 >> 16) ^ v994;
                                    v996 = (uint8_t)v995 & 0x7f;
                                    v997 = v995 >> 7;
                                    for (;;) {
                                        v998 = v997 & v992;
                                        v999 = v991 + (uint64_t)v998 * 1808;
                                        v1000 = *(uint128_t *)v999;
                                        v1001 = movemask8x16(v_eq8x16(v1000, v_shuffle8x16((uint128_t)v996, (uint128_t)v996, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v1001 != 0) {
                                            v1002 = v999 + 16;
                                            v1003 = (uint16_t)v1001;
                                            do {
                                                v1004 = ctz32(v1003);
                                                if (*(uint32_u *)(v1002 + (uint64_t)v1004 * 112) != v990) goto continue_142aaecf7;
                                                v1005 = v988 << 4;
                                                v1006 = v1004 | (v998 << 4);
                                                if (v1006 == v1005) {
                                                    v1007 = v1005;
                                                    v484 = (struct s_142aacb90_34 *)local_b8;
                                                    goto break_b423;
                                                }
                                                v484 = (struct s_142aacb90_34 *)local_b8;
                                                v1008 = v1006;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v991 + (uint64_t)(v1008 >> 4) * 1808 + (v1008 & 0xf)))) {
                                                        v1007 = v1008;
                                                        goto break_b423;
                                                    }
                                                    v1009 = v1008 + 1;
                                                    v1008 = v1009;
                                                } while (v1005 != v1008);
                                                v1007 = v1005;
                                                goto break_b423;
                                            continue_142aaecf7:
                                                v1010 = (v1003 - 1) & v1003;
                                                v1003 = v1010;
                                            } while (v1003 != 0);
                                            v484 = (struct s_142aacb90_34 *)local_b8;
                                        }
                                        v1011 = movemask8x16(v_select8x16(v1000, v_neg8x16(v1000), v1000) & v_ne8x16(v1000, 0));
                                        if (v1011 != 0) break;
                                        v997 = v998 + 1;
                                    }
                                    v1012 = v484->f0x5c_32;
                                    if (v1012 != v988 * 1392 / 100) {
                                        v1013 = ctz32(v1011);
                                        *(uint8_t *)(v999 + v1013) = v996;
                                        v484->f0x5c_32 = v484->f0x5c_32 + 1;
                                        v1014 = (v998 << 4) | v1013;
                                        v991 = (void *)v484->f0x60_64;
                                        v1015 = v484->f0x58_32 << 4;
                                        if (v1014 == v1015) {
                                            v1007 = v1014;
                                        } else {
                                            v1007 = v1014;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v991 + (uint64_t)(v1007 >> 4) * 1808 + (v1007 & 0xf)))) break;
                                                v1016 = v1007 + 1;
                                                if (v1015 == v1016) {
                                                    v1007 = v1015;
                                                    break;
                                                }
                                                v1007 = v1016;
                                            }
                                        }
                                        v1017 = *(uint32_u *)v889;
                                        v1018 = (uint64_t)(v1007 & 0xf) * 112 + ((uint64_t)(v1007 >> 4) * 1808 + (uint64_t)v991);
                                        *(uint32_u *)(v1018 + 16) = v1017;
                                        ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v1018 + 32, (uint8_t)v1017);
                                        break;
                                    }
                                    v989 = v1012;
                                }
                                sub_1456b4ee0(local_d0, v989 << 1);
                            }
                        break_b423:
                            v1019 = (uint64_t)(v1007 & 0xf) * 112 + ((uint64_t)(v1007 >> 4) * 1808 + (uint64_t)v991);
                            v1020 = *(uint8_t *)(v1019 + 120);
                            v1021 = *(uint8_t *)(v987 + 120);
                            if (v1021 < v1020) {
                                v889 = v754;
                                v2 = *(ptr_u *)local_c8;
                                goto L_b455;
                            }
                            if (v1021 <= v1020) {
                                if (*(float_u *)(v1019 + 100) > *(float_u *)(v987 + 100)) {
                                    v889 = v754;
                                    v2 = *(ptr_u *)local_c8;
                                    goto L_b455;
                                }
                            }
                            v1022 = *(ptr_u *)local_c8;
                            v2 = v1022 - 4;
                            if (v1022 != v754) {
                                v1023 = *(uint32_u *)v2;
                                *(uint32_u *)v2 = *(uint32_u *)v889;
                                *(uint32_u *)v889 = v1023;
                            }
                        } else {
                            v2 = *(ptr_u *)local_c8;
                        }
                    continue_b428:
                        *(ptr_u *)local_c8 = v2;
                        v754 = v889;
                    } while ((uint64_t)v754 > *(uint64_u *)&local_b0[24]);
                }
            L_b455:
                v1024 = *(ptr_u *)&local_b0[24];
                if (v619 == *(uint64_u *)&local_b0[32] && v889 == v1024) break;
                if (v889 == v1024) {
                    v1025 = *(uint32_u *)v2;
                    v1026 = *(ptr_u *)local_c0;
                    if ((uint64_t)v1026 == v619) {
                        v1027 = v1025;
                    } else {
                        *(uint32_u *)v2 = *(uint32_u *)v1026;
                        *(uint32_u *)v1026 = v1025;
                        v1027 = *(uint32_u *)v2;
                    }
                    v1028 = *(uint32_u *)v619;
                    *(ptr_u *)local_c0 = v1026 + 4;
                    *(uint32_u *)v2 = v1028;
                    *(uint32_u *)v619 = v1027;
                    *(ptr_u *)local_c8 = v2 + 4;
                    v619 = v619 + 4;
                    v754 = v889;
                } else {
                    v754 = v889 - 4;
                    if (v619 == *(uint64_u *)&local_b0[32]) {
                        v1029 = v2 - 4;
                        v1030 = *(uint32_u *)v1029;
                        if (v889 == v2) {
                            v1031 = v1030;
                        } else {
                            v1032 = *(uint32_u *)v754;
                            *(uint32_u *)v754 = v1030;
                            *(uint32_u *)v1029 = v1032;
                            v1031 = v1032;
                        }
                        v1033 = *(ptr_u *)local_c0;
                        *(ptr_u *)local_c8 = v1029;
                        v1034 = v1033 - 4;
                        *(uint32_u *)v1029 = *(uint32_u *)v1034;
                        *(uint32_u *)v1034 = v1031;
                        *(ptr_u *)local_c0 = v1034;
                    } else {
                        v1035 = *(uint32_u *)v619;
                        v1036 = *(uint32_u *)v754;
                        *(ptr_u *)local_c8 = v2;
                        *(uint32_u *)v619 = v1036;
                        *(uint32_u *)v754 = v1035;
                        v619 = v619 + 4;
                    }
                }
            }
            v1037 = *(uint64_u *)&local_b0[40];
            a1 = *(ptr_u *)local_c0;
            a3 = (v1037 >> 2) + (v1037 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)v1024) >= (int64_t)(*(uint64_u *)&local_7c[4] - (uint64_t)a1)) {
                sub_142aacb90(a1, *(uint64_u *)&local_b0[32], a3, v484);
                a1 = v1024;
                a2 = v2;
            } else {
                sub_142aacb90(v1024, v2, a3, v484);
                v2 = *(ptr_u *)&local_b0[32];
                a2 = v2;
                v1024 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v1024;
    }
    *(ptr_u *)local_c0 = a1;
    if (a1 == a2) {
        return;
    }
    v1038 = (void *)(*(uint64_u *)local_c0 + 4);
    if (v1038 == a2) {
        return;
    }
    v1039 = (struct s_142aacb90_35 *)local_b8;
    v1040 = *(ptr_u *)local_c0;
    *(ptr_u *)&local_b0[32] = a2;
    do {
        v1041 = *(uint32_u *)(v1040 + 4);
        *(uint32_u *)local_7c = v1041;
        sub_145ec0f90((void *)v1039 + 88, local_b0, local_7c);
        v1042 = *(uint32_u *)&local_b0[12];
        v1043 = (uint64_t)(v1042 & 0xf) * 112;
        v1044 = (uint64_t)(v1042 >> 4) * 1808 + *(uint64_u *)local_b0;
        sub_145ec0f90((void *)v1039 + 88, local_b0, *(uint64_u *)local_c0);
        v1045 = *(uint32_u *)&local_b0[12];
        v1046 = (uint64_t)(v1045 & 0xf) * 112 + ((uint64_t)(v1045 >> 4) * 1808 + *(uint64_u *)local_b0);
        v1047 = *(uint8_t *)(v1046 + 120);
        v1048 = v1043 + v1044;
        v1049 = *(uint8_t *)(v1048 + 120);
        if (v1049 >= v1047 && (v1049 > v1047 || !(*(float_u *)(v1046 + 100) > *(float_u *)(v1048 + 100)))) {
            *(ptr_u *)local_c8 = v1038;
            v1050 = v1041;
            for (;;) {
                v1051 = v1038 - 4;
                v1052 = ((v1050 >> 16) ^ v1050) * 0x85ebca6b;
                v1053 = ((v1052 >> 13) ^ v1052) * 0xc2b2ae35;
                v1054 = (v1053 >> 16) ^ v1053;
                v1055 = v1054 >> 7;
                v1056 = (uint8_t)v1054 & 0x7f;
                for (;;) {
                    v1057 = v1039->f0x58_32;
                    if (v1057 == 0) {
                        v1058 = 0;
                    } else {
                        v1059 = v1057 - 1;
                        v1060 = *(ptr_u *)(local_b8 + 96);
                        v1061 = v1055;
                        for (;;) {
                            v1062 = v1061 & v1059;
                            v1063 = v1060 + (uint64_t)v1062 * 1808;
                            v1064 = *(uint128_t *)v1063;
                            v1065 = movemask8x16(v_eq8x16(v1064, v_shuffle8x16((uint128_t)v1056, (uint128_t)v1056, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v1065 != 0) {
                                v1066 = v1063 + 16;
                                v1067 = (uint16_t)v1065;
                                do {
                                    v1068 = ctz32(v1067);
                                    if (*(uint32_u *)(v1066 + (uint64_t)v1068 * 112) != v1050) goto continue_142aaf4c1;
                                    v1069 = v1057 << 4;
                                    v1070 = v1068 | (v1062 << 4);
                                    if (v1070 == v1069) {
                                        v1071 = v1069;
                                        goto break_b516;
                                    }
                                    v1072 = v1070;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v1060 + (uint64_t)(v1072 >> 4) * 1808 + (v1072 & 0xf)))) {
                                            v1071 = v1072;
                                            goto break_b516;
                                        }
                                        v1073 = v1072 + 1;
                                        v1072 = v1073;
                                    } while (v1069 != v1072);
                                    v1071 = v1069;
                                    goto break_b516;
                                continue_142aaf4c1:
                                    v1074 = (v1067 - 1) & v1067;
                                    v1067 = v1074;
                                } while (v1067 != 0);
                            }
                            v1075 = movemask8x16(v_select8x16(v1064, v_neg8x16(v1064), v1064) & v_ne8x16(v1064, 0));
                            if (v1075 != 0) break;
                            v1061 = v1062 + 1;
                        }
                        v1076 = (struct s_142aacb90_37 *)local_b8;
                        v1077 = v1076->f0x5c_32;
                        if (v1077 != v1057 * 1392 / 100) {
                            v1078 = ctz32(v1075);
                            *(uint8_t *)(v1063 + v1078) = v1056;
                            v1076->f0x5c_32 = v1076->f0x5c_32 + 1;
                            v1079 = (v1062 << 4) | v1078;
                            v1060 = (void *)v1076->f0x60_64;
                            v1080 = v1076->f0x58_32 << 4;
                            if (v1079 == v1080) {
                                v1071 = v1079;
                            } else {
                                v1071 = v1079;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v1060 + (uint64_t)(v1071 >> 4) * 1808 + (v1071 & 0xf)))) break;
                                    v1081 = v1071 + 1;
                                    if (v1080 == v1081) {
                                        v1071 = v1080;
                                        break;
                                    }
                                    v1071 = v1081;
                                }
                            }
                            v1082 = (uint64_t)(v1071 & 0xf) * 112 + ((uint64_t)(v1071 >> 4) * 1808 + (uint64_t)v1060);
                            *(uint32_u *)(v1082 + 16) = v1050;
                            sub_141fbf810(v1082 + 32);
                            break;
                        }
                        v1058 = v1077;
                    }
                    sub_1456b4ee0((void *)v1039 + 88, v1058 << 1);
                }
            break_b516:
                v1083 = (uint64_t)(v1071 & 0xf) * 112 + ((uint64_t)(v1071 >> 4) * 1808 + (uint64_t)v1060);
                for (;;) {
                    v1084 = v1039->f0x58_32;
                    if (v1084 == 0) {
                        v1085 = 0;
                    } else {
                        v1086 = *(uint32_u *)v1051;
                        v1087 = v1084 - 1;
                        v1088 = *(ptr_u *)(local_b8 + 96);
                        v1089 = ((v1086 >> 16) ^ v1086) * 0x85ebca6b;
                        local_d0 = (uint64_t)v1088;
                        v1090 = ((v1089 >> 13) ^ v1089) * 0xc2b2ae35;
                        v1091 = (v1090 >> 16) ^ v1090;
                        v1092 = (uint8_t)v1091 & 0x7f;
                        v1093 = v1091 >> 7;
                        for (;;) {
                            v1094 = v1093 & v1087;
                            v1095 = v1088 + (uint64_t)v1094 * 1808;
                            v1096 = *(uint128_t *)v1095;
                            v1097 = movemask8x16(v_eq8x16(v1096, v_shuffle8x16((uint128_t)v1092, (uint128_t)v1092, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v1097 != 0) {
                                v1098 = v1095 + 16;
                                v1099 = (uint16_t)v1097;
                                do {
                                    v1100 = ctz32(v1099);
                                    if (*(uint32_u *)(v1098 + (uint64_t)v1100 * 112) != v1086) goto continue_142aaf5fb;
                                    v1101 = v1084 << 4;
                                    v1102 = v1100 | (v1094 << 4);
                                    if (v1102 == v1101) {
                                        v1103 = (void *)local_d0;
                                        v1104 = v1101;
                                    } else {
                                        v1103 = (void *)local_d0;
                                        v1105 = v1102;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(v1103 + (uint64_t)(v1105 >> 4) * 1808 + (v1105 & 0xf)))) goto continue_142aaf694;
                                            v1104 = v1105;
                                            v1050 = v1050;
                                            goto break_b536;
                                        continue_142aaf694:
                                            v1106 = v1105 + 1;
                                            v1105 = v1106;
                                        } while (v1101 != v1105);
                                        v1104 = v1101;
                                    }
                                    v1050 = v1050;
                                    goto break_b536;
                                continue_142aaf5fb:
                                    v1107 = (v1099 - 1) & v1099;
                                    v1050 = v1050;
                                    v1099 = v1107;
                                } while (v1099 != 0);
                            }
                            v1108 = movemask8x16(v_select8x16(v1096, v_neg8x16(v1096), v1096) & v_ne8x16(v1096, 0));
                            if (v1108 != 0) break;
                            v1093 = v1094 + 1;
                            v1088 = (void *)local_d0;
                        }
                        v1109 = (struct s_142aacb90_39 *)local_b8;
                        v1110 = v1109->f0x5c_32;
                        if (v1110 != v1084 * 1392 / 100) {
                            v1111 = ctz32(v1108);
                            *(uint8_t *)(v1095 + v1111) = v1092;
                            v1109->f0x5c_32 = v1109->f0x5c_32 + 1;
                            v1112 = (v1094 << 4) | v1111;
                            v1103 = (void *)v1109->f0x60_64;
                            v1113 = v1109->f0x58_32 << 4;
                            if (v1112 == v1113) {
                                v1104 = v1112;
                            } else {
                                v1104 = v1112;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v1103 + (uint64_t)(v1104 >> 4) * 1808 + (v1104 & 0xf)))) break;
                                    v1114 = v1104 + 1;
                                    if (v1113 == v1114) {
                                        v1104 = v1113;
                                        break;
                                    }
                                    v1104 = v1114;
                                }
                            }
                            v1115 = *(uint32_u *)v1051;
                            v1116 = (uint64_t)(v1104 & 0xf) * 112 + ((uint64_t)(v1104 >> 4) * 1808 + (uint64_t)v1103);
                            *(uint32_u *)(v1116 + 16) = v1115;
                            ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v1116 + 32, (uint8_t)v1115);
                            break;
                        }
                        v1085 = v1110;
                    }
                    sub_1456b4ee0((void *)v1039 + 88, v1085 << 1);
                }
            break_b536:
                v1117 = (uint64_t)(v1104 & 0xf) * 112 + ((uint64_t)(v1104 >> 4) * 1808 + (uint64_t)v1103);
                v1118 = *(uint8_t *)(v1117 + 120);
                v1119 = *(uint8_t *)(v1083 + 120);
                if (v1119 < v1118) goto continue_142aaf6eb;
                if (v1119 > v1118) break;
                if (!(*(float_u *)(v1117 + 100) > *(float_u *)(v1083 + 100))) break;
            continue_142aaf6eb:
                *(uint32_u *)v1038 = *(uint32_u *)v1051;
                v1050 = *(uint32_u *)local_7c;
                v1038 = v1051;
            }
            v1040 = *(ptr_u *)local_c8;
            *(uint32_u *)v1038 = v1050;
        } else {
            v1120 = *(ptr_u *)local_c0;
            sub_14503ae80(v1120, v1038, v1040 + 8);
            *(uint32_u *)v1120 = v1041;
            v1040 = v1038;
        }
        v1038 = v1040 + 4;
    } while ((uint64_t)v1038 != *(uint64_u *)&local_b0[32]);
    return;
}

void sub_142ab08b0(struct s_142ab08b0_0 *a1, struct s_142ab08b0_1 *a2, struct s_142ab08b0_2 *a3)
{
    void *v1, *v3, *v6, *v10;
    uint32_t v2, v4, v5, v7, v8, v9, v12, v13;
    uint64_t v11;

    v1 = (void *)a2->f0x0_64;
    v2 = a2->f0xc_32;
    v3 = (void *)a3->f0x0_64;
    if ((uint64_t)v1 + ((uint64_t)v2 << 3) == (uint64_t)v3 + ((uint64_t)a3->f0xc_32 << 3)) {
        *(uint128_u *)a1 = *(uint128_u *)a3;
    } else {
        v4 = v2 + 1;
        v5 = a2->f0x8_32;
        a2->f0xc_32 = v4;
        v6 = v1 + ((uint64_t)v4 << 3);
        if ((uint64_t)v6 == (uint64_t)v3 + ((uint64_t)a3->f0xc_32 << 3)) {
            v7 = v4;
        } else {
            v8 = v2;
            v9 = v4;
            v10 = v1;
            do {
                v11 = *(uint64_u *)(v10 + ((uint64_t)(v9 - (v9 < v5 ? 0 : v5)) << 3));
                if (*(uint64_u *)(v1 + ((uint64_t)(v8 - (v8 < v5 ? 0 : v5)) << 3)) == v11) goto continue_b6;
                v12 = v8 + 1;
                if ((uint64_t)v1 + ((uint64_t)v12 << 3) == (uint64_t)v6) {
                    v8 = v12;
                } else {
                    *(uint64_u *)(v1 + ((uint64_t)(v12 - (v12 < v5 ? 0 : v5)) << 3)) = v11;
                    v10 = (void *)a2->f0x0_64;
                    v3 = (void *)a3->f0x0_64;
                    v8 = v12;
                }
            continue_b6:
                v13 = v9 + 1;
                a2->f0xc_32 = v13;
                v6 = v10 + ((uint64_t)v13 << 3);
                v9 = v13;
            } while ((uint64_t)v6 != (uint64_t)v3 + ((uint64_t)a3->f0xc_32 << 3));
            v7 = v8 + 1;
        }
        a1->f0x0_64 = (uint64_t)v1;
        a1->f0x8_32 = v5;
        a1->f0xc_32 = v7;
    }
    return;
}

void sub_142ab0990(struct s_142ab0990_0 *a1, struct s_142ab0990_1 *a2, int64_t a3)
{
    uint64_t v1, v2, v3, v4, v7, v8, v10, v11, v16, v21, v23, v26, v34, v35, v36, v41, v48, v49, v55,
        v56, v57, v58, v68, v69, v71, v83, v88, v92, v96, v99, v102, v103, v106, v109, v110, v119, v124;
    void *v5, *v17, *v19, *v24, *v27, *v29, *v60, *v67, *v74, *v82, *v86, *v87, *v90, *v91, *v94, *v95,
        *v97, *v98, *v100, *v101, *v108, *v112, *v123;
    uint32_t v6, v9, v14, v15, v18, v20, v22, v25, v28, v30, v31, v33, v37, v38, v39, v40, v42, v70, v72,
        v81, v84, v85, v89, v93, v111, v113, v114, v120, v125;
    struct s_142ab0990_45 *v12;
    struct s_142ab0990_46 *v13;
    int64_t v32;
    struct s_142ab0990_32 *v43;
    struct s_142ab0990_33 *v44;
    uint8_t v45, v46, v51, v53, v62, v63, v76, v77, v117, v118, v122;
    bool v47, v54, v64, v78;
    struct s_142ab0990_34 *v50;
    struct s_142ab0990_35 *v52;
    struct s_142ab0990_36 *v59;
    struct s_142ab0990_37 *v61;
    float v65, v66, v79, v80;
    struct s_142ab0990_38 *v73;
    struct s_142ab0990_39 *v75;
    struct s_142ab0990_40 *v104;
    struct s_142ab0990_41 *v105;
    uint128_t v107;
    struct s_142ab0990_42 *v115;
    struct s_142ab0990_43 *v116;
    struct s_142ab0990_44 *v121;
    uint8_t local_178[8];
    uint8_t local_170[16];
    uint8_t local_160[40];
    uint8_t local_138[32];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0xc_32;
    v2 = a1->f0xc_32;
    *(uint64_u *)&local_160[32] = v1;
    v3 = v1 - v2;
    if (__builtin_expect(!!((int64_t)v3 > 32), 1)) {
        *(ptr_u *)&local_160[24] = a1;
        *(ptr_u *)&local_160[16] = a2;
        *(uint64_u *)local_178 = v2;
        do {
            if (a3 < 1) {
                v4 = *(uint64_u *)local_178;
                v5 = (void *)a1->f0x0_64;
                v6 = a1->f0x8_32;
                v7 = (uint32_t)(v4 - 1);
                v8 = v3 >> 1;
                for (;;) {
                    v9 = v7 + v8;
                    v10 = v8 - 1;
                    v11 = *(uint64_u *)(v5 + ((uint64_t)(v9 - (v9 < v6 ? 0 : v6)) << 3));
                    *(ptr_u *)local_170 = v5;
                    *(uint32_u *)&local_170[8] = v6;
                    *(uint32_u *)&local_170[12] = v4;
                    *(uint64_u *)local_160 = v11;
                    sub_142ab12b0(local_170, v10, v3, local_160);
                    if (v8 > 1) {
                        v8 = v10;
                    } else {
                        break;
                    }
                }
                v12 = *(ptr_u *)&local_160[24];
                v13 = *(ptr_u *)&local_160[16];
                v14 = v12->f0xc_32;
                v15 = v13->f0xc_32;
                v16 = (uint64_t)v14 + 1;
                if (v16 >= v15) {
                    return;
                }
                v17 = (void *)v12->f0x0_64;
                v18 = v12->f0x8_32;
                v19 = (void *)v13->f0x0_64;
                v20 = v13->f0x8_32;
                *(uint32_u *)local_178 = v18;
                v21 = v14 - (v14 < v18 ? 0 : v18);
                v22 = v15 - 1;
                for (;;) {
                    v23 = v22;
                    v24 = v19 + ((uint64_t)(v22 - (v22 < v20 ? 0 : v20)) << 3);
                    *(uint64_u *)local_160 = *(uint64_u *)v24;
                    *(uint64_u *)v24 = *(uint64_u *)(v17 + (v21 << 3));
                    v25 = *(uint32_u *)local_178;
                    *(ptr_u *)local_170 = v17;
                    *(uint32_u *)&local_170[8] = v25;
                    *(uint32_u *)&local_170[12] = v14;
                    sub_142ab12b0(local_170, 0, v23 - v14, local_160);
                    if (v16 >= v23) {
                        return;
                    }
                    v22 = v22 - 1;
                }
            }
            v26 = *(uint64_u *)local_178;
            v27 = (void *)a2->f0x0_64;
            v28 = a2->f0x8_32;
            v29 = (void *)a1->f0x0_64;
            v30 = a1->f0x8_32;
            v31 = (uint32_t)v1 - 1;
            *(uint64_u *)&local_138[24] = a3;
            v32 = v31 - v2;
            v33 = (uint32_t)(v3 >> 1) + (uint32_t)v26;
            if (!(v32 < 41)) {
                v34 = v32 + 1;
                *(ptr_u *)local_160 = v29;
                *(uint32_u *)&local_160[8] = v30;
                *(ptr_u *)local_170 = v29;
                *(ptr_u *)local_138 = v29;
                *(uint32_u *)&local_138[8] = v30;
                *(uint32_u *)&local_170[8] = v30;
                *(uint32_u *)&local_138[12] = v26;
                *(uint64_u *)local_178 = v26;
                v35 = v34 >> 3;
                v36 = v35 << 1;
                *(uint32_u *)&local_138[16] = v36;
                v37 = v26 + v35;
                *(uint32_u *)&local_170[12] = v26 + v36;
                *(uint32_u *)&local_138[20] = v37;
                *(uint32_u *)&local_160[12] = v37;
                sub_142ab1430(local_138, local_160, local_170);
                *(ptr_u *)local_98 = v29;
                *(uint32_u *)&local_98[8] = v30;
                *(ptr_u *)local_78 = v29;
                *(uint32_u *)&local_78[8] = v30;
                *(ptr_u *)local_88 = v29;
                *(uint32_u *)&local_88[8] = v30;
                *(uint32_u *)&local_88[12] = v33;
                *(uint32_u *)&local_78[12] = v33 + v35;
                *(uint32_u *)&local_98[12] = v33 - (uint32_t)(v34 >> 3);
                sub_142ab1430(local_98, local_88, local_78);
                *(ptr_u *)local_a8 = v27;
                *(uint32_u *)&local_a8[8] = v28;
                *(uint32_u *)&local_a8[12] = v31;
                v38 = v31 - *(uint32_u *)&local_138[16];
                *(ptr_u *)local_b8 = v27;
                *(ptr_u *)local_c8 = v27;
                v39 = v31 - (uint32_t)(v34 >> 3);
                *(uint32_u *)&local_b8[8] = v28;
                *(uint32_u *)&local_c8[8] = v28;
                *(uint32_u *)&local_b8[12] = v39;
                *(uint32_u *)&local_c8[12] = v38;
                sub_142ab1430(local_c8, local_b8, local_a8);
                v40 = *(uint32_u *)&local_138[20];
                *(ptr_u *)local_d8 = v27;
                *(uint32_u *)&local_d8[8] = v28;
                *(ptr_u *)local_e8 = v29;
                *(uint32_u *)&local_e8[8] = v30;
                *(ptr_u *)local_f8 = v29;
                *(uint32_u *)&local_f8[8] = v30;
                *(uint32_u *)&local_d8[12] = v39;
                *(uint32_u *)&local_e8[12] = v33;
                *(uint32_u *)&local_f8[12] = v40;
                sub_142ab1430(local_f8, local_e8, local_d8);
                v26 = *(uint64_u *)local_178;
            } else {
                *(ptr_u *)local_170 = v27;
                *(uint32_u *)&local_170[8] = v28;
                *(uint32_u *)&local_170[12] = v31;
                *(ptr_u *)local_160 = v29;
                *(uint32_u *)&local_160[8] = v30;
                *(ptr_u *)local_138 = v29;
                *(uint32_u *)&local_138[8] = v30;
                *(uint32_u *)&local_160[12] = v33;
                *(uint32_u *)&local_138[12] = v26;
                sub_142ab1430(local_138, local_160, local_170);
            }
            if ((uint32_t)v26 >= v33) {
                v41 = v33;
            } else {
                v41 = v33;
                for (;;) {
                    v42 = v41 - 1;
                    v43 = *(ptr_u *)(v29 + ((uint64_t)((uint32_t)v41 - ((uint32_t)v41 < v30 ? 0 : v30)) << 3));
                    v44 = *(ptr_u *)(v29 + ((uint64_t)(uint32_t)(v41 + -(v42 < v30 ? 0 : v30) - 1) << 3));
                    v45 = v43->f0x58_8;
                    v46 = v44->f0x58_8;
                    v47 = v46 < v45;
                    if (v46 > v45) break;
                    if (v46 != v45) {
                        if (v47) break;
                    } else if (f32_lessgreater(v44->f0x44_f32, v43->f0x44_f32)) break;
                    if (__builtin_expect(!!(*(uint32_u *)local_178 >= v42), 1)) {
                        v41 = *(uint64_u *)local_178;
                        break;
                    }
                    v41 = v42;
                }
            }
            v48 = v33 + 1;
            v49 = (uint64_t)v27 + (*(uint64_u *)&local_160[32] << 3);
            if ((uint64_t)v29 + (v48 << 3) < v49) {
                v50 = *(ptr_u *)(v29 + ((uint64_t)((uint32_t)v41 - ((uint32_t)v41 < v30 ? 0 : v30)) << 3));
                v51 = v50->f0x58_8;
                do {
                    v52 = *(ptr_u *)(v29 + ((uint64_t)((uint32_t)v48 - ((uint32_t)v48 < v30 ? 0 : v30)) << 3));
                    v53 = v52->f0x58_8;
                    v54 = v53 < v51;
                    if (v53 > v51) break;
                    if (v53 != v51) {
                        if (v54) break;
                    } else if (f32_lessgreater(v52->f0x44_f32, v50->f0x44_f32)) break;
                    v48 = (uint32_t)v48 + 1;
                } while ((uint64_t)v29 + (v48 << 3) < v49);
            }
            v55 = (uint32_t)v41;
            v56 = (uint32_t)v48;
            for (;;) {
                v57 = (uint64_t)v29 + ((uint64_t)(uint32_t)v48 << 3);
                v58 = (uint32_t)v55 - ((uint32_t)v55 < v30 ? 0 : v30);
                while (v57 < v49) {
                    v59 = *(ptr_u *)(v29 + (v58 << 3));
                    v60 = v29 + ((uint64_t)((uint32_t)v48 - ((uint32_t)v48 < v30 ? 0 : v30)) << 3);
                    v61 = *(ptr_u *)v60;
                    v62 = v59->f0x58_8;
                    v63 = v61->f0x58_8;
                    v64 = v62 < v63;
                    if (v62 > v63) goto continue_b36;
                    if (v62 != v63) {
                        if (v64) break;
                    } else {
                        v65 = v59->f0x44_f32;
                        v66 = v61->f0x44_f32;
                        if (v65 > v66) goto continue_b36;
                        if (v66 > v65) break;
                    }
                    if ((uint32_t)v48 != (uint32_t)v56) {
                        v67 = v29 + ((uint64_t)((uint32_t)v56 - ((uint32_t)v56 < v30 ? 0 : v30)) << 3);
                        v68 = *(uint64_u *)v67;
                        *(ptr_u *)v67 = v61;
                        *(uint64_u *)v60 = v68;
                    }
                    v56 = (uint32_t)v56 + 1;
                continue_b36:
                    v48 = (uint32_t)v48 + 1;
                    v57 = (uint64_t)v29 + (v48 << 3);
                }
                if (*(uint32_u *)local_178 >= (uint32_t)v41) {
                    v69 = (uint32_t)v41;
                    v70 = *(uint64_u *)local_178;
                    v1 = (uint32_t)v55;
                } else {
                    v71 = (uint32_t)(v41 - 1);
                    for (;;) {
                        v72 = v71 + 1;
                        v73 = *(ptr_u *)(v29 + ((uint64_t)((uint32_t)v55 - ((uint32_t)v55 < v30 ? 0 : v30)) << 3));
                        v74 = v29 + ((uint64_t)((uint32_t)v71 - ((uint32_t)v71 < v30 ? 0 : v30)) << 3);
                        v75 = *(ptr_u *)v74;
                        v76 = v73->f0x58_8;
                        v77 = v75->f0x58_8;
                        v78 = v77 < v76;
                        if (v77 <= v76) {
                            if (v77 != v76) {
                                if (v78) {
                                    v69 = (uint32_t)v41;
                                    break;
                                }
                            } else {
                                v79 = v75->f0x44_f32;
                                v80 = v73->f0x44_f32;
                                if (v79 > v80) goto continue_b49;
                                if (v80 > v79) {
                                    v69 = v72;
                                    break;
                                }
                            }
                            v81 = v55 - 1;
                            if (v72 != (uint32_t)v55) {
                                v82 = v29 + ((uint64_t)(v81 - (v81 < v30 ? 0 : v30)) << 3);
                                v83 = *(uint64_u *)v82;
                                *(ptr_u *)v82 = v75;
                                *(uint64_u *)v74 = v83;
                            }
                            v55 = v81;
                        }
                    continue_b49:
                        if (*(uint32_u *)local_178 >= (uint32_t)v71) {
                            v70 = *(uint64_u *)local_178;
                            v69 = v70;
                            v1 = (uint32_t)v55;
                            goto L_b53;
                        }
                        v71 = (uint32_t)(v71 - 1);
                        v41 = (uint32_t)v41 - 1;
                    }
                    v70 = *(uint64_u *)local_178;
                    v1 = (uint32_t)v55;
                }
            L_b53:
                if (v57 == v49 && (uint32_t)v69 == v70) break;
                if ((uint32_t)v69 != v70) {
                    if (v57 == v49) {
                        v84 = v1 - 1;
                        v85 = v69 - 1;
                        if ((uint32_t)v69 != (uint32_t)v1) {
                            v86 = v29 + ((uint64_t)(v84 - (v84 < v30 ? 0 : v30)) << 3);
                            v87 = v29 + ((uint64_t)(v85 - (v85 < v30 ? 0 : v30)) << 3);
                            v88 = *(uint64_u *)v87;
                            *(uint64_u *)v87 = *(uint64_u *)v86;
                            *(uint64_u *)v86 = v88;
                        }
                        v89 = (uint32_t)v56 - 1;
                        v90 = v29 + ((uint64_t)(v89 - (v89 < v30 ? 0 : v30)) << 3);
                        v91 = v29 + ((uint64_t)(v84 - (v84 < v30 ? 0 : v30)) << 3);
                        v92 = *(uint64_u *)v91;
                        *(uint64_u *)v91 = *(uint64_u *)v90;
                        *(uint64_u *)v90 = v92;
                        v55 = v84;
                        v56 = v89;
                        v41 = v85;
                    } else {
                        v93 = (uint32_t)v69 - 1;
                        v94 = v29 + ((uint64_t)(v93 - (v93 < v30 ? 0 : v30)) << 3);
                        v95 = v29 + ((uint64_t)((uint32_t)v48 - ((uint32_t)v48 < v30 ? 0 : v30)) << 3);
                        v96 = *(uint64_u *)v95;
                        *(uint64_u *)v95 = *(uint64_u *)v94;
                        *(uint64_u *)v94 = v96;
                        v48 = (uint32_t)v48 + 1;
                        v55 = (uint32_t)v1;
                        v41 = v93;
                    }
                } else {
                    if ((uint32_t)v56 != (uint32_t)v48) {
                        v97 = v29 + ((uint64_t)((uint32_t)v56 - ((uint32_t)v56 < v30 ? 0 : v30)) << 3);
                        v98 = v29 + ((uint64_t)((uint32_t)v1 - ((uint32_t)v1 < v30 ? 0 : v30)) << 3);
                        v99 = *(uint64_u *)v98;
                        *(uint64_u *)v98 = *(uint64_u *)v97;
                        *(uint64_u *)v97 = v99;
                    }
                    v100 = v29 + ((uint64_t)((uint32_t)v48 - ((uint32_t)v48 < v30 ? 0 : v30)) << 3);
                    v101 = v29 + ((uint64_t)((uint32_t)v1 - ((uint32_t)v1 < v30 ? 0 : v30)) << 3);
                    v102 = *(uint64_u *)v101;
                    *(uint64_u *)v101 = *(uint64_u *)v100;
                    *(uint64_u *)v100 = v102;
                    v48 = (uint32_t)v48 + 1;
                    v55 = (uint32_t)v1 + 1;
                    v56 = (uint32_t)v56 + 1;
                    v41 = *(uint64_u *)local_178;
                }
            }
            v103 = *(uint64_u *)&local_138[24];
            v104 = *(ptr_u *)&local_160[24];
            v105 = *(ptr_u *)&local_160[16];
            v106 = (uint32_t)v1;
            v2 = (uint32_t)v56;
            a3 = (v103 >> 2) + (v103 >> 1);
            if ((int64_t)(v106 - v104->f0xc_32) >= (int64_t)(v105->f0xc_32 - v2)) {
                v107 = *(uint128_u *)v105;
                *(ptr_u *)local_118 = v29;
                *(uint32_u *)&local_118[8] = v30;
                *(uint32_u *)&local_118[12] = v56;
                local_68 = v107;
                sub_142ab0990(local_118, &local_68, a3);
                a2 = *(ptr_u *)&local_160[16];
                a1 = *(ptr_u *)&local_160[24];
                a2->f0x0_64 = (uint64_t)v29;
                a2->f0x8_32 = v30;
                a2->f0xc_32 = v1;
                v56 = a1->f0xc_32;
                v2 = v56;
            } else {
                *(ptr_u *)local_108 = v29;
                *(uint32_u *)&local_108[8] = v30;
                *(uint32_u *)&local_108[12] = v1;
                local_58 = *(uint128_u *)v104;
                sub_142ab0990(&local_58, local_108, a3);
                a1 = *(ptr_u *)&local_160[24];
                a2 = *(ptr_u *)&local_160[16];
                a1->f0x0_64 = (uint64_t)v29;
                a1->f0x8_32 = v30;
                a1->f0xc_32 = v56;
                v106 = a2->f0xc_32;
                v1 = v106;
            }
            *(uint64_u *)&local_160[32] = v106;
            v3 = v106 - v2;
            *(uint64_u *)local_178 = (uint32_t)v56;
        } while ((int64_t)v3 > 32);
    } else {
        v56 = v2;
    }
    v108 = (void *)a1->f0x0_64;
    v109 = (*(uint64_u *)&local_160[32] << 3) + a2->f0x0_64;
    if ((uint64_t)v108 + (v2 << 3) == v109) {
        return;
    }
    v110 = (uint32_t)(v56 + 1);
    if ((uint64_t)v108 + (v110 << 3) == v109) {
        return;
    }
    v111 = a1->f0x8_32;
    v112 = v108 + ((uint64_t)((uint32_t)v56 - ((uint32_t)v56 < v111 ? 0 : v111)) << 3);
    v113 = v56;
    v114 = 0xffffffff;
    do {
        v115 = *(ptr_u *)v112;
        v116 = *(ptr_u *)(v108 + ((uint64_t)((uint32_t)v110 - ((uint32_t)v110 < v111 ? 0 : v111)) << 3));
        v117 = v116->f0x58_8;
        v118 = v115->f0x58_8;
        if (v117 <= v118) {
            v119 = v113;
            if (v117 == v118) {
                if (v116->f0x44_f32 > v115->f0x44_f32) goto L_b72;
            }
            for (;;) {
                v120 = v119 + 1;
                v121 = *(ptr_u *)(v108 + ((uint64_t)((uint32_t)v119 - ((uint32_t)v119 < v111 ? 0 : v111)) << 3));
                v122 = v121->f0x58_8;
                if (v117 > v122) goto continue_b81;
                if (v117 != v122) break;
                if (!(v116->f0x44_f32 > v121->f0x44_f32)) break;
            continue_b81:
                *(ptr_u *)(v108 + ((uint64_t)(uint32_t)(v119 + -(v120 < v111 ? 0 : v111) + 1) << 3)) = v121;
                v119 = (uint32_t)v119 - 1;
            }
            v123 = v108 + ((uint64_t)(v120 - (v120 < v111 ? 0 : v111)) << 3);
            goto continue_b83;
        }
    L_b72:
        if ((uint32_t)v56 == (uint32_t)v110) {
            v123 = v112;
            goto continue_b83;
        }
        v124 = v113;
        v125 = v114;
        do {
            *(uint64_u *)(v108 + ((uint64_t)(uint32_t)(v124 + -((uint32_t)(v124 + 1) < v111 ? 0 : v111) + 1) << 3)) = *(uint64_u *)(v108 + ((uint64_t)((uint32_t)v124 - ((uint32_t)v124 < v111 ? 0 : v111)) << 3));
            v124 = (uint32_t)v124 - 1;
            v125 = v125 + 1;
        } while (v125 != 0);
        v123 = v112;
    continue_b83:
        v110 = (uint32_t)v110 + 1;
        *(ptr_u *)v123 = v116;
        v113 = v113 + 1;
        v114 = v114 - 1;
    } while ((uint64_t)v108 + (v110 << 3) != v109);
    return;
}

void sub_142ab12b0(struct s_142ab12b0_0 *a1, int64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2, v3, v4, v9, v25;
    uint32_t v5, v6, v10, v12, v16, v17, v19, v20, v22, v23, v26, v28, v32;
    uint64_t v7, v18;
    void *v8, *v21, *v24;
    struct s_142ab12b0_32 *v11, *v13;
    uint8_t v14, v15, v29, v31;
    struct s_142ab12b0_33 *v27;
    struct s_142ab12b0_34 *v30;

    v1 = a3 - 1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = a1->f0xc_32;
            v6 = a1->f0x8_32;
            v7 = v4 << 1;
            v3 = v7 + 1;
            v8 = (void *)a1->f0x0_64;
            v9 = v7 + 2;
            v10 = v3 + (uint64_t)v5;
            v11 = *(ptr_u *)(v8 + ((uint64_t)(v10 - (v10 < v6 ? 0 : v6)) << 3));
            v12 = v9 + (uint64_t)v5;
            v13 = *(ptr_u *)(v8 + ((uint64_t)(v12 - (v12 < v6 ? 0 : v6)) << 3));
            v14 = v11->f0x58_8;
            v15 = v13->f0x58_8;
            if (v15 <= v14) {
                if (v15 != v14) {
                    v3 = v9;
                    v11 = v13;
                    goto continue_b6;
                }
                if (!(v13->f0x44_f32 > v11->f0x44_f32)) {
                    v3 = v9;
                    v11 = v13;
                    goto continue_b6;
                }
            }
        continue_b6:
            v16 = v5 + (uint32_t)v4;
            *(ptr_u *)(v8 + ((uint64_t)(v16 - (v16 < v6 ? 0 : v6)) << 3)) = v11;
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) != 0 || v3 != v2) {
        v1 = v3;
        v17 = a1->f0x8_32;
        v18 = a1->f0xc_32;
    } else {
        v19 = a1->f0xc_32;
        v20 = a1->f0x8_32;
        v21 = (void *)a1->f0x0_64;
        v22 = v1 + (uint64_t)v19;
        v23 = (uint32_t)((uint64_t)v1 >> 1) + v19;
        *(uint64_u *)(v21 + ((uint64_t)(v23 - (v23 >= v20 ? v20 : 0)) << 3)) = *(uint64_u *)(v21 + ((uint64_t)(v22 - (v22 < v20 ? 0 : v20)) << 3));
        v17 = v20;
        v18 = v19;
    }
    v24 = (void *)a1->f0x0_64;
    if (v1 <= a2) {
        v25 = v1;
        v26 = (uint32_t)v18 + (uint32_t)v25;
        *(uint64_u *)(v24 + ((uint64_t)(v26 - (v26 >= v17 ? v17 : 0)) << 3)) = *(uint64_u *)a4;
        return;
    }
    do {
        v27 = *(ptr_u *)a4;
        v25 = (v1 - 1) >> 1;
        v28 = v18 + v25;
        v29 = v27->f0x58_8;
        v30 = *(ptr_u *)(v24 + ((uint64_t)(v28 - (v28 < v17 ? 0 : v17)) << 3));
        v31 = v30->f0x58_8;
        if (v31 > v29) goto continue_b16;
        if (v31 != v29) {
            v25 = v1;
            v26 = (uint32_t)v18 + (uint32_t)v25;
            *(uint64_u *)(v24 + ((uint64_t)(v26 - (v26 >= v17 ? v17 : 0)) << 3)) = *(uint64_u *)a4;
            return;
        }
        if (!(v30->f0x44_f32 > v27->f0x44_f32)) {
            v25 = v1;
            v26 = (uint32_t)v18 + (uint32_t)v25;
            *(uint64_u *)(v24 + ((uint64_t)(v26 - (v26 >= v17 ? v17 : 0)) << 3)) = *(uint64_u *)a4;
            return;
        }
    continue_b16:
        v32 = (uint32_t)v1 + (uint32_t)v18;
        *(ptr_u *)(v24 + ((uint64_t)(v32 - (v32 < v17 ? 0 : v17)) << 3)) = v30;
        v1 = v25;
    } while (v1 > a2);
    v26 = (uint32_t)v18 + (uint32_t)v25;
    *(uint64_u *)(v24 + ((uint64_t)(v26 - (v26 >= v17 ? v17 : 0)) << 3)) = *(uint64_u *)a4;
    return;
}

void sub_142ab1430(struct s_142ab1430_0 *a1, struct s_142ab1430_1 *a2, struct s_142ab1430_2 *a3)
{
    uint32_t v1, v2, v3, v5, v9, v16, v17;
    void *v4, *v11;
    uint64_t v6, v7, v10, v18, v21, v23;
    struct s_142ab1430_32 *v8;
    struct s_142ab1430_33 *v12;
    uint8_t v13, v14, v15, v20, v25, v26;
    struct s_142ab1430_34 *v19;
    struct s_142ab1430_35 *v22;
    struct s_142ab1430_36 *v24;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    v3 = a2->f0x8_32;
    v4 = (void *)a2->f0x0_64;
    v5 = a2->f0xc_32;
    v6 = (uint64_t)(v2 - (v2 < v1 ? 0 : v1)) << 3;
    v7 = a1->f0x0_64 + v6;
    v8 = *(ptr_u *)v7;
    v9 = v5 < v3 ? 0 : v3;
    v10 = (uint64_t)(v5 - v9) << 3;
    v11 = v4 + v10;
    v12 = *(ptr_u *)v11;
    v13 = v12->f0x58_8;
    v14 = v13;
    v15 = v8->f0x58_8;
    if (v13 <= v15) {
        if (v13 != v15) goto L_b4;
        if (!(v12->f0x44_f32 > v8->f0x44_f32)) goto L_b4;
    }
    *(ptr_u *)v11 = v8;
    *(ptr_u *)v7 = v12;
    v4 = (void *)a2->f0x0_64;
    v12 = *(ptr_u *)(v4 + v10);
    v14 = v12->f0x58_8;
L_b4:
    v16 = a3->f0x8_32;
    v17 = a3->f0xc_32;
    v18 = a3->f0x0_64 + ((uint64_t)(v17 - (v17 >= v16 ? v16 : 0)) << 3);
    v19 = *(ptr_u *)v18;
    v20 = v19->f0x58_8;
    if (v20 <= v14) {
        if (v20 != v14) {
            return;
        }
        if (!(v19->f0x44_f32 > v12->f0x44_f32)) {
            return;
        }
    }
    *(ptr_u *)v18 = v12;
    *(ptr_u *)(v4 + v10) = v19;
    v21 = a1->f0x0_64 + v6;
    v22 = *(ptr_u *)v21;
    v23 = a2->f0x0_64 + v10;
    v24 = *(ptr_u *)v23;
    v25 = v22->f0x58_8;
    v26 = v24->f0x58_8;
    if (v26 <= v25) {
        if (v26 != v25) {
            return;
        }
        if (!(v24->f0x44_f32 > v22->f0x44_f32)) {
            return;
        }
    }
    *(ptr_u *)v23 = v22;
    *(ptr_u *)v21 = v24;
    return;
}

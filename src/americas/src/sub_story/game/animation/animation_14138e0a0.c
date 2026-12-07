#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14138e0a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/game/physics/physics_1407721c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410be2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410be4b0.h"
#include "americas/src/sub_story/game/text/text_1410be5f0.h"
#include "americas/src/sub_story/game/animation/animation_1410be730.h"
#include "americas/src/sub_story/game/renderer/renderer_1410be900.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bead0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410becb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/peds/peds_14399dca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/audio/audio_145512340.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_145755e50.h"
#include "americas/src/sub_story/game/animation/animation_145755e90.h"
#include "americas/src/sub_story/game/animation/animation_145755f80.h"
#include "americas/src/sub_story/game/animation/animation_145755ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5e00.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5e40.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5ec0.h"

void sub_14138e0a0(struct s_14138e0a0_0 *a1)
{
    if (a1->f0x40e0_32 >= 5 && a1->f0x40e4_32 < 5) {
        sub_141390400((void *)a1 + 0x40e0);
    }
    if (a1->f0x4120_32 >= 5 && a1->f0x4124_32 < 5) {
        sub_141390400((void *)a1 + 0x4120);
    }
    if (a1->f0x4160_32 >= 5 && a1->f0x4164_32 < 5) {
        sub_141390400((void *)a1 + 0x4160);
    }
    if (a1->f0x41a0_32 >= 9 && a1->f0x41a4_32 < 9) {
        sub_14399e5d0((void *)a1 + 0x41a0);
    }
    if (a1->f0x4210_32 >= 9 && a1->f0x4214_32 < 9) {
        sub_14399e5d0((void *)a1 + 0x4210);
    }
    if (a1->f0x4280_32 >= 5 && a1->f0x4284_32 < 5) {
        sub_141390400((void *)a1 + 0x4280);
    }
    if (a1->f0x42c0_32 >= 5 && a1->f0x42c4_32 < 5) {
        sub_141390400((void *)a1 + 0x42c0);
    }
    if (a1->f0x4300_32 >= 5 && a1->f0x4304_32 < 5) {
        sub_141390400((void *)a1 + 0x4300);
    }
    sub_145512340((void *)a1 + 64); return;
}

void sub_14138e240(void)
{
    uint8_t local_278[24];
    uint128_t local_258;
    uint8_t local_148[312];

    if (__builtin_expect(!!(*(uint32_u *)&g_14800e1b4 <= 10), 0)) {
        if (*(uint32_u *)&g_14800e1b0 * 1392 > 1399) {
            sub_1431dbd70(local_148);
            sub_1410c3490(&g_14800e1b0);
            *(ptr_u *)&local_278[16] = &local_258;
            *(uint64_u *)local_278 = 1;
            local_258 = u128(0x8080808080808080, 0x8080808080808080);
            sub_1431dc000(local_278, local_148);
            sub_1431dc230(local_278);
            sub_1431d2b10(local_278);
            sub_1410c3490(local_148);
            sub_1431d2b10(local_148);
        }
    }
    return;
}

void sub_14138e2e0(struct s_14138e2e0_0 *a1)
{
    uint8_t local_498[24];
    uint8_t local_478[288];
    uint8_t local_258[576];

    if (__builtin_expect(!!(a1->f0x4_32 <= 21), 0)) {
        if (a1->f0x0_32 * 1392 > 2799) {
            sub_1431dc530(local_258, a1);
            sub_1410be2d0(a1);
            *(ptr_u *)&local_498[16] = local_478;
            *(uint64_u *)local_498 = 2;
            *(uint64_u *)local_478 = 0x8080808080808080;
            *(uint64_u *)&local_478[8] = 0x8080808080808080;
            *(uint64_u *)&local_478[272] = 0x8080808080808080;
            *(uint64_u *)&local_478[280] = 0x8080808080808080;
            sub_1431dc7e0(local_498, local_258);
            sub_1431dca20(a1, local_498);
            sub_145ed5ec0(local_498);
            sub_1410be2d0(local_258);
            sub_145ed5ec0(local_258);
        }
    }
    return;
}

void sub_14138e390(struct s_14138e390_0 *a1)
{
    uint8_t local_378[24];
    uint128_t local_358;
    uint8_t local_1c8[432];

    if (__builtin_expect(!!(a1->f0x4_32 <= 10), 0)) {
        if (a1->f0x0_32 * 1392 > 1399) {
            sub_1431dd500(local_1c8, a1);
            sub_1410becb0(a1);
            *(ptr_u *)&local_378[16] = &local_358;
            *(uint64_u *)local_378 = 1;
            local_358 = u128(0x8080808080808080, 0x8080808080808080);
            sub_1431dd7a0(local_378, local_1c8);
            sub_1431dd9f0(a1, local_378);
            sub_145ed5e40(local_378);
            sub_1410becb0(local_1c8);
            sub_145ed5e40(local_1c8);
        }
    }
    return;
}

void sub_14138e430(struct s_14138e430_0 *a1)
{
    uint8_t local_3f8[24];
    uint128_t local_3d8;
    uint8_t local_208[496];

    if (__builtin_expect(!!(a1->f0x4_32 <= 10), 0)) {
        if (a1->f0x0_32 * 1392 > 1399) {
            sub_1431dcd00(local_208, a1);
            sub_1410bead0(a1);
            *(ptr_u *)&local_3f8[16] = &local_3d8;
            *(uint64_u *)local_3f8 = 1;
            local_3d8 = u128(0x8080808080808080, 0x8080808080808080);
            sub_1431dcfb0(local_3f8, local_208);
            sub_1431dd210(a1, local_3f8);
            sub_145ed5e00(local_3f8);
            sub_1410bead0(local_208);
            sub_145ed5e00(local_208);
        }
    }
    return;
}

void sub_14138e4d0(void)
{
    uint8_t local_278[24];
    uint128_t local_258;
    uint8_t local_148[312];

    if (__builtin_expect(!!(*(uint32_u *)&g_14800e084 <= 10), 0)) {
        if (*(uint32_u *)&g_14800e080 * 1392 > 1399) {
            sub_1431db5b0(local_148);
            sub_1410c3490(&g_14800e080);
            *(ptr_u *)&local_278[16] = &local_258;
            *(uint64_u *)local_278 = 1;
            local_258 = u128(0x8080808080808080, 0x8080808080808080);
            sub_1431db840(local_278, local_148);
            sub_1431dba70(local_278);
            sub_1431d2b10(local_278);
            sub_1410c3490(local_148);
            sub_1431d2b10(local_148);
        }
    }
    return;
}

void sub_14138e570(struct s_14138e570_0 *a1)
{
    uint8_t local_c98[24];
    uint8_t local_c78[800];
    uint8_t local_658[1600];

    if (__builtin_expect(!!(a1->f0x4_32 <= 21), 0)) {
        if (a1->f0x0_32 * 1392 > 2799) {
            sub_145755ff0(local_658, a1);
            sub_1410be730(a1);
            *(ptr_u *)&local_c98[16] = local_c78;
            *(uint64_u *)local_c98 = 2;
            *(uint64_u *)local_c78 = 0x8080808080808080;
            *(uint64_u *)&local_c78[8] = 0x8080808080808080;
            *(uint64_u *)&local_c78[784] = 0x8080808080808080;
            *(uint64_u *)&local_c78[792] = 0x8080808080808080;
            sub_141390230(local_c98, local_658);
            sub_145755e90(a1, local_c98);
            sub_145755e50(local_c98);
            sub_1410be730(local_658);
            sub_145755e50(local_658);
        }
    }
    return;
}

void sub_14138e620(struct s_14138e620_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v9, v10, v11, v12, v18, v24, v25;
    uint64_t v4, v6, v14, v15, v16, v17, v19, v20, v26;
    void *v5, *v7, *v21, *v22, *v27, *v28;
    uint128_t v8, v23;
    struct s_14138e620_32 *v13;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x10_64;
        v6 = v4 * 208;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = v13->f0x4_32, v16 = (((uint64_t)v13->f0x0_32 + 0x651e95c4d06fbfb1) ^ v15) * 0x9ddfea08eb382d69, v17 = ((v16 >> 47) ^ (v15 ^ v16)) * 0x9ddfea08eb382d69, v18 = ((((uint32_t)(v17 >> 47) ^ (uint32_t)v17) * 0xeb382d69) >> 7) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (__builtin_expect(!!(v10 == v14), 1)) {
                    v19 = v10;
                    goto L_b5;
                }
                v13 = (void *)v13 + 12;
            }
            v20 = v3;
            v21 = v5 + (uint64_t)v2 * 208;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = v21 + v20 * 12;
            *(uint32_u *)(v22 + 24) = v13->f0x8_32;
            *(uint64_u *)(v22 + 16) = v13->f0x0_64;
            v7 = (void *)(a1->f0x10_64 + v6);
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v19 = v24 != 0 ? ctz32(v24) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v25 = v19 - 1;
        if (v25 != (uint32_t)v14) {
            v26 = (uint32_t)v14;
            *(uint8_t *)(v7 + v26) = *(uint8_t *)(v7 + v25);
            v27 = v7 + (uint64_t)v25 * 12;
            v28 = v7 + v26 * 12;
            *(uint32_u *)(v28 + 24) = *(uint32_u *)(v27 + 24);
            *(uint64_u *)(v28 + 16) = *(uint64_u *)(v27 + 16);
            v2 = v4;
            v3 = v25;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x10_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 208 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_14138e800(struct s_14138e800_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v18, v23, v24;
    uint64_t v4, v6, v14, v15, v16, v17, v19, v20, v25;
    void *v5, *v7, *v13, *v21;
    uint128_t v8, v22;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x10_64;
        v6 = v4 * 272;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = *(uint32_u *)(v13 + 4), v16 = (((uint64_t)*(uint32_u *)v13 + 0x651e95c4d06fbfb1) ^ v15) * 0x9ddfea08eb382d69, v17 = ((v16 >> 47) ^ (v15 ^ v16)) * 0x9ddfea08eb382d69, v18 = ((((uint32_t)(v17 >> 47) ^ (uint32_t)v17) * 0xeb382d69) >> 7) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (__builtin_expect(!!(v10 == v14), 0)) {
                    v19 = v10;
                    v3 = v3;
                    goto L_b12;
                }
                v13 = v13 + 16;
            }
            v20 = v3;
            v21 = v5 + (uint64_t)v2 * 272;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            *(uint128_u *)(v21 + (v20 << 4) + 16) = *(uint128_u *)v13;
            v7 = (void *)(a1->f0x10_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v19 = v23 == 0 ? 16 : ctz32(v23);
        } else {
            v19 = v10;
            v14 = v3;
        }
        v24 = v19 - 1;
        if (v24 != (uint32_t)v14) {
            v25 = (uint32_t)v14;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            *(uint128_u *)(v7 + (v25 << 4) + 16) = *(uint128_u *)(v7 + ((uint64_t)v24 << 4) + 16);
            v2 = v4;
            v3 = v24;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b12:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x10_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 272 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_14138e9e0(struct s_14138e9e0_0 *a1)
{
    uint8_t local_1a58[24];
    uint8_t local_1a38[3136];
    uint8_t local_d38[3360];

    __chkstk();
    if (__builtin_expect(!!(a1->f0x4_32 <= 177), 0)) {
        if (a1->f0x0_32 * 1392 > 0x571b) {
            sub_1431ddcd0(local_d38, a1);
            sub_1410be900(a1);
            *(ptr_u *)&local_1a58[16] = local_1a38;
            *(uint64_u *)local_1a58 = 16;
            *(uint64_u *)local_1a38 = 0x8080808080808080;
            *(uint64_u *)&local_1a38[8] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[208] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[216] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[416] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[424] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[624] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[632] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[832] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[840] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[1040] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[1048] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[1248] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[1256] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[1456] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[1464] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[1664] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[1672] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[1872] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[1880] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[2080] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[2088] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[2288] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[2296] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[2496] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[2504] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[2704] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[2712] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[2912] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[2920] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[3120] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[3128] = 0x8080808080808080;
            sub_1431de060(local_1a58, local_d38);
            sub_1431de2a0(a1, local_1a58);
            sub_145ed5e80(local_1a58);
            sub_1410be900(local_d38);
            sub_145ed5e80(local_d38);
        }
    }
    return;
}

void sub_14138eb00(struct s_14138eb00_0 *a1)
{
    uint32_t v1, v2, v14, v17, v23, v25, v29, v31, v32, v33, v46, v50, v52, v56, v58, v59, v63, v70, v78,
        v84, v86, v90;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v18, v19, v20, v21, v22, v26, v30,
        v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v48, v49, v53, v57, v60, v61, v62, v64,
        v65, v66, v67, v68, v69, v71, v72, v73, v74, v75, v76, v77, v80, v81, v83, v85, v87, v88, v91;
    void *v24, *v27, *v47, *v51, *v54, *v79, *v82, *v92, *v93;
    uint128_t v28, v55, v89;
    bool v41;
    uint8_t local_988[24];
    uint8_t local_968[1024];
    uint8_t local_4e8[24];
    uint8_t local_4c8[1024];

    v1 = a1->f0x4_32;
    if (v1 > 88) {
        return;
    }
    v2 = a1->f0x0_32;
    if (v2 * 1392 < 0x2bc0) {
        return;
    }
    *(ptr_u *)&local_4e8[16] = local_4c8;
    *(uint64_u *)local_4e8 = 8;
    *(uint64_u *)local_4c8 = 0x8080808080808080;
    *(uint64_u *)&local_4c8[8] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[144] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[152] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[288] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[296] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[432] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[440] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[576] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[584] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[720] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[728] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[864] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[872] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[1008] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[1016] = 0x8080808080808080;
    if (!((((v2 & 0xfffffff) != 8) | (v1 == 0)) != 0)) {
        if (v1 < 14) {
            v5 = 8;
            v6 = (uint64_t)local_4c8;
        } else {
            v7 = (uint64_t)((v1 * 100 + 86) / 87) - 1;
            v8 = (v7 >> 1) | v7;
            v9 = (v8 >> 2) | v8;
            v10 = (v9 >> 4) | v9;
            v11 = (v10 >> 8) | v10;
            v12 = (v11 >> 16) | v11;
            v13 = (v12 >> 32) | v12;
            if (v13 < 143) {
                v5 = 8;
                v6 = (uint64_t)local_4c8;
            } else {
                v14 = (uint32_t)((v13 + 1) >> 4);
                v6 = sub_144d9c140(16, ((uint64_t)v14 << 4) + ((uint64_t)v14 << 7));
                if (v6 == 0) {
                    v6 = (uint64_t)local_4c8;
                }
                *(uint64_u *)&local_4e8[16] = v6;
                *(uint32_u *)local_4e8 = v14;
                v5 = v14;
            }
        }
        v15 = (v5 << 4) + (v5 << 7);
        v16 = 0;
        do {
            *(uint64_u *)(v6 + v16) = 0x8080808080808080;
            *(uint64_u *)((void *)(v6 + v16) + 8) = 0x8080808080808080;
            v16 = v16 + 144;
        } while (v15 != v16);
        v17 = a1->f0x0_32;
        if (v17 != 0) {
            v18 = a1->f0x10_64;
            v19 = (uint64_t)v17 * 144 + v18;
            do {
                v20 = 0;
                do {
                    v21 = v18 + v20;
                    if (sub_overflow_s8(0, *(uint8_t *)v21)) goto continue_b20;
                    v22 = v18 + (v20 << 3) + 16;
                    v23 = *(uint32_u *)v22;
                    v24 = *(ptr_u *)&local_4e8[16];
                    v25 = *(uint32_u *)local_4e8 - 1;
                    v26 = (v23 >> 7) & v25;
                    for (;;) {
                        v27 = v24 + v26 * 144;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        if (v29 != 0) break;
                        v26 = ((uint32_t)v26 + 1) & v25;
                    }
                    v30 = ctz32(v29);
                    *(uint8_t *)(v27 + v30) = (uint8_t)v23 & 0x7f;
                    *(uint64_u *)(v27 + (v30 << 3) + 16) = *(uint64_u *)v22;
                    *(uint8_t *)v21 = 128;
                continue_b20:
                    v20 = v20 + 1;
                } while (v20 != 16);
                v18 = v18 + 144;
            } while (v18 != v19);
        }
        *(uint32_u *)&local_4e8[4] = a1->f0x4_32;
        a1->f0x4_32 = 0;
    } else {
        *(uint32_u *)local_4e8 = v2;
        *(uint32_u *)&local_4e8[4] = v1;
        a1->f0x4_32 = 0;
        v3 = (uint64_t)a1 + 32;
        v4 = a1->f0x10_64;
        if (v3 == v4) {
            v3 = v4;
        } else {
            *(uint64_u *)&local_4e8[16] = v4;
            a1->f0x10_64 = v3;
        }
        a1->f0x0_32 = 8;
        *(uint64_u *)v3 = 0x8080808080808080;
        *(uint64_u *)((void *)v3 + 8) = 0x8080808080808080;
        *(uint64_u *)(v3 + 144) = 0x8080808080808080;
        *(uint64_u *)((void *)(v3 + 144) + 8) = 0x8080808080808080;
        *(uint64_u *)(v3 + 288) = 0x8080808080808080;
        *(uint64_u *)((void *)(v3 + 288) + 8) = 0x8080808080808080;
        *(uint64_u *)(v3 + 432) = 0x8080808080808080;
        *(uint64_u *)((void *)(v3 + 432) + 8) = 0x8080808080808080;
        *(uint64_u *)(v3 + 576) = 0x8080808080808080;
        *(uint64_u *)((void *)(v3 + 576) + 8) = 0x8080808080808080;
        *(uint64_u *)(v3 + 720) = 0x8080808080808080;
        *(uint64_u *)((void *)(v3 + 720) + 8) = 0x8080808080808080;
        *(uint64_u *)(v3 + 864) = 0x8080808080808080;
        *(uint64_u *)((void *)(v3 + 864) + 8) = 0x8080808080808080;
        *(uint64_u *)(v3 + 1008) = 0x8080808080808080;
        *(uint64_u *)((void *)(v3 + 1008) + 8) = 0x8080808080808080;
    }
    sub_1410be5f0(a1);
    v31 = *(uint32_u *)&local_4e8[4];
    *(ptr_u *)&local_988[16] = local_968;
    *(uint64_u *)local_988 = 8;
    *(uint64_u *)local_968 = 0x8080808080808080;
    *(uint64_u *)&local_968[8] = 0x8080808080808080;
    *(uint64_u *)&local_968[144] = 0x8080808080808080;
    *(uint64_u *)&local_968[152] = 0x8080808080808080;
    *(uint64_u *)&local_968[288] = 0x8080808080808080;
    *(uint64_u *)&local_968[296] = 0x8080808080808080;
    *(uint64_u *)&local_968[432] = 0x8080808080808080;
    *(uint64_u *)&local_968[440] = 0x8080808080808080;
    *(uint64_u *)&local_968[576] = 0x8080808080808080;
    *(uint64_u *)&local_968[584] = 0x8080808080808080;
    *(uint64_u *)&local_968[720] = 0x8080808080808080;
    *(uint64_u *)&local_968[728] = 0x8080808080808080;
    *(uint64_u *)&local_968[864] = 0x8080808080808080;
    *(uint64_u *)&local_968[872] = 0x8080808080808080;
    *(uint64_u *)&local_968[1008] = 0x8080808080808080;
    *(uint64_u *)&local_968[1016] = 0x8080808080808080;
    if (v31 < 112) {
        v32 = v31;
    } else {
        if (v31 < 14) {
            v33 = 1;
        } else {
            v34 = mulhi_u64((uint64_t)v31 * 100 + 86, 0x2f149902f149903) - 1;
            v35 = (v34 >> 1) | v34;
            v36 = (v35 >> 2) | v35;
            v37 = (v36 >> 4) | v36;
            v38 = (v37 >> 8) | v37;
            v39 = (v38 >> 16) | v38;
            v33 = (((v39 >> 32) | v39) + 1) >> 4;
        }
        v40 = *(uint64_u *)&local_988[16];
        v41 = v33 < 9;
        if (__builtin_expect(!!(v41), 0)) {
            v33 = 8;
        } else {
            if (((v40 == 0) | ((uint64_t)local_968 == v40)) == 0) {
                sub_144d9c130(v40);
            }
            *(ptr_u *)&local_988[16] = local_968;
            *(uint32_u *)local_988 = 8;
            if (v41) {
                v40 = (uint64_t)local_968;
            } else {
                v42 = v33;
                v40 = sub_144d9c140(16, (v42 << 4) + (v42 << 7));
                *(uint64_u *)&local_988[16] = v40;
                if (v40 == 0) {
                    *(ptr_u *)&local_988[16] = local_968;
                    v40 = (uint64_t)local_968;
                }
            }
            *(uint32_u *)local_988 = v33;
        }
        v43 = v33;
        v44 = (v43 << 4) + (v43 << 7);
        v45 = 0;
        do {
            *(uint64_u *)(v40 + v45) = 0x8080808080808080;
            *(uint64_u *)((void *)(v40 + v45) + 8) = 0x8080808080808080;
            v45 = v45 + 144;
        } while (v44 != v45);
        v32 = *(uint32_u *)&local_4e8[4];
    }
    if (v32 == 0) {
        v46 = 0;
    } else {
        v47 = *(ptr_u *)&local_4e8[16];
        do {
            v48 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v47 + v48))) goto continue_b45;
                v49 = (uint64_t)v47 + (v48 << 3) + 16;
                v50 = *(uint32_u *)v49;
                v51 = *(ptr_u *)&local_988[16];
                v52 = *(uint32_u *)local_988 - 1;
                v53 = (v50 >> 7) & v52;
                for (;;) {
                    v54 = v51 + v53 * 144;
                    v55 = *(uint128_t *)v54;
                    v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                    if (v56 != 0) break;
                    v53 = ((uint32_t)v53 + 1) & v52;
                }
                v57 = ctz32(v56);
                *(uint8_t *)(v54 + v57) = (uint8_t)v50 & 0x7f;
                *(uint64_u *)(v54 + (v57 << 3) + 16) = *(uint64_u *)v49;
                v32 = v32 - 1;
            continue_b45:
                v48 = v48 + 1;
            } while (v48 != 16);
            v47 = v47 + 144;
        } while (v32 != 0);
        v46 = *(uint32_u *)&local_4e8[4];
    }
    *(uint32_u *)&local_988[4] = v46;
    if ((void *)local_988 != a1) {
        sub_1410be5f0(a1);
        v58 = *(uint32_u *)local_988;
        v59 = *(uint32_u *)&local_988[4];
        if ((((v58 & 0xfffffff) == 8) & (v59 != 0)) != 1) {
            a1->f0x0_32 = v58;
            v60 = (uint64_t)a1 + 32;
            *(uint32_u *)local_988 = 0;
            a1->f0x4_32 = v59;
            *(uint32_u *)&local_988[4] = 0;
            v61 = a1->f0x10_64;
            if (((v61 == 0) | (v60 == v61)) == 0) {
                sub_144d9c130(v61);
            }
            a1->f0x10_64 = v60;
            v62 = *(uint64_u *)&local_988[16];
            if ((uint64_t)local_968 != v62) {
                a1->f0x10_64 = v62;
                *(ptr_u *)&local_988[16] = local_968;
                v62 = (uint64_t)local_968;
            }
            *(uint32_u *)local_988 = 8;
            *(uint64_u *)v62 = 0x8080808080808080;
            *(uint64_u *)((void *)v62 + 8) = 0x8080808080808080;
            *(uint64_u *)(v62 + 144) = 0x8080808080808080;
            *(uint64_u *)((void *)(v62 + 144) + 8) = 0x8080808080808080;
            *(uint64_u *)(v62 + 288) = 0x8080808080808080;
            *(uint64_u *)((void *)(v62 + 288) + 8) = 0x8080808080808080;
            *(uint64_u *)(v62 + 432) = 0x8080808080808080;
            *(uint64_u *)((void *)(v62 + 432) + 8) = 0x8080808080808080;
            *(uint64_u *)(v62 + 576) = 0x8080808080808080;
            *(uint64_u *)((void *)(v62 + 576) + 8) = 0x8080808080808080;
            *(uint64_u *)(v62 + 720) = 0x8080808080808080;
            *(uint64_u *)((void *)(v62 + 720) + 8) = 0x8080808080808080;
            *(uint64_u *)(v62 + 864) = 0x8080808080808080;
            *(uint64_u *)((void *)(v62 + 864) + 8) = 0x8080808080808080;
            *(uint64_u *)(v62 + 1008) = 0x8080808080808080;
            *(uint64_u *)((void *)(v62 + 1008) + 8) = 0x8080808080808080;
        } else {
            if (v59 < 14) {
                v63 = 1;
            } else {
                v64 = mulhi_u64((uint64_t)v59 * 100 + 86, 0x2f149902f149903) - 1;
                v65 = (v64 >> 1) | v64;
                v66 = (v65 >> 2) | v65;
                v67 = (v66 >> 4) | v66;
                v68 = (v67 >> 8) | v67;
                v69 = (v68 >> 16) | v68;
                v63 = (((v69 >> 32) | v69) + 1) >> 4;
            }
            v70 = a1->f0x0_32;
            if (__builtin_expect(!!(v70 >= v63), 0)) {
                v63 = v70;
                v71 = a1->f0x10_64;
            } else {
                v72 = a1->f0x10_64;
                v73 = (uint64_t)a1 + 32;
                if (((v72 == 0) | (v73 == v72)) == 0) {
                    sub_144d9c130(v72);
                }
                a1->f0x10_64 = v73;
                a1->f0x0_32 = 8;
                if (v63 < 9) {
                    a1->f0x0_32 = v63;
                    v71 = v73;
                } else {
                    v74 = v63;
                    v71 = sub_144d9c140(16, (v74 << 4) + (v74 << 7));
                    a1->f0x10_64 = v71;
                    if (__builtin_expect(!!(v71 == 0), 0)) {
                        a1->f0x10_64 = v73;
                        v71 = v73;
                    }
                    a1->f0x0_32 = v63;
                }
            }
            v75 = v63;
            v76 = (v75 << 4) + (v75 << 7);
            v77 = 0;
            do {
                *(uint64_u *)(v71 + v77) = 0x8080808080808080;
                *(uint64_u *)((void *)(v71 + v77) + 8) = 0x8080808080808080;
                v77 = v77 + 144;
            } while (v76 != v77);
            v78 = *(uint32_u *)local_988;
            if (v78 != 0) {
                v79 = *(ptr_u *)&local_988[16];
                v80 = (uint64_t)v78 * 144 + (uint64_t)v79;
                do {
                    v81 = 0;
                    do {
                        v82 = v79 + v81;
                        if (sub_overflow_s8(0, *(uint8_t *)v82)) goto continue_b71;
                        v83 = (uint64_t)v79 + (v81 << 3) + 16;
                        v84 = *(uint32_u *)v83;
                        v85 = a1->f0x10_64;
                        v86 = a1->f0x0_32 - 1;
                        v87 = (v84 >> 7) & v86;
                        for (;;) {
                            v88 = v85 + v87 * 144;
                            v89 = *(uint128_t *)v88;
                            v90 = movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0));
                            if (v90 != 0) break;
                            v87 = ((uint32_t)v87 + 1) & v86;
                        }
                        v91 = ctz32(v90);
                        *(uint8_t *)(v88 + v91) = (uint8_t)v84 & 0x7f;
                        *(uint64_u *)(v88 + (v91 << 3) + 16) = *(uint64_u *)v83;
                        *(uint8_t *)v82 = 128;
                    continue_b71:
                        v81 = v81 + 1;
                    } while (v81 != 16);
                    v79 = v79 + 144;
                } while ((uint64_t)v79 != v80);
            }
            a1->f0x4_32 = *(uint32_u *)&local_988[4];
            *(uint32_u *)&local_988[4] = 0;
        }
    }
    sub_1410be5f0(local_988);
    v92 = *(ptr_u *)&local_988[16];
    if (((v92 == NULL) | ((void *)local_968 == v92)) == 0) {
        sub_144d9c130(v92);
    }
    sub_1410be5f0(local_4e8);
    sub_1410be5f0(local_4e8);
    v93 = *(ptr_u *)&local_4e8[16];
    if (((v93 == NULL) | ((void *)local_4c8 == v93)) == 0) {
        sub_144d9c130(v93);
    }
    return;
}

void sub_14138f290(struct s_14138f290_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v18, v25, v26;
    uint64_t v4, v6, v14, v15, v16, v17, v19, v20, v23, v27;
    void *v5, *v7, *v13, *v21, *v28, *v30;
    uint128_t v8, v24;
    v256_t v22, v29;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x10_64;
        v6 = v4 * 784;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = *(uint32_u *)(v13 + 4), v16 = (((uint64_t)*(uint32_u *)v13 + 0x651e95c4d06fbfb1) ^ v15) * 0x9ddfea08eb382d69, v17 = ((v16 >> 47) ^ (v15 ^ v16)) * 0x9ddfea08eb382d69, v18 = ((((uint32_t)(v17 >> 47) ^ (uint32_t)v17) * 0xeb382d69) >> 7) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b5;
                }
                v13 = v13 + 48;
            }
            v20 = v3;
            v21 = v5 + (uint64_t)v2 * 784;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = *(v256_u *)v13;
            v23 = v20 * 48 + (uint64_t)v21;
            *(v256_u *)(v23 + 32) = *(v256_u *)(v13 + 16);
            *(v256_u *)(v23 + 16) = v22;
            v7 = (void *)(a1->f0x10_64 + v6);
            v24 = *(uint128_t *)v7;
            v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
            v19 = v25 != 0 ? ctz32(v25) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v26 = v19 - 1;
        if (v26 != (uint32_t)v14) {
            v27 = (uint32_t)v14;
            *(uint8_t *)(v7 + v27) = *(uint8_t *)(v7 + v26);
            v28 = v7 + (uint64_t)v26 * 48;
            v29 = *(v256_u *)(v28 + 16);
            v30 = v7 + v27 * 48;
            *(v256_u *)(v30 + 32) = *(v256_u *)(v28 + 32);
            *(v256_u *)(v30 + 16) = v29;
            v2 = v4;
            v3 = v26;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x10_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 784 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_14138f4b0(struct s_14138f4b0_0 *a1)
{
    uint32_t v1, v2, v15, v18, v27, v30, v34, v35, v36, v37, v39, v50, v57, v60, v64, v65, v66, v67, v71,
        v79, v86, v97, v99, v103, v104;
    struct s_14138f4b0_32 *v3;
    void *v4, *v5, *v19, *v21, *v23, *v24, *v25, *v32, *v51, *v52, *v54, *v55, *v62, *v80, *v81, *v82,
        *v87, *v89, *v91, *v93, *v95, *v101, *v105, *v106;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v20, v22, v26, v28, v29, v31, v40, v41,
        v42, v43, v44, v45, v46, v48, v49, v53, v56, v58, v59, v61, v68, v69, v70, v72, v73, v74, v75,
        v76, v77, v84, v85, v88, v90, v94, v96, v98, v100;
    uint128_t v33, v63, v102;
    struct s_14138f4b0_34 *v38;
    bool v47;
    struct s_14138f4b0_35 *v78, *v83;
    struct s_14138f4b0_36 *v92;
    uint64_t local_22a0;
    uint8_t local_2298[24];
    uint8_t local_2278[4096];
    uint8_t local_1178[24];
    uint8_t local_1158[4096];

    __chkstk();
    v1 = a1->f0x4_32;
    if (v1 > 177) {
        return;
    }
    v2 = a1->f0x0_32;
    if (v2 * 1392 < 0x571c) {
        return;
    }
    local_22a0 = (uint64_t)a1;
    *(ptr_u *)&local_1178[16] = local_1158;
    *(uint64_u *)local_1178 = 16;
    *(uint64_u *)local_1158 = 0x8080808080808080;
    *(uint64_u *)&local_1158[8] = 0x8080808080808080;
    *(uint64_u *)&local_1158[272] = 0x8080808080808080;
    *(uint64_u *)&local_1158[280] = 0x8080808080808080;
    *(uint64_u *)&local_1158[544] = 0x8080808080808080;
    *(uint64_u *)&local_1158[552] = 0x8080808080808080;
    *(uint64_u *)&local_1158[816] = 0x8080808080808080;
    *(uint64_u *)&local_1158[824] = 0x8080808080808080;
    *(uint64_u *)&local_1158[1088] = 0x8080808080808080;
    *(uint64_u *)&local_1158[1096] = 0x8080808080808080;
    *(uint64_u *)&local_1158[1360] = 0x8080808080808080;
    *(uint64_u *)&local_1158[1368] = 0x8080808080808080;
    *(uint64_u *)&local_1158[1632] = 0x8080808080808080;
    *(uint64_u *)&local_1158[1640] = 0x8080808080808080;
    *(uint64_u *)&local_1158[1904] = 0x8080808080808080;
    *(uint64_u *)&local_1158[1912] = 0x8080808080808080;
    *(uint64_u *)&local_1158[2176] = 0x8080808080808080;
    *(uint64_u *)&local_1158[2184] = 0x8080808080808080;
    *(uint64_u *)&local_1158[2448] = 0x8080808080808080;
    *(uint64_u *)&local_1158[2456] = 0x8080808080808080;
    *(uint64_u *)&local_1158[2720] = 0x8080808080808080;
    *(uint64_u *)&local_1158[2728] = 0x8080808080808080;
    *(uint64_u *)&local_1158[2992] = 0x8080808080808080;
    *(uint64_u *)&local_1158[3000] = 0x8080808080808080;
    *(uint64_u *)&local_1158[3264] = 0x8080808080808080;
    *(uint64_u *)&local_1158[3272] = 0x8080808080808080;
    *(uint64_u *)&local_1158[3536] = 0x8080808080808080;
    *(uint64_u *)&local_1158[3544] = 0x8080808080808080;
    *(uint64_u *)&local_1158[3808] = 0x8080808080808080;
    *(uint64_u *)&local_1158[3816] = 0x8080808080808080;
    *(uint64_u *)&local_1158[4080] = 0x8080808080808080;
    *(uint64_u *)&local_1158[4088] = 0x8080808080808080;
    if (!((((v2 & 0xfffffff) != 16) | (v1 == 0)) != 0)) {
        if (v1 < 14) {
            v6 = 16;
            v7 = (uint64_t)local_1158;
        } else {
            v8 = (uint64_t)((v1 * 100 + 86) / 87) - 1;
            v9 = (v8 >> 1) | v8;
            v10 = (v9 >> 2) | v9;
            v11 = (v10 >> 4) | v10;
            v12 = (v11 >> 8) | v11;
            v13 = (v12 >> 16) | v12;
            v14 = (v13 >> 32) | v13;
            if (v14 < 271) {
                v6 = 16;
                v7 = (uint64_t)local_1158;
            } else {
                *(ptr_u *)&local_1178[16] = local_1158;
                v15 = (uint32_t)((v14 + 1) >> 4);
                v7 = sub_144d9c140(16, (uint64_t)v15 * 272);
                if (v7 == 0) {
                    v7 = (uint64_t)local_1158;
                }
                *(uint64_u *)&local_1178[16] = v7;
                *(uint32_u *)local_1178 = v15;
                v6 = v15;
            }
        }
        v16 = v6 * 272;
        v17 = 0;
        do {
            *(uint64_u *)(v7 + v17) = 0x8080808080808080;
            *(uint64_u *)((void *)(v7 + v17) + 8) = 0x8080808080808080;
            v17 = v17 + 272;
        } while (v16 != v17);
        v18 = *(uint32_u *)local_22a0;
        if (v18 != 0) {
            v19 = *(ptr_u *)(local_22a0 + 16);
            v20 = (uint64_t)v18 * 272 + (uint64_t)v19;
            do {
                v21 = v19 + 16;
                v22 = 0;
                do {
                    v23 = v19 + v22;
                    if (sub_overflow_s8(0, *(uint8_t *)v23)) goto continue_b20;
                    v24 = *(ptr_u *)&local_1178[16];
                    v25 = v21 + (v22 << 4);
                    v26 = *(uint32_u *)(v25 + 4);
                    v27 = *(uint32_u *)local_1178 - 1;
                    v28 = (((uint64_t)*(uint32_u *)v25 + 0x651e95c4d06fbfb1) ^ v26) * 0x9ddfea08eb382d69;
                    v29 = ((v28 >> 47) ^ (v26 ^ v28)) * 0x9ddfea08eb382d69;
                    v30 = ((v29 >> 47) ^ v29) * 0xeb382d69;
                    v31 = (v30 >> 7) & v27;
                    for (;;) {
                        v32 = v24 + v31 * 272;
                        v33 = *(uint128_t *)v32;
                        v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                        if (v34 != 0) break;
                        v31 = ((uint32_t)v31 + 1) & v27;
                    }
                    v35 = ctz32(v34);
                    *(uint8_t *)(v32 + v35) = (uint8_t)v30 & 0x7f;
                    *(uint128_u *)(v32 + (v35 << 4) + 16) = *(uint128_u *)v25;
                    *(uint8_t *)v23 = 128;
                continue_b20:
                    v22 = v22 + 1;
                } while (v22 != 16);
                v19 = v19 + 272;
            } while ((uint64_t)v19 != v20);
        }
        v3 = (struct s_14138f4b0_32 *)local_22a0;
        *(uint32_u *)&local_1178[4] = v3->f0x4_32;
        v3->f0x4_32 = 0;
    } else {
        v3 = (struct s_14138f4b0_32 *)local_22a0;
        *(uint32_u *)local_1178 = v2;
        *(uint32_u *)&local_1178[4] = v1;
        v3->f0x4_32 = 0;
        *(ptr_u *)&local_1178[16] = local_1158;
        v4 = (void *)v3 + 32;
        v5 = (void *)v3->f0x10_64;
        if (v4 == v5) {
            v4 = v5;
        } else {
            *(ptr_u *)&local_1178[16] = v5;
            v3->f0x10_64 = (uint64_t)v4;
        }
        v3->f0x0_32 = 16;
        *(uint64_u *)v4 = 0x8080808080808080;
        *(uint64_u *)(v4 + 8) = 0x8080808080808080;
        *(uint64_u *)(v4 + 272) = 0x8080808080808080;
        *(uint64_u *)(v4 + 280) = 0x8080808080808080;
        *(uint64_u *)(v4 + 544) = 0x8080808080808080;
        *(uint64_u *)(v4 + 552) = 0x8080808080808080;
        *(uint64_u *)(v4 + 816) = 0x8080808080808080;
        *(uint64_u *)(v4 + 824) = 0x8080808080808080;
        *(uint64_u *)(v4 + 1088) = 0x8080808080808080;
        *(uint64_u *)(v4 + 1096) = 0x8080808080808080;
        *(uint64_u *)(v4 + 1360) = 0x8080808080808080;
        *(uint64_u *)(v4 + 1368) = 0x8080808080808080;
        *(uint64_u *)(v4 + 1632) = 0x8080808080808080;
        *(uint64_u *)(v4 + 1640) = 0x8080808080808080;
        *(uint64_u *)(v4 + 1904) = 0x8080808080808080;
        *(uint64_u *)(v4 + 1912) = 0x8080808080808080;
        *(uint64_u *)(v4 + 2176) = 0x8080808080808080;
        *(uint64_u *)(v4 + 2184) = 0x8080808080808080;
        *(uint64_u *)(v4 + 2448) = 0x8080808080808080;
        *(uint64_u *)(v4 + 2456) = 0x8080808080808080;
        *(uint64_u *)(v4 + 2720) = 0x8080808080808080;
        *(uint64_u *)(v4 + 2728) = 0x8080808080808080;
        *(uint64_u *)(v4 + 2992) = 0x8080808080808080;
        *(uint64_u *)(v4 + 3000) = 0x8080808080808080;
        *(uint64_u *)(v4 + 3264) = 0x8080808080808080;
        *(uint64_u *)(v4 + 3272) = 0x8080808080808080;
        *(uint64_u *)(v4 + 3536) = 0x8080808080808080;
        *(uint64_u *)(v4 + 3544) = 0x8080808080808080;
        *(uint64_u *)(v4 + 3808) = 0x8080808080808080;
        *(uint64_u *)(v4 + 3816) = 0x8080808080808080;
        *(uint64_u *)(v4 + 4080) = 0x8080808080808080;
        *(uint64_u *)(v4 + 4088) = 0x8080808080808080;
    }
    sub_1410be4b0(v3);
    v36 = *(uint32_u *)&local_1178[4];
    *(ptr_u *)&local_2298[16] = local_2278;
    *(uint64_u *)local_2298 = 16;
    *(uint64_u *)local_2278 = 0x8080808080808080;
    *(uint64_u *)&local_2278[8] = 0x8080808080808080;
    *(uint64_u *)&local_2278[272] = 0x8080808080808080;
    *(uint64_u *)&local_2278[280] = 0x8080808080808080;
    *(uint64_u *)&local_2278[544] = 0x8080808080808080;
    *(uint64_u *)&local_2278[552] = 0x8080808080808080;
    *(uint64_u *)&local_2278[816] = 0x8080808080808080;
    *(uint64_u *)&local_2278[824] = 0x8080808080808080;
    *(uint64_u *)&local_2278[1088] = 0x8080808080808080;
    *(uint64_u *)&local_2278[1096] = 0x8080808080808080;
    *(uint64_u *)&local_2278[1360] = 0x8080808080808080;
    *(uint64_u *)&local_2278[1368] = 0x8080808080808080;
    *(uint64_u *)&local_2278[1632] = 0x8080808080808080;
    *(uint64_u *)&local_2278[1640] = 0x8080808080808080;
    *(uint64_u *)&local_2278[1904] = 0x8080808080808080;
    *(uint64_u *)&local_2278[1912] = 0x8080808080808080;
    *(uint64_u *)&local_2278[2176] = 0x8080808080808080;
    *(uint64_u *)&local_2278[2184] = 0x8080808080808080;
    *(uint64_u *)&local_2278[2448] = 0x8080808080808080;
    *(uint64_u *)&local_2278[2456] = 0x8080808080808080;
    *(uint64_u *)&local_2278[2720] = 0x8080808080808080;
    *(uint64_u *)&local_2278[2728] = 0x8080808080808080;
    *(uint64_u *)&local_2278[2992] = 0x8080808080808080;
    *(uint64_u *)&local_2278[3000] = 0x8080808080808080;
    *(uint64_u *)&local_2278[3264] = 0x8080808080808080;
    *(uint64_u *)&local_2278[3272] = 0x8080808080808080;
    *(uint64_u *)&local_2278[3536] = 0x8080808080808080;
    *(uint64_u *)&local_2278[3544] = 0x8080808080808080;
    *(uint64_u *)&local_2278[3808] = 0x8080808080808080;
    *(uint64_u *)&local_2278[3816] = 0x8080808080808080;
    *(uint64_u *)&local_2278[4080] = 0x8080808080808080;
    *(uint64_u *)&local_2278[4088] = 0x8080808080808080;
    if (__builtin_expect(!!(v36 < 223), 0)) {
        v37 = v36;
        v38 = (struct s_14138f4b0_34 *)local_22a0;
    } else {
        if (v36 < 14) {
            v39 = 1;
        } else {
            v40 = mulhi_u64((uint64_t)v36 * 100 + 86, 0x2f149902f149903) - 1;
            v41 = (v40 >> 1) | v40;
            v42 = (v41 >> 2) | v41;
            v43 = (v42 >> 4) | v42;
            v44 = (v43 >> 8) | v43;
            v45 = (v44 >> 16) | v44;
            v39 = (((v45 >> 32) | v45) + 1) >> 4;
        }
        v46 = *(uint64_u *)&local_2298[16];
        v38 = (struct s_14138f4b0_34 *)local_22a0;
        v47 = v39 < 17;
        if (v47) {
            v39 = 16;
        } else {
            if (((v46 == 0) | ((uint64_t)local_2278 == v46)) == 0) {
                sub_144d9c130(v46);
                v38 = (struct s_14138f4b0_34 *)local_22a0;
            }
            *(ptr_u *)&local_2298[16] = local_2278;
            *(uint32_u *)local_2298 = 16;
            if (v47) {
                v46 = (uint64_t)local_2278;
            } else {
                v46 = sub_144d9c140(16, (uint64_t)v39 * 272);
                v38 = (struct s_14138f4b0_34 *)local_22a0;
                *(uint64_u *)&local_2298[16] = v46;
                if (v46 == 0) {
                    *(ptr_u *)&local_2298[16] = local_2278;
                    v46 = (uint64_t)local_2278;
                }
            }
            *(uint32_u *)local_2298 = v39;
        }
        v48 = (uint64_t)v39 * 272;
        v49 = 0;
        do {
            *(uint64_u *)(v46 + v49) = 0x8080808080808080;
            *(uint64_u *)((void *)(v46 + v49) + 8) = 0x8080808080808080;
            v49 = v49 + 272;
        } while (v48 != v49);
        v37 = *(uint32_u *)&local_1178[4];
    }
    if (v37 == 0) {
        v50 = 0;
    } else {
        v51 = *(ptr_u *)&local_1178[16];
        do {
            v52 = v51 + 16;
            v53 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v51 + v53))) goto continue_b46;
                v54 = *(ptr_u *)&local_2298[16];
                v55 = v52 + (v53 << 4);
                v56 = *(uint32_u *)(v55 + 4);
                v57 = *(uint32_u *)local_2298 - 1;
                v58 = (((uint64_t)*(uint32_u *)v55 + 0x651e95c4d06fbfb1) ^ v56) * 0x9ddfea08eb382d69;
                v59 = ((v58 >> 47) ^ (v56 ^ v58)) * 0x9ddfea08eb382d69;
                v60 = ((v59 >> 47) ^ v59) * 0xeb382d69;
                v61 = (v60 >> 7) & v57;
                for (;;) {
                    v62 = v54 + v61 * 272;
                    v63 = *(uint128_t *)v62;
                    v64 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                    if (v64 != 0) break;
                    v61 = ((uint32_t)v61 + 1) & v57;
                }
                v65 = ctz32(v64);
                *(uint8_t *)(v62 + v65) = (uint8_t)v60 & 0x7f;
                *(uint128_u *)(v62 + (v65 << 4) + 16) = *(uint128_u *)v55;
                v37 = v37 - 1;
            continue_b46:
                v53 = v53 + 1;
            } while (v53 != 16);
            v51 = v51 + 272;
        } while (v37 != 0);
        v50 = *(uint32_u *)&local_1178[4];
        v38 = (struct s_14138f4b0_34 *)local_22a0;
    }
    *(uint32_u *)&local_2298[4] = v50;
    if ((void *)local_2298 != v38) {
        sub_1410be4b0(v38);
        v66 = *(uint32_u *)local_2298;
        v67 = *(uint32_u *)&local_2298[4];
        if ((((v66 & 0xfffffff) == 16) & (v67 != 0)) != 1) {
            v38->f0x0_32 = v66;
            v68 = (uint64_t)v38 + 32;
            *(uint32_u *)local_2298 = 0;
            v38->f0x4_32 = v67;
            *(uint32_u *)&local_2298[4] = 0;
            v69 = v38->f0x10_64;
            if (((v69 == 0) | (v68 == v69)) == 0) {
                sub_144d9c130(v69);
                v38 = (struct s_14138f4b0_34 *)local_22a0;
            }
            v38->f0x10_64 = v68;
            v70 = *(uint64_u *)&local_2298[16];
            if ((uint64_t)local_2278 != v70) {
                v38->f0x10_64 = v70;
                *(ptr_u *)&local_2298[16] = local_2278;
                v70 = (uint64_t)local_2278;
            }
            *(uint64_u *)v70 = 0x8080808080808080;
            *(uint32_u *)local_2298 = 16;
            *(uint64_u *)((void *)v70 + 8) = 0x8080808080808080;
            *(uint64_u *)(v70 + 272) = 0x8080808080808080;
            *(uint64_u *)((void *)(v70 + 272) + 8) = 0x8080808080808080;
            *(uint64_u *)(v70 + 544) = 0x8080808080808080;
            *(uint64_u *)((void *)(v70 + 544) + 8) = 0x8080808080808080;
            *(uint64_u *)(v70 + 816) = 0x8080808080808080;
            *(uint64_u *)((void *)(v70 + 816) + 8) = 0x8080808080808080;
            *(uint64_u *)(v70 + 1088) = 0x8080808080808080;
            *(uint64_u *)((void *)(v70 + 1088) + 8) = 0x8080808080808080;
            *(uint64_u *)(v70 + 1360) = 0x8080808080808080;
            *(uint64_u *)((void *)(v70 + 1360) + 8) = 0x8080808080808080;
            *(uint64_u *)(v70 + 1632) = 0x8080808080808080;
            *(uint64_u *)((void *)(v70 + 1632) + 8) = 0x8080808080808080;
            *(uint64_u *)(v70 + 1904) = 0x8080808080808080;
            *(uint64_u *)((void *)(v70 + 1904) + 8) = 0x8080808080808080;
            *(uint64_u *)(v70 + 2176) = 0x8080808080808080;
            *(uint64_u *)((void *)(v70 + 2176) + 8) = 0x8080808080808080;
            *(uint64_u *)(v70 + 2448) = 0x8080808080808080;
            *(uint64_u *)((void *)(v70 + 2448) + 8) = 0x8080808080808080;
            *(uint64_u *)(v70 + 2720) = 0x8080808080808080;
            *(uint64_u *)((void *)(v70 + 2720) + 8) = 0x8080808080808080;
            *(uint64_u *)(v70 + 2992) = 0x8080808080808080;
            *(uint64_u *)((void *)(v70 + 2992) + 8) = 0x8080808080808080;
            *(uint64_u *)(v70 + 3264) = 0x8080808080808080;
            *(uint64_u *)((void *)(v70 + 3264) + 8) = 0x8080808080808080;
            *(uint64_u *)(v70 + 3536) = 0x8080808080808080;
            *(uint64_u *)((void *)(v70 + 3536) + 8) = 0x8080808080808080;
            *(uint64_u *)(v70 + 3808) = 0x8080808080808080;
            *(uint64_u *)((void *)(v70 + 3808) + 8) = 0x8080808080808080;
            *(uint64_u *)(v70 + 4080) = 0x8080808080808080;
            *(uint64_u *)((void *)(v70 + 4080) + 8) = 0x8080808080808080;
        } else {
            if (v67 < 14) {
                v71 = 1;
            } else {
                v72 = mulhi_u64((uint64_t)v67 * 100 + 86, 0x2f149902f149903) - 1;
                v73 = (v72 >> 1) | v72;
                v74 = (v73 >> 2) | v73;
                v75 = (v74 >> 4) | v74;
                v76 = (v75 >> 8) | v75;
                v77 = (v76 >> 16) | v76;
                v71 = (((v77 >> 32) | v77) + 1) >> 4;
            }
            v78 = (struct s_14138f4b0_35 *)local_22a0;
            v79 = v78->f0x0_32;
            if (__builtin_expect(!!(v79 >= v71), 0)) {
                v71 = v79;
                v80 = (void *)v78->f0x10_64;
            } else {
                v81 = (void *)v78->f0x10_64;
                v82 = (void *)v78 + 32;
                if (((v81 == NULL) | (v82 == v81)) == 0) {
                    sub_144d9c130(v81);
                    v78 = (struct s_14138f4b0_35 *)local_22a0;
                }
                v78->f0x10_64 = (uint64_t)v82;
                v78->f0x0_32 = 16;
                if (v71 < 17) {
                    v78->f0x0_32 = v71;
                    v80 = v82;
                } else {
                    v80 = (void *)sub_144d9c140(16, (uint64_t)v71 * 272);
                    v83 = (struct s_14138f4b0_35 *)local_22a0;
                    v83->f0x10_64 = (uint64_t)v80;
                    if (v80 == NULL) {
                        v83->f0x10_64 = (uint64_t)v82;
                        v80 = v82;
                    }
                    v83->f0x0_32 = v71;
                }
            }
            v84 = (uint64_t)v71 * 272;
            v85 = 0;
            do {
                *(uint64_u *)(v80 + v85) = 0x8080808080808080;
                *(uint64_u *)(v80 + v85 + 8) = 0x8080808080808080;
                v85 = v85 + 272;
            } while (v84 != v85);
            v86 = *(uint32_u *)local_2298;
            if (v86 != 0) {
                v87 = *(ptr_u *)&local_2298[16];
                v88 = (uint64_t)v86 * 272 + (uint64_t)v87;
                do {
                    v89 = v87 + 16;
                    v90 = 0;
                    do {
                        v91 = v87 + v90;
                        if (sub_overflow_s8(0, *(uint8_t *)v91)) goto continue_b72;
                        v92 = (struct s_14138f4b0_36 *)local_22a0;
                        v93 = v89 + (v90 << 4);
                        v94 = *(uint32_u *)(v93 + 4);
                        v95 = (void *)v92->f0x10_64;
                        v96 = (((uint64_t)*(uint32_u *)v93 + 0x651e95c4d06fbfb1) ^ v94) * 0x9ddfea08eb382d69;
                        v97 = v92->f0x0_32 - 1;
                        v98 = ((v96 >> 47) ^ (v94 ^ v96)) * 0x9ddfea08eb382d69;
                        v99 = ((v98 >> 47) ^ v98) * 0xeb382d69;
                        v100 = (v99 >> 7) & v97;
                        for (;;) {
                            v101 = v95 + v100 * 272;
                            v102 = *(uint128_t *)v101;
                            v103 = movemask8x16(v_select8x16(v102, v_neg8x16(v102), v102) & v_ne8x16(v102, 0));
                            if (v103 != 0) break;
                            v100 = ((uint32_t)v100 + 1) & v97;
                        }
                        v104 = ctz32(v103);
                        *(uint8_t *)(v101 + v104) = (uint8_t)v99 & 0x7f;
                        *(uint128_u *)(v101 + (v104 << 4) + 16) = *(uint128_u *)v93;
                        *(uint8_t *)v91 = 128;
                    continue_b72:
                        v90 = v90 + 1;
                    } while (v90 != 16);
                    v87 = v87 + 272;
                } while ((uint64_t)v87 != v88);
            }
            *(uint32_u *)(local_22a0 + 4) = *(uint32_u *)&local_2298[4];
            *(uint32_u *)&local_2298[4] = 0;
        }
    }
    sub_1410be4b0(local_2298);
    v105 = *(ptr_u *)&local_2298[16];
    if (((v105 == NULL) | ((void *)local_2278 == v105)) == 0) {
        sub_144d9c130(v105);
    }
    sub_1410be4b0(local_1178);
    sub_1410be4b0(local_1178);
    v106 = *(ptr_u *)&local_1178[16];
    if (((v106 == NULL) | ((void *)local_1158 == v106)) == 0) {
        sub_144d9c130(v106);
    }
    return;
}

void sub_14138fee0(struct s_14138fee0_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v9, v10, v11, v12, v18, v24, v25;
    uint64_t v4, v6, v14, v15, v16, v17, v19, v20, v26;
    void *v5, *v7, *v21, *v22, *v27, *v28;
    uint128_t v8, v23;
    struct s_14138fee0_32 *v13;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x10_64;
        v6 = v4 * 400;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = v13->f0x4_32, v16 = (((uint64_t)v13->f0x0_32 + 0x651e95c4d06fbfb1) ^ v15) * 0x9ddfea08eb382d69, v17 = ((v16 >> 47) ^ (v15 ^ v16)) * 0x9ddfea08eb382d69, v18 = ((((uint32_t)(v17 >> 47) ^ (uint32_t)v17) * 0xeb382d69) >> 7) & v12, v2 - v18 + (v2 < v18 ? v11 : 0) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (__builtin_expect(!!(v10 == v14), 1)) {
                    v19 = v10;
                    goto L_b5;
                }
                v13 = (void *)v13 + 24;
            }
            v20 = v3;
            v21 = v5 + (uint64_t)v2 * 400;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = v21 + v20 * 24;
            *(uint64_u *)(v22 + 32) = v13->f0x10_64;
            *(uint128_u *)(v22 + 16) = *(uint128_u *)v13;
            v7 = (void *)(a1->f0x10_64 + v6);
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v19 = v24 != 0 ? ctz32(v24) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v25 = v19 - 1;
        if (v25 != (uint32_t)v14) {
            v26 = (uint32_t)v14;
            *(uint8_t *)(v7 + v26) = *(uint8_t *)(v7 + v25);
            v27 = v7 + (uint64_t)v25 * 24;
            v28 = v7 + v26 * 24;
            *(uint64_u *)(v28 + 32) = *(uint64_u *)(v27 + 32);
            *(uint128_u *)(v28 + 16) = *(uint128_u *)(v27 + 16);
            v2 = v4;
            v3 = v25;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x10_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 400 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_1413900c0(struct s_1413900c0_0 *a1, struct s_1413900c0_1 *a2)
{
    int32_t v1, v10, v13, v17, v19, v20, v21;
    void *v2, *v4, *v6, *v7, *v8, *v15, *v23;
    uint64_t v3, v5, v9, v11, v12, v14;
    uint128_t v16, v18;
    v256_t v22;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = (uint64_t)v1 * 784 + (uint64_t)v2;
        do {
            v4 = v2 + 16;
            v5 = 0;
            do {
                v6 = v2 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b7;
                v7 = (void *)a1->f0x10_64;
                v8 = v4 + v5 * 48;
                v9 = *(uint32_u *)(v8 + 4);
                v10 = a1->f0x0_32 - 1;
                v11 = (((uint64_t)*(uint32_u *)v8 + 0x651e95c4d06fbfb1) ^ v9) * 0x9ddfea08eb382d69;
                v12 = ((v11 >> 47) ^ (v9 ^ v11)) * 0x9ddfea08eb382d69;
                v13 = ((v12 >> 47) ^ v12) * 0xeb382d69;
                v14 = (v13 >> 7) & v10;
                v15 = v7 + v14 * 784;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                if (v17 == 0) {
                    for (;;) {
                        v14 = ((uint32_t)v14 + 1) & v10;
                        v15 = v7 + v14 * 784;
                        v18 = *(uint128_t *)v15;
                        v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                        if (v19 != 0) {
                            v20 = v19;
                            break;
                        }
                    }
                } else {
                    v20 = v17;
                }
                v21 = ctz32(v20);
                *(uint8_t *)(v15 + v21) = (uint8_t)v13 & 0x7f;
                v22 = *(v256_u *)v8;
                v23 = v15 + v21 * 48;
                *(v256_u *)(v23 + 32) = *(v256_u *)(v8 + 16);
                *(v256_u *)(v23 + 16) = v22;
                *(uint8_t *)v6 = 128;
            continue_b7:
                v5 = v5 + 1;
            } while (v5 != 16);
            v2 = v2 + 784;
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}

void sub_141390230(struct s_141390230_0 *a1, struct s_141390230_1 *a2)
{
    int32_t v1, v3, v7, v8, v15, v18, v22, v24, v25, v26;
    uint64_t v2, v4, v6, v11, v14, v16, v17, v19;
    void *v5, *v9, *v10, *v12, *v13, *v20, *v28;
    uint128_t v21, v23;
    v256_t v27;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 > a1->f0x0_32 * 1392 / 100), 0)) {
        v2 = sub_145503b80(v1, 87);
        sub_145755f80(a1, (uint32_t)v2);
        v3 = a1->f0x0_32;
        if (v3 != 0) {
            v4 = (uint64_t)v3 * 784;
            v5 = (void *)a1->f0x10_64;
            v6 = 0;
            do {
                *(uint64_u *)(v5 + v6) = 0x8080808080808080;
                *(uint64_u *)(v5 + v6 + 8) = 0x8080808080808080;
                v6 = v6 + 784;
            } while (v4 != v6);
        }
        v7 = a2->f0x4_32;
    } else {
        v7 = v1;
    }
    if (v7 == 0) {
        v8 = 0;
    } else {
        v9 = (void *)a2->f0x10_64;
        do {
            v10 = v9 + 16;
            v11 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v9 + v11))) goto continue_b5;
                v12 = (void *)a1->f0x10_64;
                v13 = v10 + v11 * 48;
                v14 = *(uint32_u *)(v13 + 4);
                v15 = a1->f0x0_32 - 1;
                v16 = (((uint64_t)*(uint32_u *)v13 + 0x651e95c4d06fbfb1) ^ v14) * 0x9ddfea08eb382d69;
                v17 = ((v16 >> 47) ^ (v14 ^ v16)) * 0x9ddfea08eb382d69;
                v18 = ((v17 >> 47) ^ v17) * 0xeb382d69;
                v19 = (v18 >> 7) & v15;
                v20 = v12 + v19 * 784;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 == 0) {
                    for (;;) {
                        v19 = ((uint32_t)v19 + 1) & v15;
                        v20 = v12 + v19 * 784;
                        v23 = *(uint128_t *)v20;
                        v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                        if (v24 != 0) {
                            v25 = v24;
                            break;
                        }
                    }
                } else {
                    v25 = v22;
                }
                v26 = ctz32(v25);
                *(uint8_t *)(v20 + v26) = (uint8_t)v18 & 0x7f;
                v27 = *(v256_u *)v13;
                v28 = v20 + v26 * 48;
                *(v256_u *)(v28 + 32) = *(v256_u *)(v13 + 16);
                *(v256_u *)(v28 + 16) = v27;
                v7 = v7 - 1;
            continue_b5:
                v11 = v11 + 1;
            } while (v11 != 16);
            v9 = v9 + 784;
        } while (v7 != 0);
        v8 = a2->f0x4_32;
    }
    a1->f0x4_32 = v8;
    return;
}

void sub_141390400(struct s_141390400_0 *a1)
{
    uint32_t v1, v2, v5, v6, v7;
    void *v3, *v4, *v9;
    uint64_t v8;

    v1 = a1->f0x0_32;
    if (v1 < 5) {
        return;
    }
    v2 = a1->f0x4_32;
    if (v1 <= v2) {
        return;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = (void *)a1->f0x8_64;
        v4 = (void *)a1 + 16;
        if (__builtin_expect(!!(((v3 == NULL) | (v4 == v3)) == 0), 1)) {
            sub_144d9c130(v3);
        }
        v5 = 4;
    } else {
        v6 = v2 > 4 ? v2 : 4;
        if (v1 <= v6) {
            return;
        }
        if (v2 < 5) {
            v7 = v2;
            v4 = (void *)a1 + 16;
        } else {
            v4 = (void *)sub_144d9c140(4, ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3));
            v7 = a1->f0x4_32;
        }
        v8 = v7;
        memcpy(v4, a1->f0x8_64, (v8 << 2) + (v8 << 3));
        v9 = (void *)a1->f0x8_64;
        if (((v9 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v9)) != 0) {
            v5 = v6;
        } else {
            sub_144d9c130(v9);
            v5 = v6;
        }
    }
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v5;
    return;
}

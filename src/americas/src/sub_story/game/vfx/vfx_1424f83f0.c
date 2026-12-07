#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f83f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_14026f7a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14086ec80.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/audio/audio_144ea95d0.h"
#include "americas/src/sub_story/game/vfx/vfx_144ebcb20.h"
#include "americas/src/sub_story/game/vfx/vfx_144ebd140.h"
#include "americas/src/sub_story/game/physics/physics_144ec72f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec73c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec7420.h"
#include "americas/src/sub_story/game/physics/physics_144ec7640.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a4da0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14519e990.h"
#include "americas/src/sub_story/game/script/script_1451d5a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad6c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456ae320.h"

void sub_1424f83f0(struct s_1424f83f0_0 *a1, uint128_t a2)
{
    int32_t v1, v53, v74, v105, v160;
    struct s_1424f83f0_33 *v2, *v30, *v56, *v76, *v108, *v129;
    float v3, v13, v15, v18, v19, v21, v25, v29, v34, v37, v39, v40, v41, v48, v49, v61, v66, v68, v71,
        v81, v86, v88, v95, v97, v99, v113, v118, v119, v120, v122, v125, v128, v130, v131, v135, v137,
        v138, v139, v140, v141, v143, v144, v145, v146, v147, v148, v154, v155;
    uint64_t v4, v5, v7, v33, v35, v44, v45, v46, v47, v58, v59, v72, v78, v79, v93, v96, v102, v104,
        v110, v111, v132, v133, v134, v156, v157, v158, v161;
    uint128_t v6, v10, v12, v16, v26, v28, v36, v38, v51, v54, v67, v69, v70, v73, v75, v87, v89, v90,
        v91, v94, v98, v101, v103, v106, v121, v123, v124, v127, v136, v142, v149, v150, v151, v152, v153,
        v159;
    void *v8, *v9, *v11, *v14, *v17, *v20, *v22, *v23, *v24, *v42, *v43;
    struct s_1424f83f0_32 *v27, *v50, *v52, *v100;
    int64_t v31, v32, v55, v57, v77, v107, v109;
    struct s_1424f83f0_38 *v60;
    struct s_1424f83f0_39 *v62;
    uint32_t v63, v64, v83, v84, v115, v116;
    v256_t v65, v85, v117;
    struct s_1424f83f0_40 *v80;
    struct s_1424f83f0_41 *v82;
    bool v92, v126;
    struct s_1424f83f0_42 *v112;
    struct s_1424f83f0_43 *v114;
    uint32_t local_325c;
    uint32_t local_3258;
    uint32_t local_3254;
    uint64_t local_3250;
    uint64_t local_3248;
    uint32_t local_323c;
    uint32_t local_3238;
    uint32_t local_3234;
    uint32_t local_3230;
    uint8_t local_322c[32];
    uint8_t local_320c[36];
    uint8_t local_31e8[96];
    uint128_t local_3188;
    uint8_t local_3178[32];
    uint128_t local_3158;
    uint128_t local_3148;
    uint128_t local_3138;
    uint128_t local_3128;
    uint8_t local_3118[48];
    uint8_t local_30e8[1360];
    uint8_t local_2b98[48];
    uint8_t local_2b68[1360];
    uint32_t local_2618;
    uint8_t local_25e8[1360];
    uint8_t local_2098[1416];
    uint32_t local_1b10;
    uint8_t local_1b08[1408];
    uint8_t local_1588[16];
    uint8_t local_1578[36];
    uint8_t local_1554[12];
    uint8_t local_1548[52];
    uint8_t local_1514[5164];

    __chkstk();
    v1 = *(uint32_u *)(a1->f0x8_64 + 100);
    *(uint32_u *)local_320c = 0x3f800000;
    sub_144ec73c0(*(uint64_u *)(a1->f0x10_64 + 680), local_320c);
    v2 = (struct s_1424f83f0_33 *)a1->f0x10_64;
    *(uint128_t *)local_3178 = *(uint128_t *)((void *)v2 + 512);
    local_3188 = *(uint128_t *)((void *)v2 + 528);
    if (v1 < 1) {
        v3 = 0.0f;
    } else {
        v4 = 0;
        v3 = 0.0f;
        do {
            v5 = v4 + 1;
            v3 = v3 + *(float_u *)(*(uint64_u *)((void *)v2 + (v4 << 3) + 4368) + 220);
            v4 = v5;
        } while ((uint32_t)v1 != v4);
    }
    if (v2->f0x6c4_32 == 0) {
        return;
    }
    local_3238 = a2;
    local_3250 = (uint32_t)v1;
    v6 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)a2)), 0, 32);
    *(uint64_u *)&local_31e8[80] = 0x8000000080000000;
    *(uint64_u *)&local_31e8[88] = 0x8000000080000000;
    *(uint128_t *)&local_322c[4] = v6;
    *(float_u *)&local_322c[28] = 1.0f / v3;
    *(uint128_t *)&local_3178[16] = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = 0;
    do {
        v8 = (void *)v2 + v7 * 112;
        v9 = v8 + 1744;
        if (*(uint8_t *)v9 != 1) {
            v10 = sub_144ec7590(__noarg, v2->f0x2a8_64, v9);
            v11 = v8 + 1764;
            v12 = *(uint32_u *)v11;
            v13 = *(float_u *)local_320c;
            v14 = v8 + 1792;
            v15 = *(float_u *)v14;
            local_325c = v10;
            *(uint128_t *)&local_31e8[64] = v12;
            local_3254 = as_u32(v13);
            v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == v13) & 0x3f800000);
            v17 = v8 + 1796;
            v18 = v15 + *(float_u *)v17;
            v19 = 1.0f / as_f32((uint32_t)v10);
            *(uint128_t *)&local_320c[20] = v16;
            v20 = v8 + 1788;
            v21 = f32_fma(as_f32((uint32_t)v16), *(float_u *)v20, v18) * (as_f32((uint32_t)a2) * v19);
            v22 = v8 + 1804;
            v23 = v8 + 1800;
            v24 = v8 + 1808;
            v25 = *(float_u *)v22 + *(float_u *)v23 + *(float_u *)v24;
            v26 = sub_144ec75d0(v9, v21, v10, a2);
            v27 = (struct s_1424f83f0_32 *)a1->f0x8_64;
            *(uint128_t *)&local_31e8[48] = v26;
            if ((int32_t)v27->f0x64_32 < 1) {
                v28 = 0;
                v29 = 0.0f;
            } else {
                v30 = (struct s_1424f83f0_33 *)a1->f0x10_64;
                v31 = (int32_t)v27->f0x64_32;
                v32 = 0;
                v33 = 9648;
                v34 = 0.0f;
                v28 = 0;
                do {
                    if (v7 != *(uint32_u *)((void *)v30 + (v32 << 2) + 4896)) goto continue_b12;
                    v35 = v32 << 3;
                    if (*(float_u *)(*(uint64_u *)((void *)v30 + v35 + 4368) + 220) > 0.0f) {
                        *(uint128_t *)local_1588 = 0;
                        v36 = *(uint128_t *)((void *)v27 + v33);
                        v34 = v34 + 1.0f;
                        local_3148 = local_3188;
                        local_3138 = v36;
                        local_3158 = *(uint128_t *)local_3178;
                        sub_144ebd140(a1, (uint32_t)v32, &local_3158, &local_3148, &local_3138, local_1588);
                        v37 = *(float_u *)&local_1588[4] / *(float_u *)(*(uint64_u *)((void *)v27 + v35 + 744) + 4752);
                        v28 = insert128(v28, as_u32(as_f32((uint32_t)v28) + as_f32((uint32_t)~(int32_t)-(int32_t)(f32_max_x86(as_f32(as_u32(v37) ^ (uint32_t)*(uint128_u *)&local_31e8[80]), v37) < 0.001f) & as_u32(v37))), 0, 32);
                    }
                continue_b12:
                    v32 = v32 + 1;
                    v33 = v33 + 16;
                } while (v32 < v31);
                v29 = v34;
            }
            v38 = *(uint128_t *)&local_31e8[64];
            v39 = f32_max_x86(as_f32(as_u32(v25) ^ (uint32_t)*(uint128_u *)&local_31e8[80]), 0.0f);
            v40 = v21 + as_f32((uint32_t)v38);
            v41 = as_f32((uint32_t)*(uint128_t *)&local_31e8[48]) * as_f32(local_3238);
            *(float_u *)&local_322c[24] = v40;
            v42 = v8 + 1756;
            *(uint32_u *)v42 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v29), insert128(v28, as_u32(as_f32((uint32_t)v28) / v29), 0, 32), v38);
            v43 = v8 + 1760;
            *(float_u *)v43 = f32_fma(v41, v19, v40);
            v44 = (uint64_t)local_1514;
            v45 = 5280;
            do {
                v46 = v44 - 52;
                *(v256_u *)v46 = *(v256_t *)&g_14615d680;
                *(uint64_u *)(v44 - 20) = 0x3f800000;
                *(uint64_u *)((void *)(v44 - 20) + 8) = 0x3f8000003f800000;
                sub_14519e990(v46);
                *(v256_u *)v44 = *(v256_t *)&g_14615d680;
                *(uint64_u *)(v44 + 32) = 0x3f800000;
                *(uint64_u *)((void *)(v44 + 32) + 8) = 0x3f8000003f800000;
                sub_14519e990(v44);
                *(uint64_u *)(v44 + 60) = 0x3f8000003f800000;
                *(uint64_u *)((void *)(v44 + 60) + 8) = 0x3f8000003f800000;
                *(uint128_t *)(v44 + 76) = 0;
                *(uint64_u *)(v44 + 92) = 0xbf8000003f800000;
                *(uint64_u *)((void *)(v44 + 92) + 8) = 0x3f800000;
                *(uint32_u *)(v44 + 108) = 0x3f800000;
                *(uint16_u *)(v44 + 112) = 0;
                *(uint8_t *)(v44 + 114) = 0;
                v44 = v44 + 240;
                v45 = v45 - 240;
            } while (v45 != 0);
            sub_1451d5a50(a1, (uint32_t)v7, local_3178, &local_3188, 0.0f > as_f32(local_3254), local_1588);
            local_3234 = as_u32(1.0f - *(float_u *)(v8 + 1828));
            memset(local_2098, 0, 1408);
            v47 = local_3250;
            if (!(v29 > 0.0f)) {
                v48 = 0.0f;
                v49 = *(float_u *)v43;
                a2 = local_3238;
            } else {
                memset(local_1b08, 0, 1408);
                v49 = *(float_u *)v42;
                memset(&local_2618, 0, 1408);
                v50 = (struct s_1424f83f0_32 *)a1->f0x8_64;
                if ((uint8_t)sub_145192440(*(uint32_u *)(v50->f0x38_64 + 520), v50->f0x75_8) == 0) {
                    v51 = sub_1424f9500(v49, a1, *(uint128_t *)&local_322c[4], local_3254, (uint32_t)v7, v9, local_1588, &local_2618, local_322c);
                    v52 = (struct s_1424f83f0_32 *)a1->f0x8_64;
                } else {
                    v53 = v50->f0x64_32;
                    local_3248 = (uint64_t)v50;
                    if (v53 < 1) {
                        v54 = 0;
                    } else {
                        v55 = (int32_t)v50->f0x64_32;
                        v56 = (struct s_1424f83f0_33 *)a1->f0x10_64;
                        v57 = 0;
                        v58 = (uint64_t)local_1548;
                        v59 = (uint64_t)local_25e8;
                        v54 = 0;
                        do {
                            if (*(uint32_u *)((void *)v56 + (v57 << 2) + 4896) == (uint32_t)v7) {
                                v60 = *(ptr_u *)(v58 - 64);
                                v61 = v60->f0x1290_f32;
                                sub_14518ebd0(local_2b98, v60->f0xae0_64, v61, v58 - 48, v49);
                                v62 = *(ptr_u *)(v58 - 56);
                                *(uint128_t *)v59 = *(uint128_t *)local_2b98;
                                v63 = *(uint32_u *)(v58 - 8);
                                v64 = v62->f0xdc_32;
                                *(uint128_t *)local_3118 = *(uint128_t *)v59;
                                sub_144ea95d0(local_2b98, v62, local_3118, v58, v64, v63);
                                v65 = *(v256_u *)local_2b98;
                                *(v256_u *)(v59 - 32) = *(v256_u *)&local_2b98[16];
                                *(v256_u *)(v59 - 48) = v65;
                                v54 = insert128(v54, as_u32(f32_fma(-v61, *(float_u *)(v59 - 44), as_f32((uint32_t)v54))), 0, 32);
                            }
                            v57 = v57 + 1;
                            v58 = v58 + 240;
                            v59 = v59 + 64;
                        } while (v57 < v55);
                    }
                    v66 = f32_fma(as_f32((uint32_t)*(uint128_t *)&local_320c[20]), *(float_u *)v20, as_f32((uint32_t)v54) + *(float_u *)v14) + *(float_u *)v17;
                    v67 = (uint128_t)as_u32(*(float_u *)v22 + *(float_u *)v23 + *(float_u *)v24);
                    if (v49 != 0.0f) {
                        v68 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v49 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)));
                    } else {
                        v68 = as_f32((uint32_t)v_select32x4(insert128(v54, (uint32_t)-(int32_t)(v66 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(insert128(v54, (uint32_t)-(int32_t)(v66 == 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    }
                    v52 = (struct s_1424f83f0_32 *)local_3248;
                    v69 = v67 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v70 = sub_1455ad6c0(*(uint32_u *)v11, v49, local_325c, *(uint128_t *)&local_322c[4]);
                    *(uint32_u *)local_322c = v54;
                    v51 = insert128(v69, as_u32(f32_fma(-v68, as_f32((uint32_t)v69), -v66) + as_f32((uint32_t)v70)), 0, 32);
                }
                *(uint128_t *)&local_320c[4] = v51;
                v71 = *(float_u *)v43;
                memset(local_2b98, 0, 1408);
                v72 = sub_145192440(*(uint32_u *)(v52->f0x38_64 + 520), v52->f0x75_8);
                *(float_u *)&local_322c[20] = v39;
                local_3258 = as_u32(v71);
                if ((uint8_t)v72 == 0) {
                    v73 = sub_1424f9500(v71, a1, *(uint128_t *)&local_322c[4], local_3254, (uint32_t)v7, v9, local_1588, local_2b98, &local_3230);
                    v74 = local_3250;
                } else {
                    if ((int32_t)v52->f0x64_32 < 1) {
                        v75 = 0;
                    } else {
                        v76 = (struct s_1424f83f0_33 *)a1->f0x10_64;
                        local_3248 = (uint64_t)v52;
                        v77 = 0;
                        v78 = (uint64_t)local_1548;
                        v79 = (uint64_t)local_2b68;
                        v75 = 0;
                        do {
                            if (*(uint32_u *)((void *)v76 + (v77 << 2) + 4896) == (uint32_t)v7) {
                                v80 = *(ptr_u *)(v78 - 64);
                                v81 = v80->f0x1290_f32;
                                sub_14518ebd0(local_3118, v80->f0xae0_64, v81, v78 - 48, v71);
                                v82 = *(ptr_u *)(v78 - 56);
                                v52 = (struct s_1424f83f0_32 *)local_3248;
                                *(uint128_t *)v79 = *(uint128_t *)local_3118;
                                v83 = *(uint32_u *)(v78 - 8);
                                v84 = v82->f0xdc_32;
                                *(uint128_t *)local_31e8 = *(uint128_t *)v79;
                                sub_144ea95d0(local_3118, v82, local_31e8, v78, v84, v83);
                                v85 = *(v256_u *)local_3118;
                                *(v256_u *)(v79 - 32) = *(v256_u *)&local_3118[16];
                                *(v256_u *)(v79 - 48) = v85;
                                v75 = insert128(v75, as_u32(f32_fma(-v81, *(float_u *)(v79 - 44), as_f32((uint32_t)v75))), 0, 32);
                            }
                            v77 = v77 + 1;
                            v78 = v78 + 240;
                            v79 = v79 + 64;
                        } while (v77 < (int32_t)v52->f0x64_32);
                    }
                    v86 = f32_fma(as_f32((uint32_t)*(uint128_t *)&local_320c[20]), *(float_u *)v20, as_f32((uint32_t)v75) + *(float_u *)v14) + *(float_u *)v17;
                    v87 = (uint128_t)as_u32(*(float_u *)v22 + *(float_u *)v23 + *(float_u *)v24);
                    if (v71 != 0.0f) {
                        v88 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v71 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)));
                    } else {
                        v88 = as_f32((uint32_t)v_select32x4(insert128(v75, (uint32_t)-(int32_t)(v86 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(insert128(v75, (uint32_t)-(int32_t)(v86 == 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    }
                    v74 = local_3250;
                    v89 = v87 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v90 = sub_1455ad6c0(*(uint32_u *)v11, v71, local_325c, *(uint128_t *)&local_322c[4]);
                    local_3230 = v75;
                    v73 = insert128(v89, as_u32(f32_fma(-v88, as_f32((uint32_t)v89), -v86) + as_f32((uint32_t)v90)), 0, 32);
                }
                v91 = *(uint128_t *)&local_320c[4];
                if (as_f32((uint32_t)v73) * as_f32((uint32_t)v91) >= 0.0f) {
                    v92 = as_f32((uint32_t)v73 & 0x7fffffff) > as_f32((uint32_t)v91 & 0x7fffffff);
                    if (!v92) {
                        v49 = as_f32(local_3258);
                    }
                    v93 = v92 ? (uint64_t)local_322c : (uint64_t)&local_3230;
                    memcpy(local_1b08, v92 ? (uint64_t)&local_2618 : (uint64_t)local_2b98, 1408);
                    local_323c = *(uint32_u *)v93;
                } else {
                    v94 = (uint128_t)as_u32(v49);
                    v95 = as_f32(local_3258);
                    v96 = 2;
                    for (;;) {
                        v97 = as_f32((uint32_t)v73) - as_f32((uint32_t)v91);
                        v98 = insert128(v73, as_u32(v97), 0, 32);
                        local_3258 = as_u32(v95);
                        v99 = as_f32((uint32_t)v91) * (as_f32((uint32_t)v94) - v95) / v97;
                        memset(local_3118, 0, 1408);
                        v100 = (struct s_1424f83f0_32 *)a1->f0x8_64;
                        v49 = as_f32((uint32_t)v94) + v99;
                        v101 = insert128(v94, as_u32(v49), 0, 32);
                        v102 = sub_145192440(*(uint32_u *)(v100->f0x38_64 + 520), v100->f0x75_8);
                        *(uint128_t *)&local_320c[4] = v98;
                        if ((uint8_t)v102 == 0) {
                            v103 = sub_1424f9500(v101, a1, *(uint128_t *)&local_322c[4], local_3254, (uint32_t)v7, v9, local_1588, local_3118, local_31e8);
                            local_323c = *(uint32_u *)local_31e8;
                            v104 = v96;
                        } else {
                            v105 = v100->f0x64_32;
                            local_3248 = v96;
                            if (v105 < 1) {
                                v106 = 0;
                            } else {
                                v107 = (int32_t)v100->f0x64_32;
                                v108 = (struct s_1424f83f0_33 *)a1->f0x10_64;
                                v109 = 0;
                                v110 = (uint64_t)local_1548;
                                v111 = (uint64_t)local_30e8;
                                v106 = 0;
                                do {
                                    if (*(uint32_u *)((void *)v108 + (v109 << 2) + 4896) == (uint32_t)v7) {
                                        v112 = *(ptr_u *)(v110 - 64);
                                        v113 = v112->f0x1290_f32;
                                        sub_14518ebd0(local_31e8, v112->f0xae0_64, v113, v110 - 48, v49);
                                        v114 = *(ptr_u *)(v110 - 56);
                                        *(uint128_t *)v111 = *(uint128_t *)local_31e8;
                                        v115 = *(uint32_u *)(v110 - 8);
                                        v116 = v114->f0xdc_32;
                                        local_3128 = *(uint128_t *)v111;
                                        sub_144ea95d0(local_31e8, v114, &local_3128, v110, v116, v115);
                                        v117 = *(v256_u *)local_31e8;
                                        *(v256_u *)(v111 - 32) = *(v256_u *)&local_31e8[16];
                                        *(v256_u *)(v111 - 48) = v117;
                                        v106 = insert128(v106, as_u32(f32_fma(-v113, *(float_u *)(v111 - 44), as_f32((uint32_t)v106))), 0, 32);
                                    }
                                    v109 = v109 + 1;
                                    v110 = v110 + 240;
                                    v111 = v111 + 64;
                                } while (v109 < v107);
                            }
                            v118 = as_f32((uint32_t)v106) + *(float_u *)v14;
                            v119 = as_f32((uint32_t)*(uint128_t *)&local_320c[20]);
                            local_323c = v106;
                            v120 = f32_fma(v119, *(float_u *)v20, v118) + *(float_u *)v17;
                            v121 = (uint128_t)as_u32(*(float_u *)v22 + *(float_u *)v23 + *(float_u *)v24);
                            if (v49 != 0.0f) {
                                v122 = as_f32((uint32_t)v_select32x4(insert128(v94, (uint32_t)-(int32_t)(v49 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)));
                            } else {
                                v122 = as_f32((uint32_t)v_select32x4(insert128(v106, (uint32_t)-(int32_t)(v120 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(insert128(v106, (uint32_t)-(int32_t)(v120 == 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            }
                            v74 = local_3250;
                            v104 = local_3248;
                            v123 = v121 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v103 = insert128(v123, as_u32(f32_fma(-v122, as_f32((uint32_t)v123), -v120) + as_f32((uint32_t)sub_1455ad6c0(*(uint32_u *)v11, v101, local_325c, *(uint128_t *)&local_322c[4]))), 0, 32);
                        }
                        memcpy(local_1b08, local_3118, 1408);
                        v124 = *(uint128_t *)&local_320c[4];
                        v125 = as_f32((uint32_t)v91) * as_f32((uint32_t)v103);
                        v126 = 0.0f > v125;
                        if (v126) {
                            v73 = v103;
                            v95 = v49;
                        } else {
                            v95 = as_f32(local_3258);
                        }
                        if (!v126) {
                            v94 = v101;
                        }
                        v91 = v_select32x4(insert128(v91, (uint32_t)-(int32_t)(v125 < 0.0f), 0, 32), v91, v103);
                        v96 = (uint32_t)(v104 + 1);
                        v127 = v124 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0x42c80000, v103 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & (uint32_t)v_fcmp_olt32x4(0x3f800000, insert128(v127, as_u32(as_f32((uint32_t)v127) - as_f32(as_u32(as_f32((uint32_t)v73) - as_f32((uint32_t)v91)) & 0x7fffffff)), 0, 32))) & ((uint32_t)v104 < 24)) == 0) break;
                    }
                }
                memcpy(local_2098, local_1b08, 1408);
                if (v74 < 1) {
                    v48 = 0.0f;
                } else {
                    v128 = as_f32(local_323c);
                    v129 = (struct s_1424f83f0_33 *)a1->f0x10_64;
                    v130 = as_f32(local_325c) * *(float_u *)&local_322c[4];
                    v131 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v128 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v128 == 0.0f) & 0x3f800000)) * (*(float_u *)&local_322c[20] - as_f32((uint32_t)*(uint128_u *)&local_31e8[48] & 0x7fffffff));
                    v132 = 0;
                    v133 = (uint64_t)local_1554;
                    v134 = (uint64_t)local_2098;
                    v135 = 0.0f;
                    do {
                        if (v7 != *(uint32_u *)((void *)v129 + (v132 << 2) + 4896)) goto continue_b69;
                        v136 = *(uint128_t *)&local_3178[16];
                        v137 = *(float_u *)v43;
                        v138 = as_f32((uint32_t)v136) * *(float_u *)(*(uint64_u *)(v133 - 44) + 220);
                        v139 = *(float_u *)(*(uint64_u *)(v133 - 52) + 4752);
                        local_2618 = 0;
                        *(uint32_u *)local_3118 = 0;
                        v140 = v138 * *(float_u *)&local_322c[28];
                        v141 = v140 * *(float_u *)(v133 - 36);
                        v142 = v_fdiv32x4(v_shuffle32x4((uint128_t)as_u32(f32_fma(v130, v137 - v49, -v131)), insert128(v136, as_u32(v140 * *(float_u *)(v133 - 32)), 0, 32), 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v139), (uint128_t)*(uint32_u *)v133, 0, 4, 2, 3));
                        v143 = as_f32((uint32_t)v_shuffle32x4(v142, v142, 1, 1, 3, 3));
                        v144 = f32_min_x86(as_f32((uint32_t)v142), v143);
                        v145 = as_f32((uint32_t)v142) * as_f32(local_3234);
                        v146 = *(float_u *)(v133 - 4);
                        v147 = as_f32((uint32_t)v_select32x4(insert128(v142, (uint32_t)-(int32_t)(v145 < v144), 0, 32), insert128(v142, as_u32(v144), 0, 32), insert128(v142, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v142), v143), v145)), 0, 32)));
                        *(float_u *)local_2b98 = v147;
                        v148 = v141 / v146;
                        v149 = insert128(v136, as_u32(v148), 0, 32);
                        *(float_u *)local_31e8 = v148;
                        if (0.0f > v147) {
                            sub_144e9ec20(local_2b98, &local_2618);
                        }
                        if (!(0.0f > v148)) {
                            v150 = 0;
                        } else {
                            sub_144e9ec20(local_31e8, local_3118);
                            v150 = *(uint32_u *)local_3118;
                            v149 = *(uint32_u *)local_31e8;
                        }
                        v151 = *(uint64_u *)v134;
                        v152 = v_shuffle32x4(v150, (uint128_t)local_2618, 0, 4, 2, 3);
                        v153 = v_select32x4(v_fcmp_olt32x4(v151, v152), v152, v_fmin_x86_32x4(v_shuffle32x4(v149, (uint128_t)*(uint32_u *)local_2b98, 0, 4, 2, 3), v151));
                        *(uint64_u *)v134 = v153;
                        v135 = f32_fma(-as_f32((uint32_t)v_shuffle32x4(v153, v153, 1, 1, 3, 3)), v139, v135);
                    continue_b69:
                        v132 = v132 + 1;
                        v133 = v133 + 240;
                        v134 = v134 + 64;
                    } while (local_3250 != v132);
                    v48 = v135;
                }
                a2 = local_3238;
                v47 = local_3250;
            }
            sub_144ebcb20(a1, v9);
            v154 = as_f32((uint32_t)*(uint128_t *)&local_31e8[64]);
            *(float_u *)v17 = v48 + *(float_u *)v17;
            local_1b10 = as_u32(v49 - v154);
            sub_144ec72f0(a1, a2, &local_1b10);
            v155 = (v154 + as_f32(local_1b10)) * as_f32(local_3234);
            local_2618 = as_u32(v155);
            if ((int32_t)v47 >= 1) {
                v156 = 0;
                v157 = (uint64_t)local_2098;
                v158 = (uint64_t)local_1578;
                do {
                    if (v7 == *(uint32_u *)(a1->f0x10_64 + (v156 << 2) + 4896)) {
                        v159 = *(uint32_u *)(a1->f0x8_64 + 152);
                        *(uint128_t *)v157 = v_fmul32x4(v_shuffle32x4(v159, v159, 0, 0, 0, 0), *(uint128_u *)v157);
                        sub_1450a4da0(a1, (uint32_t)v156, v157, v157 + 48, v158, &local_2618, (uint32_t)a2);
                    }
                    v156 = v156 + 1;
                    v157 = v157 + 64;
                    v158 = v158 + 240;
                } while (v47 != v156);
            }
            v160 = *(uint32_u *)(v8 + 1780);
            v2 = (struct s_1424f83f0_33 *)a1->f0x10_64;
            if (v160 != -1) {
                v161 = (int64_t)v160 * 52 + (uint64_t)v2 + ((int64_t)*(int32_u *)(v8 + 1784) << 2) + 4224;
                *(float_u *)v161 = f32_fma(v155 - *(float_u *)&local_322c[24], as_f32(local_325c) * *(float_u *)&local_322c[4], *(float_u *)v161);
            }
        } else {
            *(uint64_u *)(v8 + 1756) = 0;
        }
        v7 = v7 + 1;
    } while (v7 < v2->f0x6c4_32);
    return;
}

float sub_1424f9500(uint128_t a1, struct s_1424f9500_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1424f9500_32 *v1;
    uint128_t v2, v27, v32, v41, v45, v46;
    struct s_1424f9500_33 *v3;
    uint32_t v4, v8, v9, v21, v22, v37, v39;
    bool v5, v24;
    void *v6, *v15, *v29, *v53, *v54;
    uint64_t v7, v16, v30;
    struct s_1424f9500_34 *v10;
    int32_t v11;
    float v12, v17, v19, v28, v31, v33, v35, v42, v43, v44, v47, v48, v49, v50, v51, v52, v55;
    int64_t v13, v14;
    struct s_1424f9500_35 *v18;
    struct s_1424f9500_36 *v20;
    v256_t v23;
    struct s_1424f9500_39 *v25;
    struct s_1424f9500_40 *v26;
    struct s_1424f9500_41 *v34, *v36;
    struct s_144ec7640_0 *v38;
    struct s_1424f9500_43 *v40;
    uint8_t local_778[88];
    uint32_t local_720;
    uint8_t local_71c[20];
    uint128_t local_708;
    uint8_t local_6f8[48];
    uint8_t local_668[48];
    uint8_t local_638[1360];

    v1 = (struct s_1424f9500_32 *)a6;
    v2 = sub_145199750(a2);
    v3 = (struct s_1424f9500_33 *)a2->f0x10_64;
    v4 = v3->f0x6c4_32;
    v5 = v4 == 0;
    if (!v5) {
        v6 = (void *)v3 + 1764;
        v7 = 0;
        do {
            *(uint32_u *)(local_778 + (v7 << 2) + 176) = *(uint32_u *)v6;
            v7 = v7 + 1;
            v6 = v6 + 112;
        } while (v4 != v7);
    }
    v8 = v1->f0x14_32;
    v9 = a5;
    memset(local_668, 0, 1408);
    v10 = (struct s_1424f9500_34 *)a2->f0x8_64;
    *(ptr_u *)&local_71c[4] = a2;
    v11 = v10->f0x64_32;
    *(ptr_u *)&local_71c[12] = v10;
    if (v11 < 1) {
        v12 = 0.0f;
    } else {
        v13 = (int32_t)v10->f0x64_32;
        v14 = 0;
        v15 = (void *)(a7 + 64);
        v16 = (uint64_t)local_638;
        v17 = 0.0f;
        do {
            if (*(uint32_u *)((void *)v3 + (v14 << 2) + 4896) == v9) {
                v18 = *(ptr_u *)(v15 - 64);
                v19 = v18->f0x1290_f32;
                sub_14518ebd0(local_6f8, v18->f0xae0_64, v19, v15 - 48, (uint32_t)a1);
                *(uint128_t *)v16 = *(uint128_t *)local_6f8;
                v20 = *(ptr_u *)(v15 - 56);
                v21 = *(uint32_u *)(v15 - 8);
                v22 = v20->f0xdc_32;
                local_708 = *(uint128_t *)v16;
                sub_144ea95d0(local_6f8, v20, &local_708, v15, v22, v21);
                v23 = *(v256_u *)local_6f8;
                *(v256_u *)(v16 - 32) = *(v256_u *)&local_6f8[16];
                *(v256_u *)(v16 - 48) = v23;
                v17 = f32_fma(-v19, *(float_u *)(v16 - 44), v17);
            }
            v14 = v14 + 1;
            v15 = v15 + 240;
            v16 = v16 + 64;
        } while (v14 < v13);
        v12 = v17;
    }
    v24 = (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_71c[12] + 56) + 520) >> 25) & 1;
    if (v24) {
        v25 = (struct s_1424f9500_39 *)a6;
        v26 = *(ptr_u *)&local_71c[4];
        if (v5) {
            v27 = 0;
            v28 = 0.0f;
        } else {
            v29 = (void *)v3 + 1752;
            v30 = 0;
            v27 = 0;
            v31 = 0.0f;
            do {
                if (!(*(float_u *)v29 > 0.0f)) goto continue_b18;
                if (v9 == v30) {
                    v32 = a1;
                } else {
                    v32 = *(uint32_u *)(local_778 + (v30 << 2) + 176);
                }
                v27 = insert128(v32, as_u32(as_f32((uint32_t)v32) + as_f32((uint32_t)v27)), 0, 32);
                v31 = v31 + 1.0f;
            continue_b18:
                v30 = v30 + 1;
                v29 = v29 + 112;
            } while (v4 != v30);
            v28 = v31;
        }
        v33 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v28), insert128(a4, as_u32(as_f32((uint32_t)a4) * as_f32((uint32_t)v27) / v28), 0, 32), v27));
    } else {
        v26 = *(ptr_u *)&local_71c[4];
        v33 = as_f32((uint32_t)a4) * as_f32((uint32_t)a1);
        v25 = (struct s_1424f9500_39 *)a6;
    }
    v34 = (struct s_1424f9500_41 *)v3->f0x2a0_64;
    if (v34 == NULL) {
        v35 = 0.0f;
    } else {
        v35 = v34->f0x3c_f32;
        *(float_u *)local_6f8 = v35;
        *(uint32_u *)local_71c = *(uint32_u *)(sub_1456ae320(v34) + 24);
        v3 = (struct s_1424f9500_33 *)v26->f0x10_64;
        v36 = (struct s_1424f9500_41 *)v3->f0x2a0_64;
        v37 = v36->f0x40_32;
        local_720 = v37;
        v38 = (struct s_144ec7640_0 *)v3->f0x2a8_64;
        if (v38 != NULL) {
            v39 = v36->f0x34_32;
            v40 = (struct s_1424f9500_43 *)sub_1456ae320(v36);
            sub_14519bf80(v38, *(uint32_u *)(v26->f0x8_64 + 72), *(uint32_u *)(*(uint64_u *)(v26->f0x10_64 + 672) + 60), v40->f0x18_32, v37, v39, (uint32_t)v2, v33, local_6f8, local_71c, &local_720);
            v3 = (struct s_1424f9500_33 *)v26->f0x10_64;
            v35 = *(float_u *)local_6f8;
        }
    }
    sub_144ec7640(v3->f0x2a8_64,   &v41);
    v42 = v25->f0x8_f32;
    v43 = v25->f0x4_f32;
    v44 = f32_fma(v42, as_f32((uint32_t)v41), v43);
    v45 = insert128(v41, as_u32(v44), 0, 32);
    v46 = a1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v47 = f32_fma(v35, as_f32((uint32_t)a4) * v42, v12);
    v48 = as_f32((uint32_t)v46) * as_f32((uint32_t)a3) * v44;
    v49 = as_f32(as_u32(v25->f0x3c_f32 + v25->f0x38_f32 + v25->f0x40_f32 + f32_min_x86(v25->f0x34_f32, 0.0f)) & 0x7fffffff);
    v50 = as_f32(as_u32(v48) & 0x7fffffff);
    v51 = as_f32((uint32_t)v_select32x4(insert128(v46, (uint32_t)-(int32_t)(v48 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == v48) & 0x3f800000));
    v52 = f32_min_x86(v50, v49) * v51;
    if (v52 == 0.0f || 0.0f >= v52 * v47) {
        v52 = f32_min_x86(v50 + as_f32(as_u32(v47) & 0x7fffffff), v49) * v51;
    }
    v53 = (void *)a9;
    v54 = (void *)a8;
    if (!v24) {
        v45 = (uint128_t)as_u32(v43);
    }
    v55 = as_f32((uint32_t)sub_1455ad6c0(v8, a1, v45, a3)) - (v47 + v52);
    memcpy(v54, local_668, 1408);
    *(float_u *)v53 = v12;
    return v55;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bf01f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/audio/audio_14055ffb0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/network/network_140d60ac0.h"
#include "americas/src/sub_story/game/stats/stats_140d8bf10.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14131de70.h"
#include "americas/src/sub_story/game/peds/peds_1414498a0.h"
#include "americas/src/sub_story/game/peds/peds_1414a7ef0.h"
#include "americas/src/sub_story/game/stats/stats_141894ba0.h"
#include "americas/src/sub_story/game/peds/peds_1419864d0.h"
#include "americas/src/sub_story/game/network/network_141a15b40.h"
#include "americas/src/sub_story/game/network/network_141a15bc0.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb43e0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/task/ai_145250ed0.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1458dabb0.h"

int32_t sub_141bf01f0(struct s_141bf01f0_0 *a1, struct s_141bf01f0_1 *a2, struct s_141bf03d0_3 *a3, uint32_t a4)
{
    struct s_141bf01f0_32 *v1;
    uint32_t v2, v3, v7, v8, v9, v15, v18, v19;
    int32_t v4;
    uint8_t v5, v6;
    uint64_t v10, v14, v16, v17;
    uint16_t v11, v12;
    struct s_141bf01f0_33 *v13;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_a8;
    uint8_t local_a0;
    uint8_t local_98;
    uint8_t local_90;
    uint8_t local_88;
    uint8_t local_80;
    uint32_t local_78;
    uint32_t local_70;

    v1 = (struct s_141bf01f0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_14abbef40;
        v4 = v1->f0x640_32;
        if (a2 == NULL) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = a2->f0x9c_32;
            v6 = (uint8_t)sub_144da28f0(v7);
            v5 = (uint8_t)sub_144e72580(v7);
        }
        if (v4 < 1) {
            v2 = 0;
            v1->f0x65c_8 = v2;
            return v2;
        }
        v8 = a4;
        v9 = 0;
        v10 = (uint32_t)v4;
        do {
            v11 = v1->f0x94_16;
            if (v11 == 0) {
                v12 = v11;
                goto continue_b10;
            }
            if (v3 - v1->f0x80_32 < v8) {
                v12 = v11;
                goto continue_b10;
            }
            v13 = (struct s_141bf01f0_33 *)v1->f0x8_64;
            if (v13 == NULL) {
                v14 = a1->f0x18_64;
                local_b8 = 0;
                local_70 = 0;
                local_78 = 0;
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                local_a8 = 0;
                local_98 = v5;
                local_b0 = v3;
                local_a0 = v6;
            } else {
                v15 = v13->f0x9c_32;
                v16 = sub_144e72580(v15);
                v17 = sub_144da28f0(v15);
                v14 = a1->f0x18_64;
                local_90 = v17;
                local_70 = 0;
                local_78 = 0;
                local_88 = v16;
                local_a8 = 0;
                local_b8 = (uint64_t)v13;
                local_80 = 0;
                local_98 = v5;
                local_b0 = v3;
                local_a0 = v6;
            }
            sub_141bf03d0(((struct s_1401b6170_1 *)(v1)), v14, a2, a3, local_b8, local_b0, local_a8, local_a0, local_98, local_90, local_88, local_80, local_78, local_70);
            v12 = v1->f0x94_16;
            v8 = v8;
        continue_b10:
            v18 = v9 + 1;
            v19 = v12 == 0;
            v1 = ((struct s_141bf01f0_32 *)(((char *)((void *)v1)) + 160));
            v9 = v18 - v19;
            v10 = v10 - 1;
        } while (v10 != 0);
        v2 = v18 != v19;
        v1 = (struct s_141bf01f0_32 *)a1->f0x18_64;
        v1->f0x65c_8 = v2;
    }
    return v2;
}

void sub_141bf03d0(struct s_141bf03d0_0 *a1, uint64_t a2, struct s_141bf03d0_2 *a3, struct s_141bf03d0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint32_t a13, uint32_t a14)
{
    struct s_141bf03d0_32 *v1;
    bool v2, v5, v10, v13, v16, v19, v22, v25, v28, v44, v47, v50, v62;
    uint32_t v3, v4, v8, v11, v12, v14, v15, v17, v18, v20, v21, v23, v24, v26, v27, v29, v30, v32, v34,
        v38, v39, v43, v51, v53, v54, v56, v60, v64, v65, v66, v75, v78, v79, v91, v92, v93, v94, v95,
        v97, v98, v101, v105, v109, v110, v111, v112, v113, v115, v116, v117, v118, v119, v121, v122,
        v123, v124, v125;
    uint8_t v6, v7, v37, v40, v41, v103, v104, v120, v126;
    struct s_141bf03d0_52 *v9;
    uint64_t v31, v36, v49, v55, v58, v59, v61, v84, v86, v88, v106, v107, v114;
    struct s_141bf03d0_33 *v33;
    struct s_141986a10_1 *v35;
    struct s_141bf03d0_34 *v42;
    struct s_141bf03d0_36 *v45;
    struct s_141bf03d0_3 *v46;
    struct s_141986a10_1 *v48;
    struct s_141bf03d0_38 *v52;
    void *v57, *v76, *v89, *v90;
    struct s_141bf03d0_42 *v63;
    struct s_141bf03d0_43 *v67;
    struct s_141bf03d0_44 *v68;
    struct s_141bf03d0_45 *v69;
    struct s_141bf03d0_46 *v70;
    struct s_141bf03d0_47 *v71;
    struct s_141bf03d0_48 *v72, *v82;
    struct s_141bf03d0_49 *v73, *v83;
    struct s_141bf03d0_50 *v74;
    struct s_141bf03d0_51 *v77;
    struct s_144fb43e0_1 *v80;
    float v81;
    uint128_t v85, v87, v96;
    struct s_141bf03d0_39 *v99;
    struct s_141bf03d0_40 *v100;
    struct s_141bf03d0_53 *v102;
    struct s_141bf03d0_41 *v108;
    uint32_t local_408;
    uint8_t local_400;
    uint64_t local_3f8;
    uint32_t local_3f0;
    uint32_t local_3e8;
    uint64_t local_3e0;
    uint32_t local_3d8;
    uint32_t local_3d0;
    uint64_t local_3c8;
    uint32_t local_3c0;
    uint32_t local_3b8;
    uint32_t local_3b0;
    uint32_t local_3a8;
    uint8_t local_394[4];
    uint32_t local_390;
    uint8_t local_38c[4];
    uint8_t local_388[4];
    uint8_t local_384[4];
    uint8_t local_380[8];
    uint8_t local_378[4];
    uint8_t local_374[68];
    uint8_t local_330[32];
    uint64_t local_310;
    uint64_t local_308;
    uint32_t local_2fc;
    uint128_t local_2f8;
    uint8_t local_2e8[16];
    uint128_t local_2d8;
    uint8_t local_2c8[16];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[8];
    uint64_t local_290;
    uint8_t local_288[52];
    uint8_t local_248[52];
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[24];

    v1 = (struct s_141bf03d0_32 *)a5;
    v2 = a3 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_144e238f0(a3->f0x9c_32);
    }
    v4 = a14;
    *(uint64_u *)local_380 = a2;
    v5 = v1 == NULL;
    if (v5) {
        *(uint32_u *)local_394 = 0;
    } else {
        *(uint32_u *)local_394 = (uint32_t)sub_144e238f0(v1->f0x9c_32);
    }
    v6 = a12;
    v7 = a9;
    *(uint8_t *)local_384 = a3 != NULL;
    *(uint8_t *)local_388 = (void *)a3 == v1;
    if (v4 != 0) {
        v8 = v4;
    } else if (a4 != NULL) {
        v9 = (struct s_141bf03d0_52 *)sub_144eb3750(a4->f0x9c_32);
        if (__builtin_expect(!!(*(uint64_u *)&g_14ab760c8 == (uint64_t)a4), 0)) {
            v10 = v6 == 0;
            v11 = 0xb84e5486;
            v12 = 0x627b4830;
            v8 = v10 ? v11 : v12;
        } else if (v9 == NULL) {
            v13 = v6 == 0;
            v14 = 0x6ee6dc3c;
            v15 = 0x3e029f0;
            v8 = v13 ? v14 : v15;
        } else if ((uint8_t)sub_144e238f0(v9->f0x9c_32) != 0) {
            v16 = v6 == 0;
            v17 = 0x70ac8ab1;
            v18 = 0xa1314a6f;
            v8 = v16 ? v17 : v18;
        } else {
            v19 = v6 == 0;
            v20 = 0x6ee6dc3c;
            v21 = 0x3e029f0;
            v8 = v19 ? v20 : v21;
        }
    } else if (a8 != 0) {
        v22 = v6 == 0;
        v23 = 0xcc7b8bda;
        v24 = 0x2d36fa57;
        v8 = v22 ? v23 : v24;
    } else if ((uint8_t)v3 != 0) {
        v25 = v6 == 0;
        v26 = 0x7d4fe9a1;
        v27 = 0xb9c183cc;
        v8 = v25 ? v26 : v27;
    } else if (v7 != 0) {
        v28 = v6 == 0;
        v29 = 0x912dab71;
        v30 = 0x3542aec2;
        v8 = v28 ? v29 : v30;
    } else {
        v8 = a13 != 0xcab6edf6 ? (v6 != 0 ? (uint32_t)0x1fe867f4 : 0x6605a938) : 0xb5331b7e;
    }
    if (v5) {
        v31 = 0;
    } else {
        v31 = sub_144dd7540(v1->f0x9c_32);
    }
    *(uint64_u *)&local_374[28] = v31;
    *(ptr_u *)&local_374[12] = a3;
    *(uint8_t *)local_38c = v7;
    if (v2) {
        *(uint64_u *)&local_374[4] = 0;
    } else {
        *(uint64_u *)&local_374[4] = sub_144dd7540(a3->f0x9c_32);
    }
    v32 = a1->f0x14_32;
    local_390 = v3;
    v33 = (struct s_141bf03d0_33 *)sub_1452f7180(v32);
    v34 = a1->f0x10_32;
    *(ptr_u *)&local_330[24] = a1;
    *(uint64_u *)&local_374[20] = ((uint64_u)(sub_140f355d0(v34, v32)));
    *(uint32_u *)&local_374[56] = v8;
    if (v5) {
        v35 = NULL;
    } else {
        v35 = (struct s_141986a10_1 *)sub_144f3a1d0(v1->f0x9c_32);
    }
    *(uint64_u *)&local_374[60] = 0;
    local_308 = 0;
    local_290 = 0;
    sub_140019da0(v32, &local_2fc);
    v36 = sub_141986a10(local_2fc, v35, &local_290, &local_308);
    *(v256_u *)&local_248[20] = v256(0, 0, 0, 0);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    if ((uint8_t)v36 != 0) {
        v36 = sub_141bf15b0(((struct s_140032520_53 *)(local_308)), local_248);
        *(uint64_u *)&local_374[60] = v36;
    }
    v37 = *(uint8_t *)local_384 & *(uint8_t *)local_388;
    v38 = (v36 & 0xffffffffffffff00) | v37;
    v39 = a13;
    v40 = a12;
    v41 = local_390;
    v42 = ((struct s_141bf03d0_34 *)(*(ptr_u *)&local_330[24]));
    if (v39 != 0) {
        v43 = v39;
    } else {
        v44 = (*(uint8_t *)local_38c | a11) != 0;
        v43 = v44 ? (uint32_t)0x880e50d5 : 0x9196c06f;
        if (!v44 && v40 == 0) {
            if ((v5 | v37) != 0) {
                v43 = 0xc06bf8ab;
            } else if (v33 == NULL || *(int8_t *)(v33->f0x10_64 + 849) < 0) {
                v43 = 0x4c0b7506;
            } else if (v33->f0x118_16 == 0) {
                v43 = (v42->f0x70_8 & 2) == 0 ? (uint32_t)0xde3a5900 : 0x4c0b7506;
            } else {
                v45 = ((struct s_141bf03d0_36 *)(*(ptr_u *)v33->f0x110_64));
                if (v45 == NULL) {
                    v43 = (v42->f0x70_8 & 2) == 0 ? (uint32_t)0xde3a5900 : 0x4c0b7506;
                } else if ((*(uint32_u *)(v45->f0x10_64 + 28) & 0xfffffffe) == 2) {
                    v43 = 0x4c0b7506;
                } else {
                    v43 = (v42->f0x70_8 & 2) == 0 ? (uint32_t)0xde3a5900 : 0x4c0b7506;
                }
            }
        }
    }
    v46 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_374[12]));
    *(uint32_u *)local_384 = v43;
    v47 = v46 == NULL;
    if (__builtin_expect(!!(v47), 0)) {
        v48 = NULL;
    } else {
        v48 = (struct s_141986a10_1 *)sub_144f3a1d0(v46->f0x9c_32);
    }
    local_310 = 0;
    v49 = sub_141986a10(v42->f0x8c_32, v48, local_298, &local_310);
    *(v256_u *)&local_288[20] = v256(0, 0, 0, 0);
    *(v256_u *)local_288 = v256(0, 0, 0, 0);
    if ((uint8_t)v49 != 0) {
        *(uint32_u *)local_378 = (uint32_t)sub_141bf15b0(((struct s_140032520_53 *)(local_310)), local_288);
    } else {
        *(uint32_u *)local_378 = 0;
    }
    v42->f0x60_64 = v42->f0x60_64 | ((uint32_t)(v42->f0x88_f32 > 0.0f) << 12);
    sub_140d8ddd0(local_330, ((void *)(v46 != NULL ? (uint64_t)v46 : (uint64_t)a4)));
    v50 = v41 != 0;
    if (v50) {
        v51 = ((uint64_t)v38 & 0xffffffffffffff00) | ((v37 ^ 1) & *(uint8_t *)local_394);
    } else {
        v51 = 0;
    }
    *(uint32_u *)local_388 = v51;
    v52 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_374[20]));
    if (v52 != NULL) {
        v53 = v52->f0x20_32;
    } else {
        v53 = 0;
    }
    v54 = v42->f0x88_32;
    *(uint32_u *)&local_374[20] = v42->f0x94_16;
    if (__builtin_expect(!!(v47), 1)) {
        v55 = 0;
    } else {
        v56 = a13;
        if (v40 != 0 || v56 == 0xcab6edf6 || v56 == 0x28798e7d) {
            v55 = sub_1458dabb0(a7);
        } else {
            v55 = 0;
        }
    }
    v57 = *(ptr_u *)local_380;
    *(uint32_u *)&local_374[52] = v55;
    v58 = (uint64_t)v42 + 120;
    v59 = v5 ? v58 : (v37 != 0 ? v58 : (uint64_t)v57 + 1616);
    if (v50) {
        v60 = 0x6f0783f5;
    } else {
        v60 = (*(uint32_u *)&local_330[12] | *(uint32_u *)&local_330[8] | (*(uint32_u *)&local_330[4] | *(uint32_u *)local_330)) == 0 ? (uint32_t)0x920d5587 : 0x50e36cda;
    }
    v61 = *(uint32_u *)v59;
    *(uint32_u *)local_38c = v53;
    *(uint64_u *)&local_330[16] = v61;
    *(uint32_u *)&local_374[48] = a4 == NULL ? v60 : 0xdd245b9c;
    v62 = a4 != NULL;
    if (__builtin_expect(!!(v62), 0)) {
        v63 = (struct s_141bf03d0_42 *)sub_144db7b80(a4->f0x9c_32);
        if (v63 == NULL) {
            v64 = 0;
            v65 = 0;
        } else {
            v66 = v63->f0x14c_32;
            v67 = (struct s_141bf03d0_43 *)v63->f0x150_64;
            v68 = (struct s_141bf03d0_44 *)sub_1414498f0(v66, v67, v42->f0x84_32);
            if (v68 == NULL) {
                v64 = 0;
            } else {
                v69 = (struct s_141bf03d0_45 *)v68->f0x0_64;
                v70 = (struct s_141bf03d0_46 *)v68->f0x8_64;
                v71 = (struct s_141bf03d0_47 *)v69->f0x8_64;
                if (v70 == NULL) {
                    v70 = (struct s_141bf03d0_46 *)(v69->f0x10_64 + 8);
                }
                v64 = *(uint32_u *)(v71->f0x30_64 + (uint64_t)v70->f0x4_32 * 24);
            }
            if (__builtin_expect(!!(v66 == 0), 1)) {
                v65 = 0;
            } else {
                *(uint32_u *)local_380 = v64;
                v65 = 0;
                do {
                    v72 = (struct s_141bf03d0_48 *)v67->f0x0_64;
                    v73 = (struct s_141bf03d0_49 *)v67->f0x8_64;
                    v74 = (struct s_141bf03d0_50 *)v72->f0x8_64;
                    if (__builtin_expect(!!(v73 != NULL), 1)) {
                        v75 = *(uint32_u *)(v74->f0x30_64 + (uint64_t)v73->f0x4_32 * 24);
                        if (v75 == 0xc647b0e0) {
                            v76 = (void *)&g_149e48950;
                            v77 = (struct s_141bf03d0_51 *)v72->f0x10_64;
                            goto L_b80;
                        }
                        v78 = v75;
                    } else {
                        v77 = (struct s_141bf03d0_51 *)v72->f0x10_64;
                        v79 = *(uint32_u *)(v74->f0x30_64 + (uint64_t)v77->f0xc_32 * 24);
                        if (v79 == 0xc647b0e0) {
                            v76 = (void *)&g_149e48950;
                            goto L_b80;
                        }
                        v78 = v79;
                        v73 = ((struct s_1400947e0_0 *)(((char *)((void *)v77)) + 8));
                    }
                    if (v78 == 0x1a5b72cc) {
                        v76 = (void *)&g_149e48a80;
                        v77 = (struct s_141bf03d0_51 *)v72->f0x10_64;
                    L_b80:
                        v80 = (struct s_144fb43e0_1 *)sub_144f7c6c0(v63);
                        v73 = (struct s_141bf03d0_49 *)sub_145250ed0(((struct s_140252dd0_32 *)(*(uint64_u *)v76)), v80, v77);
                    }
                    v81 = v73->f0x0_f32;
                    if (0.0f >= v81) goto continue_b73;
                    if (0.1f > v67->f0x10_f32 / v81) goto continue_b73;
                    v82 = (struct s_141bf03d0_48 *)v67->f0x0_64;
                    v83 = (struct s_141bf03d0_49 *)v67->f0x8_64;
                    if (v83 == NULL) {
                        v83 = (struct s_141bf03d0_49 *)(v82->f0x10_64 + 8);
                    }
                    v65 = v65 | (uint32_t)sub_141bf11f0(*(uint32_u *)(*(uint64_u *)(v82->f0x8_64 + 48) + (uint64_t)v83->f0x4_32 * 24));
                continue_b73:
                    v67 = ((struct s_141bf03d0_43 *)(((char *)((void *)v67)) + 32));
                } while ((uint64_t)v67 != ((uint64_t)v63->f0x14c_32 << 5) + v63->f0x150_64);
                v64 = *(uint32_u *)local_380;
            }
        }
    } else {
        v64 = 0;
        v65 = 0;
    }
    *(uint32_u *)local_380 = v64;
    *(uint32_u *)&local_374[44] = v65;
    sub_140091b50(&local_2d8);
    sub_1407cc710(local_2c8);
    sub_140091b50(&local_2f8);
    sub_1407cc710(local_2e8);
    if (__builtin_expect(!!(*(uint8_t *)local_394 != 0), 0)) {
        v84 = *(uint64_u *)sub_141bf1060();
        ((struct class_146203eb0 *)(local_1e8))->sub_141bf1000(((void *)(sub_1412b7e30())), v84);
        v85 = *(uint64_u *)&local_1e8[16];
        local_2d8 = *(uint128_u *)local_1e8;
        local_1f8 = v85;
        sub_141a15bc0(local_2c8, &local_1f8);
    }
    if ((((uint8_t)local_390 ^ 1) | (*(uint64_u *)&local_374[12] == 0)) == 0) {
        v86 = *(uint64_u *)sub_141bf1060();
        ((struct class_146203eb0 *)(local_1e8))->sub_141bf1000(((void *)(sub_1412b7e30())), v86);
        v87 = *(uint64_u *)&local_1e8[16];
        local_2f8 = *(uint128_u *)local_1e8;
        local_208 = v87;
        sub_141a15bc0(local_2e8, &local_208);
    }
    v88 = v42->f0x40_64;
    if ((int16_t)v88 < 0) {
        *(uint32_u *)local_374 = 0;
    } else {
        sub_140019da0(v42->f0x14_32, local_374);
    }
    v89 = ((char *)((void *)v42)) + 80;
    v90 = ((char *)((void *)v42)) + 48;
    if (v62) {
        v91 = 0;
    } else {
        v91 = v42->f0x84_32;
    }
    v92 = v42->f0x48_32;
    v93 = v42->f0x68_32;
    v94 = v42->f0x6c_32;
    v95 = v42->f0x90_32;
    local_2a8 = *(uint128_t *)v89;
    v96 = *(uint128_t *)v90;
    v97 = v42->f0x4c_32;
    *(uint32_u *)&local_374[36] = v97;
    local_2b8 = v96;
    v98 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_140d60ad0)((uint8_t)v97);
    v99 = ((struct s_141bf03d0_39 *)(*(ptr_u *)&local_374[4]));
    *(uint32_u *)&local_374[12] = v92;
    local_390 = v93;
    *(uint32_u *)local_394 = v94;
    *(uint32_u *)&local_374[40] = v95;
    if (__builtin_expect(!!(v99 != NULL), 0)) {
        v100 = ((struct s_141bf03d0_40 *)(*(ptr_u *)&local_374[28]));
        if ((v99->f0x10_8 & 0x20) == 0) {
            v101 = 0;
        } else {
            v102 = (struct s_141bf03d0_53 *)v99->f0x898_64;
            if (v102 == NULL) {
                v101 = 0;
            } else {
                v101 = (uint32_t)sub_140d8bf10(((struct class_1463e5de0 *)(v102->f0x20_64)), v102->f0x9c_32);
                v100 = ((struct s_141bf03d0_40 *)(*(ptr_u *)&local_374[28]));
            }
        }
    } else {
        v101 = 0;
        v100 = ((struct s_141bf03d0_40 *)(*(ptr_u *)&local_374[28]));
    }
    *(uint32_u *)&local_374[4] = v101;
    v103 = *(uint8_t *)&local_374[60];
    v104 = *(uint8_t *)local_378;
    v105 = v42->f0x8c_32;
    v106 = v42->f0x60_64;
    if (v100 == NULL) {
        v107 = 0;
    } else {
        v108 = (struct s_141bf03d0_41 *)v100->f0x898_64;
        if (((v108 != NULL) & (v100->f0x10_8 >> 5)) != 1) {
            v107 = 0;
        } else {
            v107 = sub_140d8bf10(((struct class_1463e5de0 *)(v108->f0x20_64)), v108->f0x9c_32);
            v91 = v91;
        }
    }
    v109 = *(uint32_u *)&local_374[44];
    v110 = *(uint32_u *)local_380;
    v111 = *(uint32_u *)&local_374[52];
    v112 = *(uint32_u *)local_374;
    v113 = *(uint32_u *)&local_374[12];
    local_3c0 = v91;
    v114 = *(uint64_u *)&local_330[16];
    v115 = *(uint32_u *)&local_374[20];
    v116 = local_390;
    local_408 = v54;
    v117 = *(uint32_u *)&local_374[56];
    local_3e0 = (uint64_t)&local_2a8;
    local_3b0 = v109;
    v118 = *(uint32_u *)local_394;
    local_3a8 = v110;
    local_3b8 = v111;
    v119 = *(uint32_u *)&local_374[40];
    local_3c8 = v114;
    local_3f8 = (uint64_t)&local_2b8;
    v120 = *(uint32_u *)local_388;
    v121 = *(uint32_u *)&local_374[48];
    local_3d0 = v118;
    v122 = *(uint32_u *)&local_374[36];
    local_3d8 = v119;
    v123 = *(uint32_u *)local_38c;
    local_400 = v120;
    v124 = *(uint32_u *)local_384;
    local_3e8 = v122;
    v125 = *(uint32_u *)&local_374[4];
    local_3f0 = v123;
    ((struct class_146203eb0 *)((struct class_146203eb0 *)local_1e8))->ctor(v124, v113, ((struct s_140001830_35 *)(&local_2d8)), v116, ((uint64_t)(&local_2f8)), v121, v117, v88, v112, ((uint64_t)(local_248)), v103, (uint32_t)v107, v106, v105, ((uint64_t)(local_288)), v104, v125, v98, v115, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8), __unset(stack_f0), __unset(stack_f8), __unset(stack_100), __unset(stack_108));
    sub_141894c10(local_1e8);
    sub_141bf1010(v42, a6);
    if (__builtin_expect(!!(a10 == 0), 0)) {
        if (a8 == 0) {
            return;
        }
        sub_142637e90(v113, v115);
        if (a12 == 0) {
            return;
        }
    } else {
        sub_141bf1030(v116, v115);
        v126 = a8;
        if (__builtin_expect(!!(a12 == 0), 0)) {
            if (v126 != 0) {
                sub_142637e90(v113, v115);
            }
            return;
        }
        sub_142637e60(v116);
        if (__builtin_expect(!!(v126 == 0), 0)) {
            return;
        }
        sub_142637e90(v113, v115);
    }
    sub_142637ed0();
    return;
}

struct class_146203eb0 *class_146203eb0::sub_141bf1000(void *a2, uint64_t a3)
{
    struct class_146203eb0 *self = this;
    *(uint128_u *)self = *(uint128_u *)a2;
    self->f0x10_64 = a3;
    return self;
}

void sub_141bf1010(struct s_141bf1010_0 *a1, uint32_t a2)
{
    a1->f0x80_32 = a2;
    a1->f0x84_64 = 0;
    a1->f0x94_16 = 0;
    return;
}

void sub_141bf1030(uint32_t a1, uint32_t a2)
{
    uint64_t local_10;
    uint64_t local_8;

    local_8 = a1;
    local_10 = a2;
    sub_141bf1110(0xce1299b5, 0, &local_8, &local_10);
    return;
}

uint64_t sub_141bf1060(void)
{
    uint64_t r8;
    uint64_t v1;
    struct s_141bf1060_34 *v2;

    if (__builtin_expect(!!(*(int32_u *)&g_147134020 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147134020);
        if (*(uint32_u *)&g_147134020 != -1) {
            r8 = __clobbered_r8;
        } else {
            *(uint64_u *)&g_147134018 = *(uint64_u *)&g_149853bf8;
            sub_1455db934(&g_147134020);
            r8 = __clobbered_r8;
        }
    }
    v1 = sub_145268610();
    if ((uint32_t)v1 <= 3) {
        v2 = (struct s_141bf1060_34 *)sub_1451181c0((uint32_t)v1, __noarg, r8);
        if ((uint8_t)sub_1450903f0(v2->f0x280_32) != 0) {
            return ((uint64_t)(sub_141bf1100(v2)));
        }
    }
    return (uint64_t)&g_147134018;
}

void *sub_141bf1100(void *a1)
{
    return ((char *)(a1)) + 648;
}

void sub_141bf1110(uint32_t a1, void *a2, void *a3, void *a4)
{
    bool v1;
    uint8_t v2;
    uint64_t v3, v4;
    uint64_t local_c0;
    uint8_t local_b8[88];
    uint8_t local_60[51];

    local_c0 = 0;
    ((struct class_1463973c0 *)((struct class_1463973c0 *)local_b8))->ctor();
    *(ptr_u *)local_b8 = (void *)&g_1462042c0;
    *(uint32_u *)&local_b8[64] = a1;
    v1 = a2 != NULL;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = *(uint8_t *)a2;
    } else {
        v2 = 0;
    }
    *(uint8_t *)&local_b8[68] = v2;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = *(uint64_u *)a3;
    }
    *(uint64_u *)&local_b8[72] = v3;
    if (__builtin_expect(!!(a4 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = *(uint64_u *)a4;
    }
    *(uint8_t *)&local_60[48] = v1;
    *(uint8_t *)&local_60[49] = a3 != NULL;
    *(uint64_u *)&local_b8[80] = v4;
    *(v256_u *)local_60 = v256(0, 0, 0, 0);
    *(v256_u *)&local_60[16] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_60[50] = a4 != NULL;
    sub_144dac8f0(local_60, &local_c0, 48);
    *(ptr_u *)local_b8 = (void *)&g_146204560;
    sub_140bb9650(local_b8);
    return;
}

uint64_t sub_141bf11f0(int32_t a1)
{
    if (__builtin_expect(!!(a1 == 1754789315), 0)) {
        return 64;
    }
    if (a1 > -311356984) {
        if (a1 < 442200780) {
            if (__builtin_expect(!!(a1 > -199769447), 0)) {
                if (__builtin_expect(!!(a1 == -199769446), 1)) {
                    return 2048;
                }
                if (a1 == -119646585) {
                    return 4096;
                }
                if (a1 == 392750172) {
                    return 0x4000;
                }
            } else {
                if (a1 == -311356983) {
                    return 1;
                }
                if (a1 == -274155212) {
                    return 8192;
                }
            }
        } else {
            if (a1 == 1970334199) {
                return 8;
            }
            if (__builtin_expect(!!(a1 == 442200780), 0)) {
                return 1024;
            }
            if (a1 == 1276185962) {
                return 4;
            }
        }
    } else if (a1 < -1082274749) {
        if (!(!(a1 > -1752526645))) {
            if (__builtin_expect(!!(a1 == -1752526644), 1)) {
                return 2;
            }
            if (a1 == -1515832473) {
                return 0x20000;
            }
            if (a1 == -1463057615) {
                return 128;
            }
        } else {
            if (a1 == -2017160917) {
                return 32;
            }
            if (a1 == -2051130946) {
                return 0x10000;
            }
        }
    } else if (a1 < -421658225) {
        if (__builtin_expect(!!(a1 == -1082274749), 0)) {
            return 256;
        }
        if (__builtin_expect(!!(a1 == -968380192), 1)) {
            return 512;
        }
        if (a1 == -582422690) {
            return 16;
        }
    } else if (a1 == -421658225) {
        return 0x8000;
    }
    return 0;
}

struct class_146203eb0 *class_146203eb0::ctor(uint32_t a2, uint32_t a3, struct s_140001830_35 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint64_t a11, uint32_t a12, uint32_t a13, uint64_t a14, uint32_t a15, uint64_t a16, uint32_t a17, uint32_t a18, uint32_t a19, uint32_t a20, uint32_t a21, uint8_t a22, uint64_t a23, uint32_t a24, uint32_t a25, uint64_t a26, uint32_t a27, uint32_t a28, uint64_t a29, uint32_t a30, uint32_t a31, uint32_t a32, uint32_t a33)
{
    void *v1, *v3, *v9, *v18, *v30, *v31;
    uint32_t v2, v4, v5, v6, v7, v8, v10, v12, v13, v14, v16, v17, v19, v21, v22, v23, v25, v27, v28,
        v29;
    uint64_t v11, v20, v24;
    uint8_t v15;
    struct s_141bf1330_32 *v26;
    v256_t v32, v33;

    v1 = (void *)a16;
    v2 = a17;
    v3 = (void *)a11;
    v4 = a33;
    v5 = a32;
    v6 = a31;
    v7 = a27;
    v8 = a30;
    v9 = (void *)a26;
    v10 = a24;
    v11 = a29;
    v12 = a28;
    v13 = a25;
    v14 = a20;
    v15 = a22;
    v16 = a19;
    v17 = a18;
    v18 = (void *)a23;
    v19 = a15;
    v20 = a14;
    v21 = a12;
    v22 = a13;
    v23 = a10;
    v24 = a9;
    v25 = a5;
    v26 = (struct s_141bf1330_32 *)a6;
    v27 = a7;
    v28 = a8;
    v29 = a21;
    ((struct class_146397430 *)((struct class_146397430 *)this))->ctor();
    this->vt = ((struct class_146203eb0_vtbl *)((void *)&g_146203eb0));
    this->f0x28_32 = a2;
    this->f0x2c_32 = a3;
    *(uint128_u *)(((char *)((void *)this)) + 48) = *(uint128_u *)a4;
    this->f0x40_64 = a4->f0x10_64;
    this->f0x48_32 = v25;
    *(uint128_u *)(((char *)((void *)this)) + 80) = *(uint128_u *)v26;
    this->f0x60_64 = v26->f0x10_64;
    this->f0x6c_32 = v28;
    this->f0x68_32 = v27;
    this->f0x70_64 = v24;
    this->f0x78_32 = 0xffffffff;
    this->f0x7c_32 = v23;
    v30 = ((char *)((void *)this)) + 128;
    *(v256_u *)v30 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    this->f0xb8_32 = v22;
    this->f0xc0_64 = v20;
    this->f0xcc_32 = v19;
    this->f0xc8_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 232) = v256(0, 0, 0, 0);
    v31 = ((char *)((void *)this)) + 208;
    *(v256_u *)v31 = v256(0, 0, 0, 0);
    this->f0x108_32 = v17;
    this->f0x10c_32 = 0;
    this->f0x114_32 = v14;
    this->f0x110_32 = v16;
    this->f0x118_32 = v29;
    this->f0x11c_8 = v15;
    *(uint128_t *)(((char *)((void *)this)) + 288) = *(uint128_t *)v18;
    this->f0x130_32 = v10;
    this->f0x134_32 = v13;
    *(uint128_t *)(((char *)((void *)this)) + 320) = *(uint128_t *)v9;
    this->f0x150_32 = v7;
    this->f0x154_32 = v12;
    this->f0x158_64 = v11;
    this->f0x160_32 = v8;
    this->f0x164_32 = v6;
    this->f0x168_32 = v5;
    this->f0x16c_32 = v4;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        v32 = *(v256_u *)v3;
        *(v256_u *)(((char *)((void *)this)) + 148) = *(v256_u *)(((char *)(v3)) + 20);
        *(v256_u *)v30 = v32;
        this->f0xb4_32 = 1;
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v33 = *(v256_u *)v1;
        *(v256_u *)(((char *)((void *)this)) + 228) = *(v256_u *)(((char *)(v1)) + 20);
        *(v256_u *)v31 = v33;
        this->f0x104_32 = 1;
    }
    return this;
}

uint64_t sub_141bf15b0(struct s_141bf15b0_0 *a1, void *a2)
{
    uint64_t v1, v3, v10, v11;
    uint32_t v2, v13;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v15;
    struct s_141bf15b0_32 *v12;
    uint32_t v14;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x44_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (uint64_t)v2 << 3;
        v4 = ((char *)(a2)) + 40;
        v5 = ((char *)(a2)) + 32;
        v6 = ((char *)(a2)) + 20;
        v7 = ((char *)(a2)) + 8;
        v8 = ((char *)(a2)) + 12;
        v9 = ((char *)(a2)) + 36;
        v10 = 0;
        v11 = 0;
        do {
            v12 = ((struct s_141bf15b0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v10 + 72)));
            v13 = v12->f0x20_32;
            v14 = *(uint32_u *)(v12->f0x10_64 + 12);
            if (v14 < 395078486) {
                if (v14 > -113697564) {
                    if (v14 == -113697563) {
                        v15 = v5;
                    } else if (v14 == 318353169) {
                        v15 = v7;
                    } else {
                        if (v14 != 314245578) goto continue_b25;
                        v15 = v4;
                    }
                } else if (v14 < -515161909) {
                    if (v14 < -809756196) {
                        if (v14 != -2059515893) {
                            if (v14 == -2090583658) {
                                v15 = ((char *)(a2)) + 16;
                            } else {
                                if (v14 != -1297227059) goto continue_b25;
                                v15 = a2;
                            }
                        } else {
                            v15 = v8;
                        }
                    } else {
                        if (v14 != -809756196) goto continue_b25;
                        v15 = v9;
                    }
                } else {
                    if (v14 != -515161909) goto continue_b25;
                    v15 = a2;
                }
            } else if (v14 < 835523504) {
                if (v14 == 395078486) {
                    v15 = v4;
                } else {
                    if (v14 != 442136516) goto continue_b25;
                    v15 = ((char *)(a2)) + 24;
                }
            } else if (v14 > 1266117446) {
                if (v14 > 1936332419) {
                    if (v14 == 1936332420) {
                        v15 = ((char *)(a2)) + 48;
                    } else {
                        if (v14 != 2115739120) goto continue_b25;
                        v15 = ((char *)(a2)) + 16;
                    }
                } else if (v14 != 1463561429) {
                    if (v14 != 1266117447) goto continue_b25;
                    v15 = v9;
                } else {
                    v15 = ((char *)(a2)) + 28;
                }
            } else if (v14 == 835523504) {
                v15 = v6;
            } else if (v14 == 1198224185) {
                v15 = v7;
            } else {
                if (v14 != 1028943143) goto continue_b25;
                v15 = ((char *)(a2)) + 44;
            }
            *(uint32_u *)v15 = v13;
            v11 = (uint32_t)v11 + 1;
        continue_b25:
            v10 = v10 + 8;
        } while (v3 != v10);
        v1 = (v11 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v11 != 0);
    }
    return v1;
}

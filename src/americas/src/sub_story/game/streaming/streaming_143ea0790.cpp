#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea0790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103630.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/physics/physics_140c00e20.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b6f50.h"
#include "americas/src/sub_story/game/streaming/streaming_141754770.h"
#include "americas/src/sub_story/game/streaming/streaming_141a2c0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce8d10.h"
#include "americas/src/sub_story/game/script/script_142b013f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c00.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea20c0.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea2210.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea2350.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea2490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_145a76220.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcf160.h"
#include "americas/src/sub_story/game/streaming/streaming_145eff0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145eff0e0.h"
#include "americas/src/sub_story/game/network/network_145eff120.h"
#include "americas/src/sub_story/game/network/network_145eff190.h"
#include "americas/src/sub_story/game/network/network_145eff210.h"

int32_t sub_143ea0790(uint32_t a1, struct s_143ea0790_1 *a2)
{
    uint64_t v1, v6, v7, v8, v9, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v27,
        v28, v29, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v43, v44, v45, v47, v48, v49, v50,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v64, v65, v66, v67, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v95,
        v98, v101, v104, v105, v106, v112, v113, v116, v119, v122, v127, v135, v138;
    uint32_t v2, v3, v4, v5, v94, v100, v111, v114, v115, v123, v126, v130, v132, v134, v137, v139, v140;
    void *v10, *v13, *v93, *v96, *v97, *v99, *v102, *v103, *v109, *v110, *v117, *v120, *v125, *v129, *v133,
        *v136;
    struct s_145eff120_1 *v22;
    struct s_145eff190_1 *v26;
    struct s_145eff210_1 *v30;
    struct s_143ea1da0_1 *v38;
    struct s_143ea1de0_1 *v42;
    struct s_143ea1e40_1 *v46;
    struct s_143ea0790_43 *v51;
    struct s_143ea0790_44 *v52;
    struct s_143ea0790_45 *v62;
    struct s_143ea0790_46 *v63;
    struct s_143ea1f40_1 *v68;
    struct s_143ea0790_37 *v107;
    struct s_143ea0790_38 *v108;
    struct s_143ea0790_39 *v118;
    struct s_143ea0790_40 *v121;
    uint128_t v124, v131;
    struct s_143ea0790_42 *v128;
    uint8_t local_1260[28];
    uint32_t local_1244;
    uint32_t local_1240;
    uint8_t local_123c[28];
    uint64_t local_1220;
    uint64_t local_1218;
    uint64_t local_1210;
    uint64_t local_1208;
    uint64_t local_1200;
    uint64_t local_11f8;
    uint64_t local_11f0;
    uint64_t local_11e8;
    uint64_t local_11e0;
    uint64_t local_11d8;
    uint64_t local_11d0;
    uint64_t local_11c8;
    uint64_t local_11c0;
    uint64_t local_11b8;
    uint64_t local_11b0;
    uint64_t local_11a8;
    uint8_t local_11a0[64];
    uint32_t local_115c;
    uint8_t local_1158[48];
    uint8_t local_1128[16];
    uint8_t local_1118[56];
    uint8_t local_10b8[28];
    uint8_t local_1098[21];
    uint8_t local_1080[29];
    uint8_t local_1060[21];
    uint8_t local_1048[16];
    uint8_t local_1038[64];
    uint8_t local_ff8[21];
    uint8_t local_fe0[40];
    uint8_t local_fb8[21];
    uint8_t local_fa0[16];
    uint8_t local_f90[20];
    uint8_t local_f78[21];
    uint8_t local_f60[16];
    uint8_t local_f50[32];
    uint8_t local_f30[21];
    uint8_t local_f18[28];
    uint8_t local_ef8[28];
    uint64_t local_ed8;
    uint8_t local_e88[57];
    uint8_t local_e48[57];
    uint8_t local_e08[89];
    uint8_t local_da8[64];
    uint8_t local_d68[240];
    uint8_t local_c78[96];
    uint8_t local_c18[40];
    uint8_t local_bf0[24];
    uint8_t local_bd8[64];
    uint8_t local_b98[240];
    uint8_t local_aa8[96];
    uint8_t local_a48[40];
    uint8_t local_a20[1528];
    uint8_t local_428[488];
    uint8_t local_240[488];

    __chkstk();
    v1 = ((uint64_t)(sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1)));
    if (v1 == 0) {
        v2 = 0x956464b4;
    } else if (a2 == NULL) {
        v2 = 0x56df61f;
    } else {
        v3 = *(uint32_u *)&g_1498f70b0;
        *(uint64_u *)&local_123c[20] = v1;
        local_115c = v3;
        sub_144fa9690(((struct s_141fe5280_0 *)(local_e08)), ((struct s_1405334e0_37 *)(v1)), &local_115c, 0);
        v4 = *(uint32_u *)&local_e08[4];
        if (((v4 != 0) | (a2->f0x8_32 == 0)) != 0) {
            v2 = v4;
            sub_144fa9760(((struct s_140609c80_0 *)(local_e08)));
            return v2;
        }
        *(ptr_u *)&local_11a0[56] = local_aa8;
        *(ptr_u *)&local_11a0[48] = local_a48;
        *(ptr_u *)&local_11a0[40] = local_a20;
        *(ptr_u *)&local_11a0[32] = local_c78;
        *(ptr_u *)&local_11a0[24] = local_c18;
        *(ptr_u *)&local_11a0[16] = local_bf0;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)((void *)a2)) + a2->f0x10_32 * v5 + 40);
            v7 = *(uint64_u *)&g_14abce178;
            *(uint64_u *)local_1260 = v6;
            if (((v7 + 0x1fffff >= v6) & (v7 <= v6)) == 1) {
                v8 = *(uint64_u *)&g_14abce1e8;
                v9 = (uint64_t)local_1260 - v8;
                if (((v9 > 0xffffff) | ((uint64_t)local_1260 < v8)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
                    v7 = *(uint64_u *)&g_14abce178;
                }
            }
            *(uint64_u *)local_bd8 = 0;
            if (v7 != 0) {
                v10 = NULL;
            } else {
                v11 = *(uint64_u *)&g_14abce1e8;
                v12 = (uint64_t)local_bd8 - v11;
                if (((v12 > 0xffffff) | ((uint64_t)local_bd8 < v11)) != 0) {
                    v10 = NULL;
                } else {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
                    v10 = *(ptr_u *)local_bd8;
                }
            }
            v13 = *(ptr_u *)local_1260;
            if (v13 != v10 && *(uint64_u *)v13 != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_240))->ctor_5();
                v14 = *(uint64_u *)local_1260;
                v15 = *(uint64_u *)&g_14abce178;
                *(uint64_u *)local_11a0 = v14;
                if (((v15 + 0x1fffff >= v14) & (v15 <= v14)) == 1) {
                    v16 = *(uint64_u *)&g_14abce1e8;
                    v17 = (uint64_t)local_11a0 - v16;
                    if (((v17 > 0xffffff) | ((uint64_t)local_11a0 < v16)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v17 >> 9)) = 1;
                        v14 = *(uint64_u *)local_11a0;
                    }
                }
                if ((uint8_t)sub_145eff0a0(((struct class_14671a1e0 *)(local_240)), ((void *)(v14))) == 0) {
                    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_428))->ctor_5();
                    v18 = *(uint64_u *)local_1260;
                    v19 = *(uint64_u *)&g_14abce178;
                    local_11a8 = v18;
                    if (((v19 + 0x1fffff >= v18) & (v19 <= v18)) == 1) {
                        v20 = *(uint64_u *)&g_14abce1e8;
                        v21 = (uint64_t)&local_11a8 - v20;
                        if (((v21 > 0xffffff) | ((uint64_t)&local_11a8 < v20)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v21 >> 9)) = 1;
                            v18 = local_11a8;
                        }
                    }
                    if ((uint8_t)sub_145eff0e0(((struct class_14671a1e0 *)(local_428)), ((void *)(v18))) == 0) {
                        *(uint64_u *)&local_f30[13] = 0;
                        *(uint64_u *)&local_f30[8] = 0;
                        *(ptr_u *)local_f30 = (void *)&g_1466e4b30;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_f18)), 0);
                        v22 = ((struct s_145eff120_1 *)(*(ptr_u *)local_1260));
                        v23 = *(uint64_u *)&g_14abce178;
                        *(uint64_u *)&local_f18[16] = 0;
                        *(uint32_u *)&local_f18[24] = 0;
                        local_11b0 = (uint64_t)v22;
                        if (((v23 + 0x1fffff >= (uint64_t)v22) & (v23 <= (uint64_t)v22)) == 1) {
                            v24 = *(uint64_u *)&g_14abce1e8;
                            v25 = (uint64_t)&local_11b0 - v24;
                            if (((v25 > 0xffffff) | ((uint64_t)&local_11b0 < v24)) == 0) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v25 >> 9)) = 1;
                                v22 = (struct s_145eff120_1 *)local_11b0;
                            }
                        }
                        if ((uint8_t)sub_145eff120(((struct class_1466e4b30 *)(local_f30)), v22) == 0) {
                            *(uint64_u *)&local_f78[8] = 0;
                            *(uint32_u *)&local_f78[16] = 0xdfadcfb3;
                            *(uint8_t *)&local_f78[20] = 0;
                            *(ptr_u *)local_f78 = (void *)&g_1466246a0;
                            sub_1450e1440(((struct s_1408f7fa0_0 *)(local_f60)), 0);
                            sub_1450e1440(((struct s_1408f7fa0_0 *)(local_f50)), 0);
                            *(uint64_u *)&local_f50[16] = 0;
                            v26 = ((struct s_145eff190_1 *)(*(ptr_u *)local_1260));
                            *(uint64_u *)&local_f50[24] = 0xa121210000000000;
                            v27 = *(uint64_u *)&g_14abce178;
                            local_11b8 = (uint64_t)v26;
                            if (((v27 + 0x1fffff >= (uint64_t)v26) & (v27 <= (uint64_t)v26)) == 1) {
                                v28 = *(uint64_u *)&g_14abce1e8;
                                v29 = (uint64_t)&local_11b8 - v28;
                                if (((v29 > 0xffffff) | ((uint64_t)&local_11b8 < v28)) == 0) {
                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v29 >> 9)) = 1;
                                    v26 = (struct s_145eff190_1 *)local_11b8;
                                }
                            }
                            if ((uint8_t)sub_145eff190(((struct class_1466246a0 *)(local_f78)), v26) == 0) {
                                *(uint64_u *)&local_fb8[13] = 0;
                                *(uint64_u *)&local_fb8[8] = 0;
                                *(ptr_u *)local_fb8 = (void *)&g_14655d1c0;
                                sub_1450e1440(((struct s_1408f7fa0_0 *)(local_fa0)), 0);
                                sub_1450e1440(((struct s_1408f7fa0_0 *)(local_f90)), 0);
                                v30 = ((struct s_145eff210_1 *)(*(ptr_u *)local_1260));
                                v31 = *(uint64_u *)&g_14abce178;
                                *(uint32_u *)&local_f90[16] = 0;
                                local_11c0 = (uint64_t)v30;
                                if (((v31 + 0x1fffff >= (uint64_t)v30) & (v31 <= (uint64_t)v30)) == 1) {
                                    v32 = *(uint64_u *)&g_14abce1e8;
                                    v33 = (uint64_t)&local_11c0 - v32;
                                    if (((v33 > 0xffffff) | ((uint64_t)&local_11c0 < v32)) == 0) {
                                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v33 >> 9)) = 1;
                                        v30 = (struct s_145eff210_1 *)local_11c0;
                                    }
                                }
                                if ((uint8_t)sub_145eff210(((struct s_1403873b0_33 *)(local_fb8)), v30) == 0) {
                                    *(uint64_u *)&local_1098[13] = 0;
                                    *(uint64_u *)&local_1098[8] = 0;
                                    *(ptr_u *)local_1098 = (void *)&g_14655d1a0;
                                    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_1080)), 0);
                                    v34 = *(uint64_u *)local_1260;
                                    v35 = *(uint64_u *)&g_14abce178;
                                    *(uint64_u *)&local_1080[16] = 0;
                                    *(uint32_u *)&local_1080[24] = 0;
                                    *(uint8_t *)&local_1080[28] = 0;
                                    local_11c8 = v34;
                                    if (((v35 + 0x1fffff >= v34) & (v35 <= v34)) == 1) {
                                        v36 = *(uint64_u *)&g_14abce1e8;
                                        v37 = (uint64_t)&local_11c8 - v36;
                                        if (((v37 > 0xffffff) | ((uint64_t)&local_11c8 < v36)) == 0) {
                                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v37 >> 9)) = 1;
                                            v34 = local_11c8;
                                        }
                                    }
                                    if ((uint8_t)sub_145bcf160(((struct class_14655d1a0 *)(local_1098)), ((void *)(v34))) == 0) {
                                        *(uint64_u *)&local_ef8[8] = 0;
                                        *(uint32_u *)&local_ef8[16] = 0x7fd729b8;
                                        *(uint8_t *)&local_ef8[20] = 0;
                                        *(ptr_u *)local_ef8 = (void *)&g_14655d1e0;
                                        *(uint32_u *)&local_ef8[24] = 0xa1212100;
                                        local_ed8 = (uint64_t)&g_14655d070;
                                        sub_1408fa010(&local_ed8, ((void *)("UNNAMED_CHARACTER")));
                                        v38 = ((struct s_143ea1da0_1 *)(*(ptr_u *)local_1260));
                                        v39 = *(uint64_u *)&g_14abce178;
                                        local_11d0 = (uint64_t)v38;
                                        if (((v39 + 0x1fffff >= (uint64_t)v38) & (v39 <= (uint64_t)v38)) == 1) {
                                            v40 = *(uint64_u *)&g_14abce1e8;
                                            v41 = (uint64_t)&local_11d0 - v40;
                                            if (((v41 > 0xffffff) | ((uint64_t)&local_11d0 < v40)) == 0) {
                                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v41 >> 9)) = 1;
                                                v38 = (struct s_143ea1da0_1 *)local_11d0;
                                            }
                                        }
                                        if ((uint8_t)sub_143ea1da0(((struct s_141a2c0e0_1 *)(local_ef8)), v38) == 0) {
                                            *(uint64_u *)&local_1060[8] = 0;
                                            *(uint32_u *)&local_1060[16] = 0x9d91124d;
                                            *(uint8_t *)&local_1060[20] = 0;
                                            *(ptr_u *)local_1060 = (void *)&g_14655d200;
                                            sub_1450e1440(((struct s_1408f7fa0_0 *)(local_1048)), 0);
                                            v42 = ((struct s_143ea1de0_1 *)(*(ptr_u *)local_1260));
                                            v43 = *(uint64_u *)&g_14abce178;
                                            local_11d8 = (uint64_t)v42;
                                            if (((v43 + 0x1fffff >= (uint64_t)v42) & (v43 <= (uint64_t)v42)) == 1) {
                                                v44 = *(uint64_u *)&g_14abce1e8;
                                                v45 = (uint64_t)&local_11d8 - v44;
                                                if (((v45 > 0xffffff) | ((uint64_t)&local_11d8 < v44)) == 0) {
                                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v45 >> 9)) = 1;
                                                    v42 = (struct s_143ea1de0_1 *)local_11d8;
                                                }
                                            }
                                            if ((uint8_t)sub_143ea1de0(((struct class_14655d200 *)(local_1060)), v42) == 0) {
                                                *(uint64_u *)&local_10b8[8] = 0;
                                                *(uint32_u *)&local_10b8[16] = 0x7fd729b8;
                                                *(uint8_t *)&local_10b8[20] = 0;
                                                v46 = ((struct s_143ea1e40_1 *)(*(ptr_u *)local_1260));
                                                *(ptr_u *)local_10b8 = (void *)&g_14655d220;
                                                v47 = *(uint64_u *)&g_14abce178;
                                                *(uint32_u *)&local_10b8[24] = 0xa1212100;
                                                local_11e0 = (uint64_t)v46;
                                                if (((v47 + 0x1fffff >= (uint64_t)v46) & (v47 <= (uint64_t)v46)) == 1) {
                                                    v48 = *(uint64_u *)&g_14abce1e8;
                                                    v49 = (uint64_t)&local_11e0 - v48;
                                                    if (((v49 > 0xffffff) | ((uint64_t)&local_11e0 < v48)) == 0) {
                                                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v49 >> 9)) = 1;
                                                        v46 = (struct s_143ea1e40_1 *)local_11e0;
                                                    }
                                                }
                                                if ((uint8_t)sub_143ea1e40(((struct class_14655d220 *)(local_10b8)), v46) == 0) {
                                                    *(uint64_u *)&local_bd8[13] = 0;
                                                    *(uint64_u *)&local_bd8[8] = 0;
                                                    *(ptr_u *)local_bd8 = (void *)&g_14655d0f0;
                                                    v50 = *(uint64_u *)&local_11a0[56];
                                                    *(uint32_u *)&local_bd8[52] = 0;
                                                    *(uint32_u *)&local_bd8[40] = 0;
                                                    *(uint128_u *)&local_bd8[24] = 0;
                                                    *(ptr_u *)&local_bd8[56] = local_b98;
                                                    *(uint32_u *)&local_bd8[48] = 4;
                                                    v51 = ((struct s_14002dec0_2 *)(*(ptr_u *)&local_11a0[48]));
                                                    *(uint64_u *)&local_b98[232] = v50;
                                                    v52 = ((struct s_1400f9050_43 *)(*(ptr_u *)&local_11a0[40]));
                                                    *(uint64_u *)&local_b98[224] = 4;
                                                    *(v256_u *)v51 = v256(0, 0, 0, 0);
                                                    v51->f0x20_8 = 0;
                                                    v52->f0xd_64 = 0;
                                                    *(uint128_u *)v52 = 0;
                                                    v53 = *(uint64_u *)local_1260;
                                                    v54 = *(uint64_u *)&g_14abce178;
                                                    local_11e8 = v53;
                                                    if (((v54 + 0x1fffff >= v53) & (v54 <= v53)) == 1) {
                                                        v55 = *(uint64_u *)&g_14abce1e8;
                                                        v56 = (uint64_t)&local_11e8 - v55;
                                                        if (((v56 > 0xffffff) | ((uint64_t)&local_11e8 < v55)) == 0) {
                                                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v56 >> 9)) = 1;
                                                            v53 = local_11e8;
                                                        }
                                                    }
                                                    if ((uint8_t)sub_143ea1e80(((struct s_143ea3e20_1 *)(local_bd8)), ((void *)(v53))) != 0) {
                                                        sub_142ed26f0(((struct class_14655d0f0 *)(local_bd8)), ((struct s_140609c80_0 *)(local_e08)));
                                                        ((struct class_14655d0f0 *)((struct class_14655d0f0 *)local_bd8))->dtor();
                                                    } else {
                                                        v57 = *(uint64_u *)local_1260;
                                                        v58 = *(uint64_u *)&g_14abce178;
                                                        local_11f0 = v57;
                                                        if (((v58 + 0x1fffff >= v57) & (v58 <= v57)) == 1) {
                                                            v59 = *(uint64_u *)&g_14abce1e8;
                                                            v60 = (uint64_t)&local_11f0 - v59;
                                                            if (((v60 > 0xffffff) | ((uint64_t)&local_11f0 < v59)) == 0) {
                                                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v60 >> 9)) = 1;
                                                                v57 = local_11f0;
                                                            }
                                                        }
                                                        if ((uint8_t)sub_143ea1ec0(((struct s_143ea2490_1 *)(local_bd8)), ((void *)(v57))) == 0) {
                                                            *(uint64_u *)&local_da8[13] = 0;
                                                            *(uint64_u *)&local_da8[8] = 0;
                                                            *(ptr_u *)local_da8 = (void *)&g_14655d0f0;
                                                            v61 = *(uint64_u *)&local_11a0[32];
                                                            *(uint32_u *)&local_da8[52] = 0;
                                                            *(uint32_u *)&local_da8[40] = 0;
                                                            *(uint128_u *)&local_da8[24] = 0;
                                                            *(ptr_u *)&local_da8[56] = local_d68;
                                                            *(uint32_u *)&local_da8[48] = 4;
                                                            v62 = ((struct s_14002dec0_2 *)(*(ptr_u *)&local_11a0[24]));
                                                            *(uint64_u *)&local_d68[232] = v61;
                                                            v63 = ((struct s_1400f9050_43 *)(*(ptr_u *)&local_11a0[16]));
                                                            *(uint64_u *)&local_d68[224] = 4;
                                                            *(v256_u *)v62 = v256(0, 0, 0, 0);
                                                            v62->f0x20_8 = 0;
                                                            v63->f0xd_64 = 0;
                                                            *(uint128_u *)v63 = 0;
                                                            v64 = *(uint64_u *)local_1260;
                                                            v65 = *(uint64_u *)&g_14abce178;
                                                            local_11f8 = v64;
                                                            if (((v65 + 0x1fffff >= v64) & (v65 <= v64)) == 1) {
                                                                v66 = *(uint64_u *)&g_14abce1e8;
                                                                v67 = (uint64_t)&local_11f8 - v66;
                                                                if (((v67 > 0xffffff) | ((uint64_t)&local_11f8 < v66)) == 0) {
                                                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v67 >> 9)) = 1;
                                                                    v64 = local_11f8;
                                                                }
                                                            }
                                                            if ((uint8_t)sub_143ea1f00(((struct s_143ea2490_1 *)(local_da8)), ((void *)(v64))) == 0) {
                                                                *(uint64_u *)&local_ff8[13] = 0;
                                                                *(uint64_u *)&local_ff8[8] = 0;
                                                                *(ptr_u *)local_ff8 = (void *)&g_14655d120;
                                                                sub_1450e1440(((struct s_1408f7fa0_0 *)(local_fe0)), 0);
                                                                v68 = ((struct s_143ea1f40_1 *)(*(ptr_u *)local_1260));
                                                                v69 = *(uint64_u *)&g_14abce178;
                                                                *(uint128_u *)&local_fe0[16] = 0;
                                                                *(uint64_u *)&local_fe0[32] = 0;
                                                                local_1200 = (uint64_t)v68;
                                                                if (((v69 + 0x1fffff >= (uint64_t)v68) & (v69 <= (uint64_t)v68)) == 1) {
                                                                    v70 = *(uint64_u *)&g_14abce1e8;
                                                                    v71 = (uint64_t)&local_1200 - v70;
                                                                    if (((v71 > 0xffffff) | ((uint64_t)&local_1200 < v70)) == 0) {
                                                                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v71 >> 9)) = 1;
                                                                        v68 = (struct s_143ea1f40_1 *)local_1200;
                                                                    }
                                                                }
                                                                if ((uint8_t)sub_143ea1f40(((struct s_143ea1f40_0 *)(local_ff8)), v68) == 0) {
                                                                    *(uint64_u *)&local_e48[13] = 0;
                                                                    *(uint64_u *)&local_e48[8] = 0;
                                                                    *(ptr_u *)local_e48 = (void *)&g_14655d140;
                                                                    v72 = *(uint64_u *)local_1260;
                                                                    v73 = *(uint64_u *)&g_14abce178;
                                                                    *(v256_u *)&local_e48[24] = v256(0, 0, 0, 0);
                                                                    *(uint8_t *)&local_e48[56] = 0;
                                                                    local_1208 = v72;
                                                                    if (((v73 + 0x1fffff >= v72) & (v73 <= v72)) == 1) {
                                                                        v74 = *(uint64_u *)&g_14abce1e8;
                                                                        v75 = (uint64_t)&local_1208 - v74;
                                                                        if (((v75 > 0xffffff) | ((uint64_t)&local_1208 < v74)) == 0) {
                                                                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v75 >> 9)) = 1;
                                                                            v72 = local_1208;
                                                                        }
                                                                    }
                                                                    if ((uint8_t)sub_143ea1fc0(((struct s_143ea2350_1 *)(local_e48)), ((void *)(v72))) == 0) {
                                                                        *(uint64_u *)&local_e88[13] = 0;
                                                                        *(uint64_u *)&local_e88[8] = 0;
                                                                        *(ptr_u *)local_e88 = (void *)&g_14655d160;
                                                                        v76 = *(uint64_u *)local_1260;
                                                                        v77 = *(uint64_u *)&g_14abce178;
                                                                        *(v256_u *)&local_e88[24] = v256(0, 0, 0, 0);
                                                                        *(uint8_t *)&local_e88[56] = 0;
                                                                        local_1210 = v76;
                                                                        if (((v77 + 0x1fffff >= v76) & (v77 <= v76)) == 1) {
                                                                            v78 = *(uint64_u *)&g_14abce1e8;
                                                                            v79 = (uint64_t)&local_1210 - v78;
                                                                            if (((v79 > 0xffffff) | ((uint64_t)&local_1210 < v78)) == 0) {
                                                                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v79 >> 9)) = 1;
                                                                                v76 = local_1210;
                                                                            }
                                                                        }
                                                                        if ((uint8_t)sub_143ea2000(((struct s_143ea2210_1 *)(local_e88)), ((void *)(v76))) == 0) {
                                                                            *(uint64_u *)&local_1038[8] = 0;
                                                                            *(uint32_u *)&local_1038[16] = 0x43b7248b;
                                                                            *(uint8_t *)&local_1038[20] = 0;
                                                                            *(ptr_u *)local_1038 = (void *)&g_14670ed20;
                                                                            *(uint64_u *)&local_1038[56] = 0;
                                                                            *(v256_u *)&local_1038[24] = v256(0, 0, 0, 0);
                                                                            v80 = *(uint64_u *)local_1260;
                                                                            v81 = *(uint64_u *)&g_14abce178;
                                                                            local_1218 = v80;
                                                                            if (((v81 + 0x1fffff >= v80) & (v81 <= v80)) == 1) {
                                                                                v82 = *(uint64_u *)&g_14abce1e8;
                                                                                v83 = (uint64_t)&local_1218 - v82;
                                                                                if (((v83 > 0xffffff) | ((uint64_t)&local_1218 < v82)) == 0) {
                                                                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v83 >> 9)) = 1;
                                                                                    v80 = local_1218;
                                                                                }
                                                                            }
                                                                            if ((uint8_t)sub_143ea2040(((struct s_141a2c0e0_1 *)(local_1038)), ((void *)(v80))) == 0) {
                                                                                *(uint64_u *)&local_1158[8] = 0;
                                                                                *(uint32_u *)&local_1158[16] = 0xc53cd33b;
                                                                                *(uint8_t *)&local_1158[20] = 0;
                                                                                *(ptr_u *)local_1158 = (void *)&g_14655d180;
                                                                                *(uint64_u *)&local_1158[24] = 0x1ffff00000000;
                                                                                v84 = *(uint64_u *)local_1260;
                                                                                v85 = *(uint64_u *)&g_14abce178;
                                                                                *(uint128_u *)&local_1158[32] = 0;
                                                                                local_1220 = v84;
                                                                                if (((v85 + 0x1fffff >= v84) & (v85 <= v84)) == 1) {
                                                                                    v86 = *(uint64_u *)&g_14abce1e8;
                                                                                    v87 = (uint64_t)&local_1220 - v86;
                                                                                    if (((v87 > 0xffffff) | ((uint64_t)&local_1220 < v86)) == 0) {
                                                                                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v87 >> 9)) = 1;
                                                                                        v84 = local_1220;
                                                                                    }
                                                                                }
                                                                                if ((uint8_t)sub_143ea2080(((struct s_143ea20c0_1 *)(local_1158)), ((void *)(v84))) != 0) {
                                                                                    *(ptr_u *)&local_1128[8] = local_1118;
                                                                                    *(uint64_u *)local_1128 = 4;
                                                                                    sub_142ed00b0(((struct s_142ed00b0_0 *)(local_1158)), ((struct s_140609c80_0 *)(local_e08)), ((struct s_140003fc0_0 *)(local_1128)));
                                                                                    *(uint32_u *)&local_1128[4] = 0;
                                                                                    v88 = *(uint64_u *)&local_1128[8];
                                                                                    if (((v88 == 0) | ((uint64_t)local_1118 == v88)) == 0) {
                                                                                        sub_144d9c130(v88);
                                                                                    }
                                                                                }
                                                                                v89 = *(uint64_u *)&local_1158[40];
                                                                                if (v89 != 0) {
                                                                                    sub_144d9c130(v89);
                                                                                }
                                                                            } else {
                                                                                *(ptr_u *)&local_1128[8] = local_1118;
                                                                                *(uint64_u *)local_1128 = 4;
                                                                                sub_141ce8d10(((struct s_140003730_35 *)(local_1038)), 0, ((struct s_140609c80_0 *)(local_e08)), ((uint64_t)(local_1128)));
                                                                                *(uint32_u *)&local_1128[4] = 0;
                                                                                v90 = *(uint64_u *)&local_1128[8];
                                                                                if (((v90 == 0) | ((uint64_t)local_1118 == v90)) == 0) {
                                                                                    sub_144d9c130(v90);
                                                                                }
                                                                            }
                                                                            v91 = *(uint64_u *)&local_1038[56];
                                                                            if (v91 != 0) {
                                                                                sub_144d9c130(v91);
                                                                            }
                                                                            v92 = *(uint64_u *)&local_1038[40];
                                                                            if (v92 != 0) {
                                                                                sub_144d9c130(v92);
                                                                            }
                                                                        } else {
                                                                            sub_142ed5850(((struct s_142ed5850_0 *)(local_e88)), ((struct s_140609c80_0 *)(local_e08)));
                                                                        }
                                                                        v93 = *(ptr_u *)&local_e88[48];
                                                                        v94 = *(uint32_u *)&local_e88[44];
                                                                        if (v94 != 0) {
                                                                            *(uint64_u *)&local_1260[8] = ((uint64_t)v94 << 3) + ((uint64_t)v94 << 4);
                                                                            v95 = 0;
                                                                            do {
                                                                                v96 = ((char *)(v93)) + v95;
                                                                                *(uint32_u *)(((char *)(v96)) + 12) = 0;
                                                                                v97 = ((char *)(v96)) + 16;
                                                                                v98 = *(uint64_u *)v97;
                                                                                if (v98 != 0) {
                                                                                    sub_144d9c130(v98);
                                                                                }
                                                                                *(uint32_u *)(((char *)(v96)) + 8) = 0;
                                                                                *(uint64_u *)v97 = 0;
                                                                                v95 = v95 + 24;
                                                                            } while (*(uint64_u *)&local_1260[8] != v95);
                                                                        }
                                                                        if (v93 != NULL) {
                                                                            sub_144d9c130(((uint64_t)(v93)));
                                                                        }
                                                                    } else {
                                                                        sub_142ed4fa0(((struct s_141072fb0_16 *)(local_e48)), ((struct s_140609c80_0 *)(local_e08)));
                                                                    }
                                                                    v99 = *(ptr_u *)&local_e48[48];
                                                                    v100 = *(uint32_u *)&local_e48[44];
                                                                    if (v100 != 0) {
                                                                        *(uint64_u *)&local_1260[8] = ((uint64_t)v100 << 3) + ((uint64_t)v100 << 4);
                                                                        v101 = 0;
                                                                        do {
                                                                            v102 = ((char *)(v99)) + v101;
                                                                            *(uint32_u *)(((char *)(v102)) + 12) = 0;
                                                                            v103 = ((char *)(v102)) + 16;
                                                                            v104 = *(uint64_u *)v103;
                                                                            if (v104 != 0) {
                                                                                sub_144d9c130(v104);
                                                                            }
                                                                            *(uint32_u *)(((char *)(v102)) + 8) = 0;
                                                                            *(uint64_u *)v103 = 0;
                                                                            v101 = v101 + 24;
                                                                        } while (*(uint64_u *)&local_1260[8] != v101);
                                                                    }
                                                                    if (v99 != NULL) {
                                                                        sub_144d9c130(((uint64_t)(v99)));
                                                                    }
                                                                } else {
                                                                    sub_142ec35d0(((struct s_142ec35d0_0 *)(local_ff8)), ((struct s_140609c80_0 *)(local_e08)));
                                                                }
                                                            } else {
                                                                sub_142ed2440(((struct class_14655d0f0 *)(local_da8)), ((struct s_140609c80_0 *)(local_e08)));
                                                            }
                                                            ((struct class_14655d0f0 *)((struct class_14655d0f0 *)local_da8))->dtor();
                                                            ((struct class_14655d0f0 *)((struct class_14655d0f0 *)local_bd8))->dtor();
                                                        } else {
                                                            sub_142ed26f0(((struct class_14655d0f0 *)(local_bd8)), ((struct s_140609c80_0 *)(local_e08)));
                                                            ((struct class_14655d0f0 *)((struct class_14655d0f0 *)local_bd8))->dtor();
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        sub_141754780(((struct class_14655d1a0 *)(local_1098)), ((struct s_140609c80_0 *)(local_e08)));
                                    }
                                    *(ptr_u *)local_1098 = (void *)&g_14655d1a0;
                                    ((struct class_14655d1a0 *)((struct class_14655d1a0 *)local_1098))->vf1();
                                } else {
                                    v105 = *(uint64_u *)&local_123c[20] + 16;
                                    v106 = sub_145416470(((struct s_1404dd080_0 *)(*(uint64_u *)v105)), ((struct s_1401eb240_34 *)(local_fa0)));
                                    v107 = (struct s_143ea0790_37 *)sub_145416470(((struct s_1404dd080_0 *)(*(uint64_u *)v105)), ((struct s_1401eb240_34 *)(local_f90)));
                                    *(uint64_u *)&local_1260[8] = v106;
                                    if (v106 == 0) {
                                        sub_142eb5c00(((struct s_140609c80_0 *)(local_e08)), 0x5f048cf2);
                                        if (v107 == NULL) {
                                            sub_142eb5c00(((struct s_140609c80_0 *)(local_e08)), 0x5f048cf2);
                                        }
                                    } else if (v107 == NULL) {
                                        sub_142eb5c00(((struct s_140609c80_0 *)(local_e08)), 0x5f048cf2);
                                    } else {
                                        v108 = ((struct s_143ea0790_37 *)(*(ptr_u *)&local_1260[8]));
                                        *(ptr_u *)&local_11a0[8] = v107;
                                        v109 = (void *)v108->f0x30_64;
                                        *(uint128_t *)local_ef8 = *(uint128_u *)(v109 == NULL ? (uint64_t)&g_14abb6900 : (uint64_t)v109 + 32);
                                        v110 = (void *)v107->f0x30_64;
                                        v111 = *(uint32_u *)&g_1498f70b0;
                                        *(uint128_t *)local_ff8 = *(uint128_u *)(v110 == NULL ? (uint64_t)&g_14abb6900 : (uint64_t)v110 + 32);
                                        v112 = v107->f0x18_64;
                                        v113 = v108->f0x18_64;
                                        v114 = v108->f0x40_32;
                                        v115 = v107->f0x40_32;
                                        local_1244 = v111;
                                        *(uint64_u *)&local_123c[12] = v112;
                                        v116 = *(uint64_u *)&local_123c[20];
                                        *(uint64_u *)&local_123c[4] = v113;
                                        *(uint32_u *)&local_1260[24] = v114;
                                        *(uint32_u *)&local_1260[20] = v115;
                                        sub_144fa9690(((struct s_141fe5280_0 *)(local_bd8)), ((struct s_1405334e0_37 *)(v116)), &local_1244, 0);
                                        v117 = ((char *)((void *)v108)) + 32;
                                        v118 = (struct s_143ea0790_39 *)sub_1408f8440(v117, ((struct s_140609c80_0 *)(local_bd8)));
                                        if (v118->f0x38_32 != *(uint32_u *)&g_1498f78f0 || v118->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v118->f0x10_64 != *(uint64_u *)&g_1498f78c8 || v118->f0x3c_32 != *(uint32_u *)&g_1498f78f4) {
                                            *(uint128_t *)local_ef8 = *(uint128_u *)&v118->f0x10_64;
                                            v119 = v118->f0x20_64;
                                            *(uint32_u *)&local_1260[24] = v118->f0x3c_32;
                                            *(uint64_u *)&local_123c[4] = v119;
                                        }
                                        v120 = ((char *)((void *)v107)) + 32;
                                        v121 = (struct s_143ea0790_40 *)sub_1408f8440(v120, ((struct s_140609c80_0 *)(local_bd8)));
                                        if (v121->f0x38_32 != *(uint32_u *)&g_1498f78f0 || v121->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v121->f0x10_64 != *(uint64_u *)&g_1498f78c8 || v121->f0x3c_32 != *(uint32_u *)&g_1498f78f4) {
                                            *(uint128_t *)local_ff8 = *(uint128_u *)&v121->f0x10_64;
                                            v122 = v121->f0x20_64;
                                            *(uint32_u *)&local_1260[20] = v121->f0x3c_32;
                                            *(uint64_u *)&local_123c[12] = v122;
                                        }
                                        v123 = *(uint32_u *)&local_1260[20];
                                        v124 = *(uint128_t *)local_ef8;
                                        v125 = *(ptr_u *)(*(uint64_u *)&local_1260[8] + 56);
                                        v126 = *(uint32_u *)(v125 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v125 + 8);
                                        *(uint64_u *)&local_da8[8] = 0;
                                        *(uint32_u *)&local_da8[16] = 0xdfadcfb3;
                                        *(uint8_t *)&local_da8[20] = 0;
                                        *(ptr_u *)local_da8 = (void *)&g_1466246a0;
                                        v127 = *(uint64_u *)&local_123c[4];
                                        *(uint128_u *)&local_da8[24] = *(uint128_u *)v117;
                                        *(uint128_u *)&local_da8[40] = *(uint128_t *)local_ff8;
                                        v128 = ((struct s_140096f50_41 *)(*(ptr_u *)&local_11a0[8]));
                                        *(uint64_u *)&local_da8[56] = v127;
                                        *(uint32_u *)local_d68 = v126;
                                        *(uint32_u *)&local_d68[4] = v123;
                                        v129 = (void *)v128->f0x38_64;
                                        v130 = *(uint32_u *)(v129 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v129 + 8);
                                        *(uint64_u *)&local_1128[8] = 0;
                                        *(uint32_u *)local_1118 = 0xdfadcfb3;
                                        *(uint8_t *)&local_1118[4] = 0;
                                        *(ptr_u *)local_1128 = (void *)&g_1466246a0;
                                        v131 = *(uint128_u *)v120;
                                        *(uint8_t *)&local_e08[88] = *(uint8_t *)&local_e08[88] | 0x40;
                                        *(uint128_u *)&local_1118[8] = v131;
                                        *(uint128_u *)&local_1118[24] = v124;
                                        *(uint64_u *)&local_1118[40] = *(uint64_u *)&local_123c[12];
                                        v132 = *(uint32_u *)&local_1260[24];
                                        *(uint32_u *)&local_1118[48] = v130;
                                        *(uint32_u *)&local_1118[52] = v132;
                                        sub_142ed65c0(((struct s_142ed65c0_0 *)(local_da8)), ((struct s_140609c80_0 *)(local_e08)));
                                        sub_142ed65c0(((struct s_142ed65c0_0 *)(local_1128)), ((struct s_140609c80_0 *)(local_e08)));
                                        *(uint8_t *)&local_e08[88] = *(uint8_t *)&local_e08[88] & 0xbf;
                                        sub_1408f8460(((struct s_140609c80_0 *)(local_e08)), 1, 1);
                                        sub_144fa9760(((struct s_140609c80_0 *)(local_bd8)));
                                    }
                                }
                            } else {
                                sub_142ed65c0(((struct s_142ed65c0_0 *)(local_f78)), ((struct s_140609c80_0 *)(local_e08)));
                            }
                        } else {
                            sub_1413b6f50(((struct s_140ce0c50_1 *)(local_f30)), ((struct s_140609c80_0 *)(local_e08)), 0);
                        }
                    } else {
                        *(ptr_u *)&local_bd8[8] = &local_bd8[16];
                        *(uint64_u *)local_bd8 = 4;
                        sub_1408f8e20(((struct s_1408f87b0_0 *)(local_428)), ((struct s_1408f8e20_1 *)(local_bd8)), ((struct s_140001550_33 *)(local_e08)), 0);
                        sub_1408f71f0(((struct s_140072420_39 *)(local_bd8)), ((struct s_1408f71f0_1 *)(local_e08)));
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        local_1240 = 3;
                        sub_1408f7330(((struct s_140072420_39 *)(local_bd8)), ((struct s_140609c80_0 *)(local_e08)), &local_1240);
                        v133 = *(ptr_u *)&local_bd8[8];
                        v134 = *(uint32_u *)&local_bd8[4];
                        if (v134 != 0) {
                            v135 = (uint64_t)v134 * 488;
                            do {
                                VCALL(v133, 0)(v133, 0);
                                v133 = ((char *)(v133)) + 488;
                                v135 = v135 - 488;
                            } while (v135 != 0);
                            v133 = *(ptr_u *)&local_bd8[8];
                        }
                        *(uint32_u *)&local_bd8[4] = 0;
                        if ((void *)&local_bd8[16] != v133 && v133 != NULL) {
                            sub_144d9c130(((uint64_t)(v133)));
                        }
                    }
                    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_428))->dtor();
                } else {
                    *(ptr_u *)&local_bd8[8] = &local_bd8[16];
                    *(uint64_u *)local_bd8 = 4;
                    sub_1408f8e20(((struct s_1408f87b0_0 *)(local_240)), ((struct s_1408f8e20_1 *)(local_bd8)), ((struct s_140001550_33 *)(local_e08)), 0);
                    sub_1408f71f0(((struct s_140072420_39 *)(local_bd8)), ((struct s_1408f71f0_1 *)(local_e08)));
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint32_u *)local_123c = 3;
                    sub_1408f7330(((struct s_140072420_39 *)(local_bd8)), ((struct s_140609c80_0 *)(local_e08)), local_123c);
                    v136 = *(ptr_u *)&local_bd8[8];
                    v137 = *(uint32_u *)&local_bd8[4];
                    if (v137 != 0) {
                        v138 = (uint64_t)v137 * 488;
                        do {
                            VCALL(v136, 0)(v136, 0);
                            v136 = ((char *)(v136)) + 488;
                            v138 = v138 - 488;
                        } while (v138 != 0);
                        v136 = *(ptr_u *)&local_bd8[8];
                    }
                    *(uint32_u *)&local_bd8[4] = 0;
                    if ((void *)&local_bd8[16] != v136 && v136 != NULL) {
                        sub_144d9c130(((uint64_t)(v136)));
                    }
                }
                ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_240))->dtor();
            }
            v139 = *(uint32_u *)&local_e08[4];
            v140 = v5 + 1;
            if (v140 >= a2->f0x8_32) {
                v2 = v139;
                sub_144fa9760(((struct s_140609c80_0 *)(local_e08)));
                return v2;
            }
            v5 = v140;
        } while (v139 == 0);
        v2 = v139;
        sub_144fa9760(((struct s_140609c80_0 *)(local_e08)));
    }
    return v2;
}

int8_t sub_143ea1da0(struct s_143ea1da0_0 *a1, struct s_143ea1da0_1 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a2->f0x0_64 + 16);
    if (v1 == 0xef19880eef924850) {
        a1->f0x10_32 = a2->f0x8_32;
        a1->f0x14_8 = 1;
        a1->f0x8_64 = a2->f0xc_64;
        a1->f0x18_32 = a2->f0x14_32;
    }
    return v1 == 0xef19880eef924850;
}

int8_t sub_143ea1de0(struct class_14655d200 *a1, struct s_143ea1de0_1 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a2->f0x0_64 + 16);
    if (v1 == 0x67546c13f77c635) {
        a1->f0x10_32 = a2->f0x8_32;
        a1->f0x14_8 = 1;
        a1->f0x8_64 = a2->f0xc_64;
        sub_1410ff7b0(((struct s_14007c4d0_32 *)(((char *)((void *)a2)) + 20)), ((struct s_1405f0ff0_0 *)(((char *)((void *)a1)) + 24)));
    }
    return v1 == 0x67546c13f77c635;
}

int8_t sub_143ea1e40(struct class_14655d220 *a1, struct s_143ea1e40_1 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a2->f0x0_64 + 16);
    if (v1 == 0x19d267ee7039f9de) {
        a1->f0x10_32 = a2->f0x8_32;
        a1->f0x14_8 = 1;
        a1->f0x8_64 = a2->f0xc_64;
        a1->f0x18_32 = a2->f0x14_32;
    }
    return v1 == 0x19d267ee7039f9de;
}

int8_t sub_143ea1e80(struct s_143ea3e20_1 *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 16);
    if (v1 == 0x9b813a27962797a4) {
        sub_143ea3e20(((struct s_143ea3e20_0 *)(((char *)(a2)) + 8)), a1);
    }
    return v1 == 0x9b813a27962797a4;
}

int8_t sub_143ea1ec0(struct s_143ea2930_1 *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 16);
    if (v1 == 0x69a0a6591f2f2000) {
        sub_143ea2930(((struct s_143ea2930_0 *)(((char *)(a2)) + 8)), a1);
    }
    return v1 == 0x69a0a6591f2f2000;
}

int8_t sub_143ea1f00(struct s_143ea2490_1 *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 16);
    if (v1 == 0xf6d4fcb9b1a6f05f) {
        sub_143ea2490(((struct s_143ea2490_0 *)(((char *)(a2)) + 8)), a1);
    }
    return v1 == 0xf6d4fcb9b1a6f05f;
}

int8_t sub_143ea1f40(struct s_143ea1f40_0 *a1, struct s_143ea1f40_1 *a2)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = *(uint64_u *)(a2->f0x0_64 + 16);
    if (v1 == 0xef1c886300b87cd0) {
        v2 = ((char *)((void *)a1)) + 24;
        v3 = ((char *)((void *)a2)) + 20;
        a1->f0x10_32 = a2->f0x8_32;
        a1->f0x14_8 = 1;
        a1->f0x8_64 = a2->f0xc_64;
        sub_1410ff7b0(((struct s_14007c4d0_32 *)(v3)), ((struct s_1405f0ff0_0 *)(v2)));
        a1->f0x30_32 = a2->f0x24_32;
        a1->f0x28_64 = (int32_t)a2->f0x28_32;
        a1->f0x34_32 = a2->f0x2c_32;
        a1->f0x38_32 = a2->f0x30_32;
        a1->f0x3c_32 = a2->f0xc_32;
    }
    return v1 == 0xef1c886300b87cd0;
}

int8_t sub_143ea1fc0(struct s_143ea2350_1 *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 16);
    if (v1 == 0x23d1470118d0f6ad) {
        sub_143ea2350(((struct s_143ea2350_0 *)(((char *)(a2)) + 8)), a1);
    }
    return v1 == 0x23d1470118d0f6ad;
}

int8_t sub_143ea2000(struct s_143ea2210_1 *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 16);
    if (v1 == 0x447d103c1b7c54) {
        sub_143ea2210(((struct s_143ea2210_0 *)(((char *)(a2)) + 8)), a1);
    }
    return v1 == 0x447d103c1b7c54;
}

int8_t sub_143ea2040(struct s_141a2c0e0_1 *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 16);
    if (v1 == 0xc2c570759322ba5b) {
        sub_141a2c0e0(((struct s_141a2c0e0_0 *)(((char *)(a2)) + 8)), a1);
    }
    return v1 == 0xc2c570759322ba5b;
}

int8_t sub_143ea2080(struct s_143ea20c0_1 *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 16);
    if (v1 == 0xdb10a670f91146ad) {
        sub_143ea20c0(((struct s_143ea20c0_0 *)(((char *)(a2)) + 8)), a1);
    }
    return v1 == 0xdb10a670f91146ad;
}

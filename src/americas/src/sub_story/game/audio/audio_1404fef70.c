#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404fef70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_1400711d0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14011a080.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5130.h"
#include "americas/src/sub_story/game/peds/peds_144fe4760.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/network/network_145347f80.h"

void sub_1404fef70(struct s_1404fef70_0 *a1, struct s_1404fef70_1 *a2, void *a3, void *a4)
{
    uint8_t v1, v12, v17, v59, v65;
    struct s_1404fef70_32 *v2;
    uint32_t v3, v21, v27, v28, v30, v32, v35, v61, v67;
    float v4, v31;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v13, v33, v63, v64;
    void *v14, *v18, *v24, *v43, *v52;
    struct s_1404fef70_33 *v15;
    int32_t v16, v69, v70;
    uint64_t v19, v25, v26, v29, v36, v45, v46, v47, v48, v50, v54, v56, v57, v58;
    struct s_1404fef70_34 *v20;
    struct s_1404fef70_35 *v22;
    uint16_t v23, v49;
    struct s_144fb4f10_0 *v34;
    v256_t v37, v38, v39, v40, v41, v42;
    struct s_1404fef70_38 *v44, *v51, *v53, *v55;
    struct s_1404fef70_39 *v60;
    struct s_140071290_0 *v62;
    struct s_1404fef70_40 *v66;
    bool v68;
    uint32_t local_e94;
    uint32_t local_e90;
    uint8_t local_e8c[4];
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint8_t local_e20[12];
    uint8_t local_e10[24];
    uint8_t local_df8[40];
    uint8_t local_dd0[1133];
    uint8_t local_958[400];
    uint8_t local_7c8[572];
    uint8_t local_588[40];
    uint8_t local_560[1224];

    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        return;
    }
    local_e58 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_e58, &local_e88);
    v4 = *(float_u *)&g_14ab46204;
    v5 = *(uint32_u *)&g_14ab46208;
    local_e38 = local_e88;
    sub_144fe4760(local_df8, &local_e38, 5);
    v6 = *(uint128_t *)local_df8;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
    v12 = v_fcmp_ole32x4(0x3e99999a, v5) & v_fcmp_ole32x4(0x40a00000, v11);
    if (!(v4 >= 0.3f) && (v12 & 1) == 0) {
        return;
    }
    local_e48 = local_e88;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_e48, 0,   &v13);
    if (as_f32((uint32_t)v13) > 100.0f) {
        return;
    }
    if ((uint8_t)sub_140329f40(a1, 0x9925c067) == 0) {
        return;
    }
    v14 = (void *)a1->f0x28_64;
    v15 = (struct s_1404fef70_33 *)VCALL(v14, 35)(v14);
    v16 = (uint32_t)sub_1427aa990(a1->f0x28_64, 0x9925c067);
    if (v16 < 0) {
        return;
    }
    if (v16 >= (int32_t)v15->f0x1c_32) {
        return;
    }
    v17 = v15->f0x3a1_8;
    if ((*(uint8_t *)(v15->f0x10_64 + ((uint64_t)(uint32_t)v16 << 4) + 10) & 2) == 0 || (v17 & 8) == 0) {
        v18 = (void *)v15->f0x30_64;
        if ((v17 & 4) != 0) {
            v19 = (uint64_t)v18 + (uint64_t)(uint32_t)v16 * 80 + 24;
        } else {
            v19 = (uint64_t)v18 + (uint64_t)(uint32_t)v16 * 80;
        }
    } else {
        v19 = v15->f0x30_64 + (uint64_t)(uint32_t)v16 * 80 + 48;
    }
    v20 = *(ptr_u *)v19;
    if (v20 == NULL) {
        return;
    }
    v21 = *(uint32_u *)(v15->f0x20_64 + (uint64_t)(uint32_t)v16 * 272 + 40);
    if ((~v21 & 0x3fffff) == 0) {
        return;
    }
    sub_144d9edb0(*(uint32_u *)&g_14a92e708, local_e8c, v21);
    v22 = (struct s_1404fef70_35 *)v20->f0xd0_64;
    for (; v22 != NULL; v22 = v22->f0x10_64) {
        v23 = v22->f0x28_16;
        if (v23 == 0) continue;
        v24 = (void *)v22->f0x20_64;
        v25 = (uint32_t)v23 - 1;
        v26 = 0;
        do {
            v27 = (uint32_t)(v25 + v26) >> 1;
            v28 = *(uint32_u *)(v24 + ((uint64_t)v27 << 2));
            if (v28 != 0x90c50b85) goto continue_1404ff234;
            v29 = *(uint64_u *)(v22->f0x30_64 + ((uint64_t)v27 << 3));
            if (v29 == 0) {
                return;
            }
            if ((uint8_t)sub_145347f80(a1, 0) != 0) {
                *(uint8_t *)a4 = 1;
                return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
                return;
            }
            sub_14006e840(VCALL(a1, 21)(a1), local_df8, 0xe10c7246);
            if (*(uint8_t *)local_df8 == 0) {
                return;
            }
            v30 = *(uint32_u *)&local_df8[4];
            if (v30 == -1) {
                return;
            }
            v31 = f32_fma((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef50, -0.001f, *(float_u *)a3);
            *(float_u *)a3 = v31;
            if (!(0.0f >= v31)) {
                v32 = v30;
            } else if (a2->f0x20_32 != 0) {
                v32 = v30;
            } else {
                v33 = local_e88;
                local_e94 = v30;
                if ((uint8_t)sub_140047dc0(class_1462e6510__vf22((struct class_1462e6510 *)a1), 0x34c53e77, &local_e90) != 0) {
                    v34 = (struct s_144fb4f10_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
                    sub_144fb4f10(v34, local_df8, local_e90);
                    v33 = *(uint128_t *)local_df8;
                }
                *(uint32_u *)&local_958[368] = 0;
                *(uint128_u *)&local_958[376] = 0;
                *(ptr_u *)&local_958[392] = local_7c8;
                *(uint32_u *)&local_958[384] = 6;
                *(uint64_u *)&local_7c8[48] = 128;
                *(uint32_u *)&local_7c8[568] = 0;
                sub_1451ae520(local_588);
                if (*(uint8_t *)(*(uint64_u *)local_588 + 30) != 3) {
                    memcpy(local_df8, local_588, 1264);
                } else {
                    v35 = *(uint32_u *)&local_588[36];
                    *(v256_u *)local_df8 = *(v256_u *)local_588;
                    *(uint64_u *)&local_df8[32] = 256;
                    if (v35 != 0) {
                        v36 = (uint64_t)v35 << 2;
                        if (v35 >= 257) {
                            *(uint32_u *)&local_df8[32] = v35;
                        }
                        memcpy(local_dd0, local_560, v36);
                        *(uint32_u *)&local_df8[36] = v35;
                    }
                    v37 = *(v256_u *)&local_560[1024];
                    v38 = *(v256_u *)&local_560[1101];
                    v39 = *(v256_u *)&local_560[1088];
                    *(v256_u *)&local_dd0[1056] = *(v256_u *)&local_560[1056];
                    v40 = *(v256_u *)&local_560[1144];
                    *(v256_u *)&local_dd0[1101] = v38;
                    *(v256_u *)&local_dd0[1088] = v39;
                    *(v256_u *)&local_dd0[1024] = v37;
                    v41 = *(v256_u *)&local_560[1176];
                    *(v256_u *)local_958 = v40;
                    v42 = *(v256_u *)&local_560[1192];
                    *(v256_u *)&local_958[32] = v41;
                    *(v256_u *)&local_958[48] = v42;
                }
                *(ptr_u *)local_df8 = local_958;
                v43 = (void *)sub_144febb80(local_df8);
                local_e78 = v_fadd32x4(v33, u128(0x4120000041200000, 0x0));
                local_e68 = v33;
                sub_1451ae4b0(v43, &local_e68, &local_e78);
                *(ptr_u *)&local_958[376] = a2;
                if (a2->f0x20_32 == 3) {
                    sub_144e71130(a2->f0x18_32);
                    a2->f0x1e_16 = 0;
                    a2->f0x20_32 = 0;
                    v44 = (struct s_1404fef70_38 *)a2->f0x0_64;
                    if (v44 == NULL) goto L_b65;
                    memset(v44, 0, (uint32_t)a2->f0x1c_16 << 6);
                    if (a2->f0x1c_16 != 0) {
                        v45 = 0;
                        v46 = 42;
                        do {
                            v45 = v45 + 1;
                            v47 = a2->f0x0_64 + v46;
                            *(uint64_u *)(v47 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v47 = 0;
                            *(uint16_u *)(v47 - 2) = 0xffff;
                            v46 = v46 + 64;
                        } while (v45 < a2->f0x1c_16);
                    }
                }
                v48 = a2->f0x0_64;
                if (v48 == 0) {
                L_b65:
                    sub_144ec6720();
                    v49 = a2->f0x1c_16;
                    v50 = (uint32_t)v49 << 6;
                    v51 = (struct s_1404fef70_38 *)sub_144f97130(v50);
                    if (v49 != 0 && v51 != NULL) {
                        v52 = (void *)v51 + v50;
                        v53 = v51;
                        do {
                            *(v256_u *)((void *)v53 + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v53 = v256(0, 0, 0, 0);
                            v53->f0x20_64 = 0xffffffff00000000;
                            v53->f0x28_16 = 0xffff;
                            v53 = (void *)v53 + 64;
                        } while (v53 != v52);
                    }
                    a2->f0x0_64 = (uint64_t)v51;
                    sub_144ec6670();
                    a2->f0x24_8 = 1;
                    v48 = a2->f0x0_64;
                }
                sub_144f65500(*(uint64_u *)local_df8, v48, a2->f0x1c_16, 0);
                *(ptr_u *)(*(uint64_u *)local_df8 + 16) = a2;
                *(uint64_u *)&local_dd0[1096] = 8196;
                ((void (*)(FD_ANYARGS))sub_144f64030)(local_df8, a1, 0, 0);
                sub_1400d0610(local_df8, 1);
                *(uint64_u *)&local_7c8[48] = 128;
                *(uint32_u *)&local_958[388] = 0;
                v54 = *(uint64_u *)&local_958[392];
                if ((uint64_t)local_7c8 != v54 && v54 != 0) {
                    sub_144d9c130(v54);
                }
                *(uint32_u *)&local_958[384] = 6;
                *(uint64_u *)&local_958[392] = 0;
                sub_144f67c80(local_df8);
                v32 = local_e94;
            }
            if (a2->f0x20_32 == 4) {
                *(uint32_u *)a3 = 0x40000000;
                *(uint8_t *)a4 = a2->f0x1e_16 != 0;
                sub_144e71130(a2->f0x18_32);
                a2->f0x1e_16 = 0;
                a2->f0x20_32 = 0;
                v55 = (struct s_1404fef70_38 *)a2->f0x0_64;
                if (v55 != NULL) {
                    memset(v55, 0, (uint32_t)a2->f0x1c_16 << 6);
                    if (a2->f0x1c_16 != 0) {
                        v56 = 0;
                        v57 = 42;
                        do {
                            v56 = v56 + 1;
                            v58 = a2->f0x0_64 + v57;
                            *(uint64_u *)(v58 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v58 = 0;
                            *(uint16_u *)(v58 - 2) = 0xffff;
                            v57 = v57 + 64;
                        } while (v56 < a2->f0x1c_16);
                    }
                }
            }
            if (*(uint8_t *)a4 != 0) {
                return;
            }
            v59 = a1->f0x30_8;
            v60 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v59 << 3));
            v61 = (uint32_t)(((uint64_t)a1 - v60->f0x0_64) / v60->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_e10 = (((uint32_t)v59 & 0x1f) << 17) | v61 | ((*(uint32_u *)(v60->f0x28_64 + ((uint64_t)v61 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)&local_e10[4] = 0;
            *(ptr_u *)&local_e10[8] = a1;
            *(uint64_u *)&local_e10[16] = 152;
            v62 = (struct s_140071290_0 *)sub_140058310(local_e10, 0x9086e654, local_df8, 0, 0, 0);
            if (v62 == NULL) {
                return;
            }
            *(ptr_u *)local_e20 = local_e8c;
            *(uint32_u *)&local_e20[8] = 1;
            sub_144e90900(v62, a1, v32, local_e20, 0, 0);
            if (!(v4 >= 0.3f)) {
                v63 = 0;
            } else {
                v63 = sub_144e8f130(v4, 0.3f, 1.0f);
            }
            sub_144e90390(v62, 0x54a69840, v63);
            if ((v12 & 1) == 0) {
                sub_144e90390(v62, 0xefb6eff6, 0.0);
                v64 = 0;
            } else {
                sub_144e90390(v62, 0xefb6eff6, sub_144e8f130(v5, 0.3f, 1.0f));
                v64 = sub_144e8f130(v11, 5.0f, 20.0f);
            }
            sub_144e90390(v62, 0x35369828, v64);
            if (*(uint8_t *)local_df8 != 1) {
                return;
            }
            v65 = a1->f0x30_8;
            v66 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v65 << 3));
            v67 = (uint32_t)(((uint64_t)a1 - v66->f0x0_64) / v66->f0x8_32) & 0x1ffff;
            sub_140071290(v62, v29, (((uint32_t)v65 & 0x1f) << 17) | v67 | ((*(uint32_u *)(v66->f0x28_64 + ((uint64_t)v67 << 2)) << 5) & 0xffc00000));
            sub_140b6c9d0(v62);
            return;
        continue_1404ff234:
            v68 = v28 < 0x90c50b85;
            v69 = v68 ? (uint32_t)v25 : v27 - 1;
            v70 = v68 ? v27 + 1 : (uint32_t)v26;
            v25 = (uint32_t)v69;
            v26 = (uint32_t)v70;
        } while (v70 <= v69);
    }
    return;
}

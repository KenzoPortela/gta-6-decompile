#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14266ae50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/scene/scene_1406edae0.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/system/system_140f2cd20.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089140.h"
#include "americas/src/sub_story/game/camera/camera_141089770.h"
#include "americas/src/sub_story/game/camera/camera_14139e130.h"
#include "americas/src/sub_story/game/peds/peds_141515520.h"
#include "americas/src/sub_story/game/network/network_141d65f10.h"
#include "americas/src/sub_story/game/script/script_141f95420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14266ae50(struct s_14266ae50_0 *a1, uint32_t a2)
{
    struct s_14266ae50_33 *v1;
    struct s_14266ae50_34 *v2;
    uint8_t v3, v49;
    float v4, v14, v15, v16, v17, v19, v27, v28;
    struct s_14266ae50_35 *v5;
    struct s_14266ae50_36 *v6;
    struct s_1405fda70_0 *v7;
    uint128_t v8, v9, v18, v20, v21, v22, v25, v26, v42, v43, v44, v54, v56, v67, v68, v79;
    uint64_t v10, v12, v23, v24, v31, v32, v33, v35, v38, v41, v46, v50, v57, v58, v63, v66, v70, v81,
        v84, v85;
    uint32_t v11, v13, v29, v69;
    int32_t v30;
    void *v34, *v36, *v37, *v39, *v40, *v45, *v47, *v51, *v52, *v55, *v59, *v60, *v64, *v65, *v78, *v82,
        *v83;
    bool v48, v53;
    struct s_14266ae50_42 *v61;
    uint16_t v62, v80;
    v256_t v71, v72, v73, v74, v75, v76;
    struct s_14266ae50_38 *v77;
    uint32_t local_e74;
    uint64_t local_e70;
    uint128_t local_e68;
    uint8_t local_e58[80];
    uint8_t local_e08[32];
    uint8_t local_de8[1264];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    if (*(uint8_t *)&g_1476d5440 != 1) {
        return;
    }
    if ((uint8_t)sub_140f2d860() == 0 && *(uint8_t *)&g_1498d7814 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = (struct s_14266ae50_34 *)sub_141515520(v1->f0x9c_32);
    v3 = 1;
    if (v2 == NULL) {
        v4 = 0.0f;
    } else {
        v5 = (struct s_14266ae50_35 *)sub_144eaa5a0(v2->f0x9c_32);
        if (v5 == NULL) {
            v4 = 0.0f;
        } else {
            v6 = (struct s_14266ae50_36 *)v5->f0x28_64;
            if (v6 == NULL) {
                v4 = 0.0f;
            } else {
                v7 = (struct s_1405fda70_0 *)v6->f0x28_64;
                if (v7 == NULL) {
                    v4 = 0.0f;
                } else {
                    v4 = as_f32((uint32_t)sub_1405fda70(v7, v1, v5->f0x14_32));
                    v3 = 0;
                }
            }
        }
    }
    v8 = *(uint128_t *)&g_14a02cf50;
    if (*(uint8_t *)&g_1476d5441 != 1) {
        v9 = *(uint128_t *)&g_14a02cf70;
        if (*(uint8_t *)&g_1498d7814 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
            v11 = *(uint32_u *)v10;
            if (((uint8_t)v11 & 6) != 0) {
                v12 = 256;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v13 = *(uint32_u *)v10;
                } else {
                    v13 = v11;
                }
                v12 = (uint64_t)((v13 & 0x20) >> 5 << 7) + 128;
            }
            v14 = *(float_u *)(g_14a15e080 + v12);
            v15 = v14 * v14;
            v16 = f32_min_x86(2000.0f, v15 * 200.0f);
            v17 = f32_min_x86(300.0f, v15 * 30.0f);
        } else {
            v16 = 2000.0f;
            v17 = 300.0f;
        }
        if (v3 == 0) {
            v17 = f32_max_x86(f32_min_x86(v4, v16), v17);
        }
        v18 = tanf(*(float_u *)&g_14a02cf90 * 0.008726646f);
        *(uint32_u *)local_8f8 = 100;
        v19 = as_f32((uint32_t)v18) * 100.0f;
        v20 = insert128(v18, as_u32(v19), 0, 32);
        if (!(v17 > 100.0f - v19)) {
            return;
        }
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v22 = 0x42c80000;
        v23 = 1;
        v24 = (uint64_t)&local_8f8[16];
        for (;;) {
            v25 = (uint32_t)v22;
            v26 = v_fmuladd32x4(v8, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v9));
            *(uint128_t *)v24 = v_shuffle32x4(v26, v20, 0, 1, 2, 4);
            if (v23 == 100) break;
            if (0.0f > as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2))) break;
            v27 = as_f32((uint32_t)v22) + 100.0f;
            v28 = v27 * as_f32((uint32_t)v18);
            if (v17 > v27 - v28) {
                v23 = v23 + 1;
                v20 = insert128(v22, as_u32(v28), 0, 32);
                v24 = v24 + 16;
                v22 = insert128(v22, as_u32(v27), 0, 32);
            } else {
                break;
            }
        }
        *(uint32_u *)&local_8f8[4] = v23;
        v29 = (uint32_t)v23 < 3 ? (uint32_t)v23 : 3;
        v30 = (uint32_t)v23 - 1;
        if (v30 < 0) {
            return;
        }
        local_e74 = a2;
        local_e70 = (uint64_t)a1;
        v31 = (uint32_t)v30;
        v32 = 0;
        v33 = 0;
        v34 = NULL;
        v35 = 0;
        for (;;) {
            if (v31 >= *(uint32_u *)&local_8f8[4] - v29) {
                if (v33 == (uint32_t)v32) {
                    v32 = ((uint32_t)v32 < 2 ? 1 : (uint32_t)v32 >> 1) + (uint32_t)v32;
                    v36 = (void *)sub_144d9c140(16, v32 << 5);
                    if (v33 != 0) {
                        v37 = v34 + 16;
                        v38 = 0;
                        do {
                            v39 = v36 + v38;
                            if (v39 != NULL) {
                                v40 = v37 + v38;
                                *(uint128_t *)v39 = *(uint128_t *)(v40 - 16);
                                *(uint128_t *)(v39 + 16) = *(uint128_t *)v40;
                            }
                            v38 = v38 + 32;
                        } while (v35 != v38);
                    }
                    if (v34 != NULL) {
                        sub_144d9c130(v34);
                        v34 = v36;
                    } else {
                        v34 = v36;
                    }
                }
                if (v34 == NULL) goto continue_b47;
                v41 = (v31 << 4) + (uint64_t)&local_8f8[16];
                v42 = *(uint128_t *)v41;
                v43 = *(uint32_u *)(v41 + 12);
                v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                v45 = v34 + (v33 << 5);
                *(uint128_t *)v45 = v_fsub32x4(v42, v44);
                *(uint128_t *)(v45 + 16) = v_fadd32x4(v44, v42);
                goto continue_b47;
            }
            if (v33 == 0) break;
            v23 = (uint32_t)v33;
        L_b56:
            v46 = (uint64_t)(uint32_t)v23 << 5;
            v47 = (void *)sub_144d9c140(16, v46);
            v48 = v47 == NULL;
            if (v48) {
                __trap("bp");
            }
            v49 = local_e74;
            v50 = 0;
            do {
                v51 = v47 + v50;
                if (v51 != NULL) {
                    v52 = v34 + v50;
                    *(uint128_t *)v51 = *(uint128_t *)v52;
                    *(uint128_t *)(v51 + 16) = *(uint128_t *)(v52 + 16);
                }
                v50 = v50 + 32;
            } while (v46 != v50);
            v53 = (v49 & 0x78) != 0;
            v54 = v_fadd32x4(*(uint128_t *)(v34 + 16), *(uint128_u *)v34);
            v55 = v34 + ((uint64_t)(uint32_t)(v23 - 1) << 5);
            v56 = v_fadd32x4(*(uint128_t *)(v55 + 16), *(uint128_u *)v55);
            *(uint64_u *)local_de8 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_de8[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_de8[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_de8[24] = 0xff7fffffff7fffff;
            *(uint128_t *)&local_de8[32] = v_fmul32x4(v56, u128(0x3f0000003f000000, 0x3f0000003f000000));
            *(uint128_t *)&local_de8[48] = v_fmul32x4(v54, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v57 = sub_144d9c140(16, v46);
            *(uint64_u *)&local_de8[72] = v57;
            if (v57 == 0) {
                __trap("bp");
            }
            *(uint32_u *)&local_de8[64] = v23;
            v58 = 0;
            do {
                v59 = (void *)(v57 + v58);
                if (v59 != NULL) {
                    v60 = v47 + v58;
                    *(uint128_t *)v59 = *(uint128_t *)v60;
                    *(uint128_t *)(v59 + 16) = *(uint128_t *)(v60 + 16);
                }
                v58 = v58 + 32;
            } while (v46 != v58);
            *(uint32_u *)&local_de8[68] = v23;
            *(uint64_u *)&local_de8[80] = 0xf00000002;
            *(uint16_u *)&local_de8[88] = 123;
            *(uint8_t *)&local_de8[90] = v53;
            *(uint16_u *)&local_de8[91] = 256;
            if (!v48) {
                sub_144d9c130(v47);
            }
            v61 = (struct s_14266ae50_42 *)local_e70;
            v62 = v61->f0x8_16;
            if (v62 != v61->f0xa_16) {
                v63 = v62;
            } else {
                sub_141089770(v61, (uint64_t)v62 + 16, v62);
                v63 = v61->f0x8_16;
            }
            v64 = (void *)v61->f0x0_64;
            v61->f0x8_16 = v63 + 1;
            v65 = v64 + ((uint32_t)((uint64_t)(uint16_t)v63 * 3) << 5);
            *(uint128_t *)v65 = *(uint128_t *)local_de8;
            *(uint128_t *)(v65 + 16) = *(uint128_t *)&local_de8[16];
            *(v256_u *)(v65 + 32) = *(v256_u *)&local_de8[32];
            sub_14139e130(v65 + 64, &local_de8[64]);
            *(uint128_t *)(v65 + 80) = *(uint128_t *)&local_de8[80];
            *(uint32_u *)&local_de8[68] = 0;
            v66 = *(uint64_u *)&local_de8[72];
            if (v66 == 0) break;
            sub_144d9c130(v66);
            break;
        continue_b47:
            v33 = v33 + 1;
            if (v33 == (uint32_t)v23) goto L_b56;
            v31 = v31 - 1;
            v35 = v35 + 32;
        }
        if (v34 != NULL) {
            sub_144d9c130(v34);
        }
    } else {
        v67 = *(uint128_t *)&g_1476d5430;
        *(uint32_u *)&local_458[368] = 0;
        v68 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), v8, v67);
        *(uint128_u *)&local_458[376] = 0;
        *(ptr_u *)&local_458[392] = local_2c8;
        *(uint32_u *)&local_458[384] = 6;
        *(uint64_u *)&local_2c8[48] = 128;
        sub_1451ae520(local_de8);
        if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
            memcpy(local_8f8, local_de8, 1264);
        } else {
            v69 = *(uint32_u *)&local_de8[36];
            *(v256_u *)local_8f8 = *(v256_u *)local_de8;
            *(uint64_u *)&local_8f8[32] = 256;
            if (v69 != 0) {
                v70 = (uint64_t)v69 << 2;
                if (v69 >= 257) {
                    *(uint32_u *)&local_8f8[32] = v69;
                }
                memcpy(local_8d0, &local_de8[40], v70);
                *(uint32_u *)&local_8f8[36] = v69;
            }
            v71 = *(v256_u *)&local_de8[1064];
            v72 = *(v256_u *)&local_de8[1141];
            v73 = *(v256_u *)&local_de8[1128];
            *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_de8[1096];
            v74 = *(v256_u *)&local_de8[1184];
            *(v256_u *)&local_8d0[1101] = v72;
            *(v256_u *)&local_8d0[1088] = v73;
            *(v256_u *)&local_8d0[1024] = v71;
            v75 = *(v256_u *)&local_de8[1216];
            *(v256_u *)local_458 = v74;
            v76 = *(v256_u *)&local_de8[1232];
            *(v256_u *)&local_458[32] = v75;
            *(v256_u *)&local_458[48] = v76;
        }
        *(ptr_u *)local_de8 = &local_de8[48];
        *(uint128_u *)&local_de8[8] = 0;
        *(uint64_u *)&local_de8[24] = 0x1ffffffff;
        *(uint32_u *)&local_de8[32] = 0;
        *(uint8_t *)&local_de8[36] = 0;
        *(v256_u *)&local_de8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_de8[48] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_de8[80] = 0xffffffff00000000;
        *(ptr_u *)local_8f8 = local_458;
        *(uint16_u *)&local_de8[88] = 0xffff;
        *(ptr_u *)&local_458[376] = local_de8;
        sub_144f65500(local_458, &local_de8[48], 1, 0);
        v77 = *(ptr_u *)local_8f8;
        v77->f0x10_64 = (uint64_t)local_de8;
        *(uint32_u *)&local_2c8[568] = 256;
        v77->f0x1f_8 = (v77->f0x1f_8 & 0xfc) | 2;
        v77->f0x8_64 = sub_1452b3730(256);
        *(uint32_u *)&local_458[368] = 0;
        *(uint64_u *)&local_8d0[1096] = 0x800000000000;
        v78 = (void *)sub_144febb80(local_8f8);
        local_e68 = v68;
        *(uint128_t *)local_e58 = v67;
        sub_1451ae4b0(v78, local_e58, &local_e68);
        if ((uint8_t)sub_1400d0610(local_8f8, 0) != 0) {
            v68 = *(uint128_t *)*(uint64_u *)local_de8;
        }
        v79 = v_shuffle32x4(v68, 0x3dcccccd, 0, 1, 2, 4);
        *(uint128_t *)&local_e58[16] = v_fadd32x4(v79, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
        *(uint128_t *)&local_e58[32] = v_fadd32x4(v79, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
        *(uint128_t *)local_e08 = 0;
        *(uint64_u *)&local_e08[16] = 0xf00000000;
        *(uint16_u *)&local_e08[24] = 123;
        *(uint8_t *)&local_e08[26] = ((uint8_t)a2 & 0x78) != 0;
        *(uint16_u *)&local_e08[27] = 256;
        v80 = a1->f0x8_16;
        if (v80 != a1->f0xa_16) {
            v81 = v80;
        } else {
            sub_141089770(a1, (uint64_t)v80 + 16, v80);
            v81 = a1->f0x8_16;
        }
        v82 = (void *)a1->f0x0_64;
        a1->f0x8_16 = v81 + 1;
        v83 = v82 + ((uint32_t)((uint64_t)(uint16_t)v81 * 3) << 5);
        *(uint128_t *)v83 = *(uint128_t *)&local_e58[16];
        *(uint128_t *)(v83 + 16) = *(uint128_t *)&local_e58[32];
        *(v256_u *)(v83 + 32) = *(v256_u *)&local_e58[48];
        sub_14139e130(v83 + 64, local_e08);
        *(uint128_t *)(v83 + 80) = *(uint128_t *)&local_e08[16];
        *(uint32_u *)&local_e08[4] = 0;
        v84 = *(uint64_u *)&local_e08[8];
        if (v84 != 0) {
            sub_144d9c130(v84);
        }
        sub_144e510e0(local_de8);
        *(uint64_u *)&local_2c8[48] = 128;
        *(uint32_u *)&local_458[388] = 0;
        v85 = *(uint64_u *)&local_458[392];
        if ((uint64_t)local_2c8 != v85 && v85 != 0) {
            sub_144d9c130(v85);
        }
        *(uint32_u *)&local_458[384] = 6;
        *(uint64_u *)&local_458[392] = 0;
        sub_144f67c80(local_8f8);
    }
    return;
}

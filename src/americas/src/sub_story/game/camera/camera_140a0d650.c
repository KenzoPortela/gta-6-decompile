#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_1403945f0.h"
#include "americas/src/sub_story/game/camera/camera_140394890.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a0d490.h"
#include "americas/src/sub_story/game/camera/camera_140a0d510.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/peds/peds_140c31bb0.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"

void sub_140a0d650(struct s_140a0d650_0 *a1, uint32_t a2, struct s_140a0d650_2 *a3)
{
    struct s_140a0d650_32 *v1;
    uint32_t v2, v3, v5, v7, v13;
    struct s_144db7a60_0 *v4;
    struct s_140f08230_1 *v6;
    struct s_140a0d650_34 *v8;
    struct s_140a0d9b0_1 *v9;
    struct s_1453de340_3 *v10;
    bool v11;
    uint128_t v12;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = (struct s_140a0d650_32 *)sub_140a0d510(a1->f0x10_64, a1->f0x58_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x84_32;
    if (v2 >= a1->f0x88_32) {
        v3 = v2;
    } else {
        v3 = v2 + (v2 < *(uint32_u *)&g_149feeeb4 - 1);
    }
    v1->f0x40_32 = *(uint32_u *)(g_149feeeb8 + ((uint64_t)v3 << 2));
    local_48 = *(uint128_u *)((void *)a1 + 96);
    v4 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v5 = *(uint32_u *)(sub_144db7a60(v4) + 156);
    v6 = (struct s_140f08230_1 *)sub_140a1ba40(v5, &local_48);
    if (v6 != NULL) {
        v7 = a1->f0x58_32;
        v8 = (struct s_140a0d650_34 *)sub_140a1bcb0(sub_144db7a60(v4), v6, v7, a2, 0);
        if (v8 != NULL) {
            if ((uint64_t)v8 == v1->f0x38_64 && a2 != 0xff7caec1 && a2 != 0x372f3a9f) {
                return;
            }
            v1->f0x38_64 = (uint64_t)v8;
            v9 = (struct s_140a0d9b0_1 *)sub_140a0d8c0(v8);
            sub_140019da0(*(uint32_u *)(v1->f0x38_64 + 40), &local_4c);
            v10 = (struct s_1453de340_3 *)sub_1402a23d0(local_4c, 0x6f0783f5);
            v11 = a2 == 0xef1e3594;
            sub_140a0d9b0(a1, v9, v11);
            a1->f0x90_32 = 0;
            v12 = sub_140a0d890(a1, a3->f0x4_32);
            a1->f0x94_32 = v12;
            sub_140c31ca0(a1->f0x10_64, v12);
            sub_14042fa70(*(uint64_u *)(sub_14523f890(a1->f0x10_64) + 80), 0xaa61aeb, 0.0);
            sub_140b9df60(*(uint64_u *)(sub_14523f890(a1->f0x10_64) + 80), 0xf51d668c, v9);
            sub_140a0d870(*(uint64_u *)(sub_14523f890(a1->f0x10_64) + 80), 0x95ed28de, v10);
            sub_140210930(*(uint64_u *)(sub_14523f890(a1->f0x10_64) + 80), 0xb7f553a0, v11);
            sub_1402f0750(*(uint64_u *)(sub_14523f890(a1->f0x10_64) + 80), 0x76ade6ef);
            return;
        }
    }
    if (v1->f0x30_32 != 5) {
        *(uint64_u *)((void *)v1 + ((int64_t)(int32_t)v1->f0x2c_32 << 3)) = 0x6d6bc7b7;
        v13 = v1->f0x2c_32;
        v1->f0x2c_32 = v13 != 0 ? v13 - 1 : 4;
        v1->f0x30_32 = v1->f0x30_32 + 1;
    }
    return;
}

void sub_140a0d870(struct s_140a0d870_0 *a1, uint32_t a2, struct s_1453de340_3 *a3)
{
    if (a1 == NULL) {
        return;
    }
    sub_1453de320((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, a2, a3); return;
}

float sub_140a0d890(struct s_140a0d890_0 *a1, float a2)
{
    uint32_t v1, v2;

    if (!(a2 > 0.0f)) {
        v1 = 0x3f800000;
    } else {
        v2 = a1->f0x90_32;
        if (v2 >= a1->f0x44_32) {
            v1 = 0x3f800000;
        } else {
            v1 = as_u32(*(float_u *)(a1->f0x48_64 + (uint64_t)v2 * 12 + 8) / a2);
        }
    }
    return as_f32(v1);
}

void *sub_140a0d8c0(struct s_140394890_0 *a1)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v18;
    struct s_140a0d8c0_32 *v2;
    void *v4, *v9, *v12, *v16, *v17;
    uint128_t v6, v10;
    uint8_t local_20[4];
    uint32_t local_1c;

    sub_140394890(a1, &local_1c);
    v1 = local_1c;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14ab73ae8;
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v4 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (v14 << 4)) != v1) goto continue_140a0d943;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return NULL;
                }
                v16 = v4 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 20;
                sub_1408e52a0(a1, local_20);
                v17 = (void *)sub_1403854c0(v16, local_20);
                return v17;
            continue_140a0d943:
                v18 = (v13 - 1) & v13;
                v13 = v18;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return NULL;
}

void sub_140a0d9b0(struct s_140a0d9b0_0 *a1, struct s_140a0d9b0_1 *a2, uint8_t a3)
{
    struct s_140a0d9b0_32 *v1;
    uint32_t v2, v3, v6, v7, v9, v13, v15, v16, v17, v18, v19, v24, v27, v42, v53, v54, v56, v62, v69;
    uint64_t v4, v5, v8, v11, v23, v25, v28, v36, v37, v39, v40, v44, v45, v46, v60, v65, v66;
    struct s_140a0d9b0_33 *v10;
    uint8_t v12;
    int32_t v14, v29, v30, v32, v33, v35, v52, v55;
    struct s_140a0d9b0_35 *v20;
    int64_t v21, v22, v34, v58, v59;
    void *v26, *v38, *v43, *v47, *v50, *v51, *v63, *v64, *v67;
    struct s_140a0d9b0_36 *v31;
    float v41, v48, v68, v70, v71;
    uint128_t v49;
    struct s_140a0d9b0_37 *v57;
    bool v61;
    uint8_t local_e1;
    uint8_t local_e0[72];
    uint8_t local_94[20];
    uint32_t local_7c;

    if (a2 == NULL) {
        return;
    }
    local_e1 = a3;
    local_7c = 0;
    *(uint32_u *)local_94 = 0x3f800000;
    sub_140a0e020(a2, &g_1466a69bc, local_94, &local_7c);
    v1 = (struct s_140a0d9b0_32 *)a2->f0x40_64;
    *(ptr_u *)&local_94[12] = a2;
    *(ptr_u *)&local_e0[64] = a1;
    *(ptr_u *)local_e0 = v1;
    *(uint64_u *)&local_e0[32] = 0xbf800000bf800000;
    *(uint64_u *)&local_e0[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_e0[48] = 0xd30a036b;
    v2 = v1->f0x1c_32;
    *(uint64_u *)&local_e0[24] = 0;
    *(uint64_u *)&local_e0[8] = 0xffffffff;
    *(uint64_u *)&local_e0[16] = 0xffffffffffffffff;
    v3 = v2 & 0x7fffffff;
    if (v3 != 0) {
        *(uint64_u *)&local_e0[56] = v3;
        v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        for (;;) {
            v9 = (int32_t)(v5 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v5 & 0x1f);
            if ((v9 & v6) == 0) {
                v10 = *(ptr_u *)local_e0;
                v11 = v10->f0x20_64;
                v12 = (uint8_t)sub_140a0dee0(local_e0, (v11 != 1 ? v11 + (uint64_t)v10 + 32 : 0) + v8);
                if (v12 != 0) {
                    v13 = v9;
                } else {
                    v13 = 0;
                }
                v6 = v6 | v9;
                v7 = v7 | v13;
                if (v12 != 0) break;
            } else if ((v9 & v7) != 0) break;
            v8 = v8 + 80;
            if (v4 == v8) {
                v5 = *(uint64_u *)&local_e0[56];
                break;
            }
            v5 = v5 + 1;
        }
        v14 = *(uint32_u *)&local_e0[20];
        a1 = *(ptr_u *)&local_e0[64];
        *(uint32_u *)&local_e0[8] = v5;
        *(uint32_u *)&local_e0[24] = v6;
        *(uint32_u *)&local_e0[28] = v7;
        *(uint32_u *)&local_e0[16] = v5;
        if (v14 > -1) {
            v15 = v14;
        } else {
            v16 = *(uint32_u *)(*(uint64_u *)local_e0 + 28) & 0x7fffffff;
            if ((uint32_t)v5 >= v16) goto L_b12;
            *(uint32_u *)&local_e0[20] = 1;
            if ((uint32_t)(v5 + 1) >= v16) {
                v15 = 1;
            } else {
                v17 = v16 - 1;
                do {
                    v18 = *(uint32_u *)&local_e0[24];
                    v19 = (uint32_t)v5 > 30 ? 0 : (uint32_t)2 << ((uint8_t)v5 & 0x1f);
                    if ((v18 & v19) != 0) {
                        if ((*(uint32_u *)&local_e0[28] & v19) == 0) goto continue_b19;
                    } else {
                        *(uint32_u *)&local_e0[24] = v18 | v19;
                        v20 = *(ptr_u *)local_e0;
                        v21 = (int32_t)(v5 + *(uint32_u *)&local_e0[12] + 1);
                        v22 = v21 / v16;
                        if ((int32_t)v22 != v22) __trap("de");
                        v23 = v20->f0x20_64;
                        if ((uint8_t)sub_140a0dee0(local_e0, (uint64_t)(uint32_t)(v21 % v16) * 80 + (v23 != 1 ? v23 + (uint64_t)v20 + 32 : 0)) == 0) goto continue_b19;
                        *(uint32_u *)&local_e0[28] = *(uint32_u *)&local_e0[28] | v19;
                    }
                    *(uint32_u *)&local_e0[20] = *(uint32_u *)&local_e0[20] + 1;
                continue_b19:
                    v24 = (uint32_t)v5 + 1;
                    v5 = v24;
                } while (v17 != v24);
                a1 = *(ptr_u *)&local_e0[64];
                v15 = *(uint32_u *)&local_e0[20];
            }
        }
        a1->f0x8c_32 = v15;
        *(ptr_u *)&local_94[4] = (void *)a1 + 140;
        if (a1->f0x40_32 >= v15) goto L_b24;
        v25 = v15;
        v26 = (void *)sub_144d9c140(4, (v25 << 2) + (v25 << 3));
        v27 = a1->f0x44_32;
        if (v27 != 0) {
            memcpy(v26, a1->f0x48_64, ((uint64_t)v27 << 2) + ((uint64_t)v27 << 3));
        }
        v28 = a1->f0x48_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
        a1->f0x48_64 = (uint64_t)v26;
        a1->f0x40_32 = v15;
        goto L_b24;
    }
    *(uint32_u *)&local_e0[8] = 0;
    *(uint32_u *)&local_e0[16] = 0;
L_b12:
    *(uint32_u *)&local_e0[20] = 0;
    *(ptr_u *)&local_94[4] = (void *)a1 + 140;
    a1->f0x8c_32 = 0;
L_b24:
    a1->f0x44_32 = 0;
    v29 = *(uint32_u *)&local_e0[16];
    v30 = *(uint32_u *)&local_e0[8];
    if (v30 >= v29) {
        v31 = *(ptr_u *)local_e0;
        v32 = v31->f0x1c_32 & 0x7fffffff;
        if (v30 < v32) {
            v33 = v29;
            v34 = (uint32_t)v30;
            v35 = v32;
            for (;;) {
                v36 = v31->f0x20_64;
                if (v36 == 1) break;
                v37 = v36 + (uint64_t)v31;
                v38 = (void *)(v37 + 32);
                if (v37 == -32) break;
                v39 = *(uint32_u *)&local_e0[12];
                *(uint32_u *)&local_e0[56] = v33;
                v40 = (uint32_t)((int32_t)(v39 + v34) % v35);
                v41 = *(float_u *)(v38 + v40 * 80 + 72);
                v42 = a1->f0x44_32;
                v43 = (void *)a1->f0x48_64;
                if (v42 == 0) {
                    v44 = 0;
                } else {
                    v45 = v42 - 1;
                    v46 = (v45 << 2) + (v45 << 3);
                    v47 = *(ptr_u *)&local_94[12];
                    v48 = v41 - *(float_u *)(v43 + v46);
                    v49 = VCALL(v47, 4)(v47, v40);
                    v43 = (void *)a1->f0x48_64;
                    v50 = v43 + v46;
                    *(float_u *)(v50 + 8) = v48 * as_f32((uint32_t)v49);
                    *(float_u *)(v50 + 4) = v41;
                    v44 = a1->f0x44_32;
                }
                a1->f0x44_32 = v44 + 1;
                v51 = v43 + (uint64_t)(uint32_t)v44 * 12;
                *(float_u *)v51 = v41;
                *(uint64_u *)(v51 + 4) = 0x3f800000;
                v52 = v31->f0x1c_32 & 0x7fffffff;
                if ((int32_t)v34 >= v52) {
                    v33 = *(uint32_u *)&local_e0[56];
                    v35 = v52;
                } else {
                    v53 = *(uint32_u *)&local_e0[24];
                    v54 = *(uint32_u *)&local_e0[28];
                    v55 = (uint32_t)v34 + 1;
                    if (v55 >= v52) {
                        v34 = (uint32_t)v55;
                        v33 = *(uint32_u *)&local_e0[56];
                    } else {
                        v34 = (uint32_t)v55;
                        for (;;) {
                            v56 = (int32_t)(v34 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v34 & 0x1f);
                            if ((v56 & v53) == 0) {
                                v57 = *(ptr_u *)local_e0;
                                v53 = v53 | v56;
                                v58 = (int32_t)(v39 + v34);
                                v59 = v58 / (uint32_t)v52;
                                if ((int32_t)v59 != v59) __trap("de");
                                v60 = v57->f0x20_64;
                                v61 = (uint8_t)sub_140a0dee0(local_e0, (uint64_t)(uint32_t)(v58 % (uint32_t)v52) * 80 + (v60 != 1 ? v60 + (uint64_t)v57 + 32 : 0)) == 0;
                                v54 = v54 | (v61 ? 0 : v56);
                                if (!v61) break;
                            } else if ((v56 & v54) != 0) break;
                            v62 = (uint32_t)v34 + 1;
                            if ((uint32_t)v52 == v62) {
                                v34 = (uint32_t)v52;
                                break;
                            }
                            v34 = v62;
                        }
                        v31 = *(ptr_u *)local_e0;
                        v33 = *(uint32_u *)&local_e0[16];
                    }
                    *(uint32_u *)&local_e0[8] = v34;
                    *(uint32_u *)&local_e0[24] = v53;
                    *(uint32_u *)&local_e0[28] = v54;
                    v35 = v31->f0x1c_32 & 0x7fffffff;
                }
                a1 = *(ptr_u *)&local_e0[64];
                if ((int32_t)v34 < v33) break;
                if ((int32_t)v34 >= v35) break;
            }
        }
    }
    v63 = *(ptr_u *)&local_94[12];
    if (*(int32_u *)*(uint64_u *)&local_94[4] < 1) {
        return;
    }
    v64 = (void *)a1->f0x48_64;
    v65 = a1->f0x44_32 - 1;
    v66 = v65 * 3;
    v67 = v64 + v65 * 12;
    if (local_e1 != 0) {
        v68 = *(float_u *)v64;
        v69 = as_u32(v68);
        v70 = 1.0f - *(float_u *)v67 + v68;
    } else {
        v71 = *(float_u *)local_94;
        v69 = as_u32(v71);
        v70 = v71 - *(float_u *)v67;
    }
    *(uint32_u *)(v67 + 4) = v69;
    *(float_u *)(v67 + 8) = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v63, 4))(v63, v66)) * v70;
    return;
}

int8_t sub_140a0dee0(struct s_140a0dee0_0 *a1, struct s_140a0dee0_1 *a2)
{
    float v1, v3, v4, v5;
    bool v2;
    uint64_t v6;
    uint32_t v7, v8;
    uint64_t local_18;

    v1 = a1->f0x24_f32;
    if (v1 >= 0.0f) {
        v2 = f32_unordered(v1, 1.0f);
        v3 = a1->f0x20_f32;
        v4 = a2->f0x48_f32;
        v5 = a2->f0x4c_f32;
        if (f32_lessgreater(v1, 1.0f) || v2 || v3 != 0.0f) {
            if (!(v5 >= v4)) {
                if (!(v1 >= v3)) {
                    if (v4 > v1 && ((uint8_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v3)) & (uint8_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v4)) & 1) == 0 && v3 > v5) {
                        if (0.0f > v5) {
                            return 0;
                        }
                    }
                } else if (((uint8_t)((uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v3)) & (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v4))) & 1) == 0) {
                    if (v3 > v5) {
                        return 0;
                    }
                }
            } else {
                if (!(v1 >= v3)) {
                    if (!(v3 > v5) && !(v4 > 1.0f)) goto L_b10;
                    v3 = 0.0f;
                    v6 = 0;
                } else {
                    v6 = 0;
                }
                if (v3 > v5 || v4 > v1) {
                    return v6;
                }
            }
        }
    }
L_b10:
    v7 = a1->f0x28_32;
    if (v7 != 0 && a2->f0x40_32 != v7) {
        return 0;
    }
    v8 = a1->f0x2c_32;
    if (v8 == 0) {
        return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
    }
    sub_140092750(&local_18, sub_144d9e2f0(a2, v8));
    v6 = sub_142561ec0(local_18, a1->f0x30_32);
    return v6;
}

int8_t sub_140a0e020(struct s_140a0e020_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_140a0e020_32 *v1;
    int32_t v2, v3, v5, v6, v12, v13;
    uint32_t v4;
    uint64_t v7, v8, v9;
    void *v10;
    struct s_140a0e020_33 *v11;
    uint8_t local_60[44];

    *(uint64_u *)local_60 = a1->f0x40_64;
    *(uint64_u *)&local_60[8] = 0xffffffff;
    *(uint64_u *)&local_60[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_60[24] = 0;
    *(uint64_u *)&local_60[32] = 0xbf800000bf800000;
    *(uint32_u *)&local_60[40] = 0x7ea9dfc4;
    sub_144dd6e40(local_60);
    v1 = *(ptr_u *)local_60;
    v2 = *(uint32_u *)&local_60[8];
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (((v2 >= v3) | (v2 < *(int32_u *)&local_60[16])) != 0) {
        return 0;
    }
    v4 = *(uint32_u *)a2;
    v5 = v2;
    v6 = v3;
    do {
        v7 = v1->f0x20_64;
        if (v7 == 1 || v7 == 0xffffffffffffffe0 - (uint64_t)v1) break;
        v8 = (uint32_t)((int32_t)(v5 + *(uint32_u *)&local_60[12]) % v6);
        v9 = v7 + (uint64_t)&v1->f0x20_64;
        if (v9 != 0) {
            v10 = (void *)(v9 + v8 * 80);
            v11 = (struct s_140a0e020_33 *)sub_144d9e2f0(v10, 0x7ea9dfc4);
            if (v11 != NULL && v11->f0x8_32 == v4) {
                *(uint32_u *)a3 = *(uint32_u *)(v10 + 72);
                *(uint32_u *)a4 = *(uint32_u *)(v10 + 76);
                return 1;
            }
        }
        sub_14549f490(local_60);
        v12 = *(uint32_u *)&local_60[8];
        if (v12 < *(int32_u *)&local_60[16]) break;
        v1 = *(ptr_u *)local_60;
        v13 = v1->f0x1c_32 & 0x7fffffff;
        v5 = v12;
        v6 = v13;
    } while (v5 < v6);
    return 0;
}

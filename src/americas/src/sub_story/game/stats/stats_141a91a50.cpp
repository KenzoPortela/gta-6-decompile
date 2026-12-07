#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141a91a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf47a0.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/network/network_141910af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/task/ai_143626920.h"
#include "americas/src/sub_story/game/camera/camera_1443bbb60.h"
#include "americas/src/sub_story/game/system/system_1443be510.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/task/ai_145edc500.h"

uint64_t class_1466605f0::vf15()
{
    uint64_t v1;
    struct class_1466600d8 *v2;

    sub_141a91d70(this);
    v1 = sub_141a91aa0(((struct s_1400016d0_33 *)(this->f0x10_64)), ((struct class_1466600d8 *)(this->f0x140_64)));
    if ((uint8_t)v1 == 0) {
        v2 = (struct class_1466600d8 *)this->f0x140_64;
        if (v2 != NULL) {
            v1 = v2->vt->vf0_deleting_dtor(v2, 1);
        }
        this->f0x140_64 = 0;
    }
    return v1;
}

int32_t sub_141a91aa0(struct s_141a91aa0_0 *a1, struct class_1466600d8 *a2)
{
    uint64_t rsi;
    uint32_t v1, v6, v17;
    struct s_140315fb0_0 *v2;
    struct s_141a91aa0_34 *v3, *v8, *v13;
    uint64_t v4, v9, v10, v11, v12, v15, v20, v21, v22, v23;
    struct s_141a91aa0_32 *v5;
    struct s_141a91aa0_33 *v7;
    struct s_141a91aa0_37 *v14, *v19, *v24;
    struct s_141a91aa0_35 *v16;
    struct s_141a91aa0_36 *v18;
    uint8_t local_80[8];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return v1;
    }
    if ((uint8_t)sub_14527f5c0(a1, 0, 0, 0) == 0) {
        v2 = (struct s_140315fb0_0 *)sub_14531ddb0(a1->f0x9c_32);
        if (v2 == NULL) {
            return 0;
        }
        if (a2->f0x18_64 != 0) {
            sub_145edc500(((struct s_1400554e0_0 *)(local_80)), 1);
            sub_1451d3090(v2, ((struct s_140315ed0_1 *)(local_80)));
        }
        if (a2->f0x10_64 != 0) {
            sub_145edc500(((struct s_1400554e0_0 *)(local_80)), 0);
            sub_1451d3090(v2, ((struct s_140315ed0_1 *)(local_80)));
            return 0;
        }
        v1 = 0;
    } else {
        if (a2->f0x8_8 == 1) {
            if (a2->f0x10_64 == 0) {
                v3 = (struct s_141a91aa0_34 *)sub_144f97130(96);
                if (v3 == NULL) {
                    a2->f0x10_64 = 0;
                    goto L_b9;
                }
                sub_1443bcff0(((struct s_1409f2920_38 *)(v3)), 0);
                a2->f0x10_64 = (uint64_t)v3;
            }
            v4 = sub_1443be510(a1, 1);
            v5 = (struct s_141a91aa0_32 *)sub_144da6540(a1->f0x9c_32);
            if (v5 == NULL) {
                v6 = 3;
            } else {
                v7 = (struct s_141a91aa0_33 *)v5->f0x1080_64;
                if (v7 == NULL) {
                    v6 = 3;
                } else {
                    v6 = ((uint64_t)(v7->f0xcc_32 == 2) << 1) + 3;
                }
            }
            v8 = (struct s_141a91aa0_34 *)a2->f0x10_64;
            local_78 = u128(0x4120000041200000, 0x4120000041200000);
            local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v9 = sub_143626920(&local_58, &local_78);
            v8->f0x54_8 = (v8->f0x54_8 & 0xdf) | ((uint8_t)v9 << 5);
            v10 = a2->f0x10_64 + 84;
            *(uint8_t *)v10 = (*(uint8_t *)v10 & 0xfd) | ((uint8_t)v4 << 1);
            v11 = a2->f0x10_64 + 84;
            *(uint8_t *)v11 = *(uint8_t *)v11 & 0xef;
            v12 = a2->f0x10_64 + 84;
            *(uint8_t *)v12 = *(uint8_t *)v12 & 0xf7;
            v13 = (struct s_141a91aa0_34 *)a2->f0x10_64;
            v13->f0x40_32 = v6;
            v13->f0x44_64 = 0xbf80000000000003;
            sub_1443bd120(((struct s_1409f2920_38 *)(v13)), a1);
        }
    L_b9:
        if (a2->f0x9_8 != 1) {
            return v1;
        }
        if (a2->f0x18_64 == 0) {
            v14 = (struct s_141a91aa0_37 *)sub_144f97130(96);
            if (v14 == NULL) {
                a2->f0x18_64 = 0;
                return v1;
            }
            sub_1443bcff0(((struct s_1409f2920_38 *)(v14)), 0);
            a2->f0x18_64 = (uint64_t)v14;
        }
        v15 = sub_1443be510(a1, 0);
        v16 = (struct s_141a91aa0_35 *)sub_144da6540(a1->f0x9c_32);
        if (v16 == NULL) {
            v17 = 3;
        } else {
            v18 = (struct s_141a91aa0_36 *)v16->f0x1080_64;
            if (v18 == NULL) {
                v17 = 3;
            } else {
                v17 = ((uint64_t)(v18->f0xcc_32 == 2) << 1) + 3;
            }
        }
        v19 = (struct s_141a91aa0_37 *)a2->f0x18_64;
        local_78 = u128(0x4120000041200000, 0x4120000041200000);
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v20 = sub_143626920(&local_68, &local_78);
        v19->f0x54_8 = (v19->f0x54_8 & 0xdf) | ((uint8_t)v20 << 5);
        v21 = a2->f0x18_64 + 84;
        *(uint8_t *)v21 = (*(uint8_t *)v21 & 0xfd) | ((uint8_t)v15 << 1);
        v22 = a2->f0x18_64 + 84;
        *(uint8_t *)v22 = *(uint8_t *)v22 & 0xef;
        v23 = a2->f0x18_64 + 84;
        *(uint8_t *)v23 = *(uint8_t *)v23 & 0xf7;
        v24 = (struct s_141a91aa0_37 *)a2->f0x18_64;
        v24->f0x40_32 = v17;
        v24->f0x44_64 = 0xbf80000000000003;
        sub_1443bd120(((struct s_1409f2920_38 *)(v24)), a1);
    }
    return v1;
}

void sub_141a91d70(struct class_1466605f0 *a1)
{
    struct class_1463cbb20 *v1, *v8, *v13;
    struct s_141a91d70_32 *v2;
    struct s_141a91d70_33 *v3;
    struct s_141a91d70_34 *v4;
    uint32_t v5, v12;
    uint64_t v6, v44;
    struct s_141a91d70_35 *v7;
    struct s_141302cd0_1 *v9;
    struct s_141a91d70_36 *v10, *v14;
    v256_t v11;
    void *v15;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59;
    uint8_t local_1a8[48];
    uint8_t local_178[31];
    uint8_t local_158[48];
    uint8_t local_128[48];
    uint8_t local_f8[64];

    if (a1->f0x4b0_16 == 0) {
        return;
    }
    v1 = (struct class_1463cbb20 *)a1->f0x7d0_64;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf3)(v1)   == 0) {
        return;
    }
    if (*(uint8_t *)(a1->f0x7d0_64 + 311) != 1 || (a1->f0xa98_8 & 4) != 0) {
        return;
    }
    v2 = (struct s_141a91d70_32 *)sub_1413a8320(a1->f0x220_32, a1->f0x270_8);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141a91d70_33 *)sub_144da10f0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v3)) + 288)), 139) == -1) {
        return;
    }
    v4 = (struct s_141a91d70_34 *)((uint64_t (*)(FD_ANYARGS))sub_1452f0240)(v3->f0x650_64, 139);
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x498_16 != a1->f0x4b0_16) {
        return;
    }
    v5 = a1->f0x5e0_32;
    v6 = ((uint64_t)(sub_141910af0(((struct s_140cacd20_34 *)(a1->f0x128_64)), v5)));
    if (v6 == 0 || ((a1->f0xa9d_8 & 1) == 0 && (*(uint8_t *)(v6 + 67) & 0x20) == 0) || *(int8_t *)(v6 + 68) < 0) {
        return;
    }
    v7 = (struct s_141a91d70_35 *)v4->f0x7d0_64;
    if (v7 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 3))(v7, v5)   != 0 && v7->f0x137_8 == 1) {
        sub_1430d2f10(v7, ((struct class_1463cbb20 *)(a1->f0x7d0_64)));
        if (a1->f0x5f0_64 != 0) {
            v8 = (struct class_1463cbb20 *)a1->f0x7d0_64;
            v9 = (struct s_141302cd0_1 *)v8->vt->vf22(v8);
            v10 = (struct s_141a91d70_36 *)a1->f0x5f0_64;
            sub_141302cd0(((struct s_140a0ad50_0 *)(local_1a8)), v9);
            v11 = *(v256_u *)&local_1a8[16];
            *(v256_u *)(((char *)((void *)v10)) + 1360) = *(v256_u *)local_1a8;
            *(v256_u *)(((char *)((void *)v10)) + 1376) = v11;
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v10)) + 1408)), ((struct s_142b7ddb0_1 *)(local_178)));
            v12 = *(uint32_u *)&local_178[27];
            v10->f0x598_32 = *(uint32_u *)&local_178[24];
            v10->f0x59b_32 = v12;
            v13 = (struct class_1463cbb20 *)a1->f0x7d0_64;
            v14 = (struct s_141a91d70_36 *)a1->f0x5f0_64;
            v15 = (void *)sub_140813670(((void *)(v13->f0x780_64)), v13->f0x7c8_32);
            VCALL(v15, 5)(v15, local_f8);
            v16 = *(uint128_t *)local_f8;
            v17 = *(uint128_t *)&local_f8[16];
            v18 = *(uint128_t *)&local_f8[32];
            v19 = *(uint32_u *)&local_f8[40];
            v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            v21 = *(uint128_t *)&local_f8[48];
            v22 = v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3);
            v23 = v_shuffle32x4(v_shuffle32x4(v16, v17, 4, 5, 2, 3), v18, 0, 5, 2, 3);
            v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 4);
            v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 6), v_shuffle32x4(v22, v22, 1, 2, 4, 5));
            v26 = v_fadd32x4(v25, v_shuffle32x4(v22, v22, 0, 1, 6, 4));
            v27 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v22, v25), v26, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v28 = rsqrtps(v27);
            v29 = v_shuffle32x4(v_shuffle32x4(v17, v18, 4, 5, 2, 3), v16, 2, 0, 5, 4);
            v30 = v_fadd32x4(v29, v24);
            v31 = v_fsub32x4(v29, v24);
            v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v33 = v_shuffle32x4(v30, v31, 4, 1, 2, 3);
            v34 = v_shuffle32x4(v30, v31, 0, 5, 2, 3);
            v35 = (uint32_t)v32;
            v36 = v_fmuladd32x4(v16, v16, v_fmuladd32x4(v17, v17, v_fmul32x4(v18, v18)));
            v37 = *(uint32_u *)local_f8;
            v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
            v39 = *(uint32_u *)&local_f8[20];
            v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
            v41 = (uint32_t)v_fcmp_olt32x4(0, v26);
            *(uint128_t *)local_158 = v_select32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v_shuffle32x4(v31, v27, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v38, v20) & v_fcmp_olt32x4(v40, v20), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v30, v31, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v38, v40), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v34, v34, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v33, v33, 0, 2, 5, 4), v27, 4, 1, 2, 3)))));
            v42 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v43 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v42, v42), v21));
            v44 = v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
            v45 = rsqrtps(v36);
            *(uint128_t *)&local_158[16] = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), ((uint128_t)v44 << 64) | v44, 0, 1, 2, 4);
            *(uint128_t *)&local_158[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v36);
            sub_140cf6220(((struct s_140380920_0 *)(v9)), ((struct s_14007c4d0_32 *)(local_128)), local_158, 0);
            v46 = *(uint128_t *)local_128;
            v47 = *(uint32_u *)&local_128[12];
            v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
            v49 = *(uint128_t *)&local_128[32];
            v50 = *(uint128_t *)&local_128[16];
            v51 = v_fadd32x4(v46, v46);
            v52 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
            v53 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
            v54 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
            v55 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
            v56 = v_fmuladd32x4(v53, v51, v_fmul32x4(v54, v48));
            v57 = v_fmuladd32x4(v_fneg32x4(v48), v55, v_fmul32x4(v52, v51));
            v58 = v_fmuladd32x4(v_fneg32x4(v55), v53, v_fneg32x4(v_fmuladd32x4(v52, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)(((char *)((void *)v14)) + 1520) = v_fmul32x4(v_shuffle32x4(v57, v_shuffle32x4(v58, v56, 0, 5, 2, 3), 4, 5, 2, 3), v49);
            *(uint128_t *)(((char *)((void *)v14)) + 1536) = v_fmul32x4(v_shuffle32x4(v56, v_shuffle32x4(v57, v58, 0, 5, 2, 3), 4, 5, 2, 3), v49);
            *(uint128_t *)(((char *)((void *)v14)) + 1552) = v_fmul32x4(v_shuffle32x4(v58, v_shuffle32x4(v56, v57, 0, 5, 2, 3), 4, 5, 2, 3), v49);
            v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(((char *)((void *)v14)) + 1568) = v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v50);
        }
    }
    return;
}

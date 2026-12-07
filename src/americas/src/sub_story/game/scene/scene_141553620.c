#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141553620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140048420.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/scene/scene_14010a690.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/scene/scene_140a83f00.h"
#include "americas/src/sub_story/game/audio/audio_140d6a300.h"
#include "americas/src/sub_story/game/task/ai_140f163e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/scene/scene_1410a1c20.h"
#include "americas/src/sub_story/game/scene/scene_142015340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"
#include "americas/src/sub_story/game/physics/physics_144f60190.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fcc320.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/scene/scene_1452f8e30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141553620(struct s_141553620_0 *a1, struct s_141553620_1 *a2)
{
    uint32_t v1, v5, v6, v8, v10, v11, v12, v44, v45, v47, v69, v70, v74;
    uint64_t v2, v13, v46, v48, v58, v60, v68, v71, v73, v75, v83, v85;
    struct s_141553620_34 *v3;
    struct s_141553620_32 *v4;
    uint8_t v7, v66, v80, v82, v84;
    struct s_141553620_35 *v9;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v55, v56;
    v256_t v49, v50, v51, v52, v53, v54;
    void *v57, *v62;
    uint16_t v59, v64, v67, v72, v78;
    struct s_141553620_42 *v61, *v63;
    struct s_141553620_36 *v65;
    struct s_141553620_38 *v76;
    struct s_141554470_2 *v77;
    struct s_141553620_39 *v79, *v81;
    struct s_141553620_40 *v86;
    struct s_140004b40_0 *v87;
    struct s_141553620_41 *v88;
    uint8_t local_1125;
    uint8_t local_1124[12];
    uint8_t local_1118[16];
    uint8_t local_1108[40];
    uint8_t local_10e0[8];
    uint8_t local_10d8[2032];
    uint8_t local_8d8[1173];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    __chkstk();
    if (a2 == NULL) {
        return;
    }
    a2->f0x1b8_32 = 2;
    memcpy(a2, a1, 416);
    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (struct s_141553620_32 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    } else {
        v4 = NULL;
    }
    if (a1->f0x10f_8 == 1) {
        if (v4 == NULL) {
            a2->f0x1b4_32 = 1;
            return;
        }
        if (v4->f0x38_64 == 0) {
            v7 = 0;
        } else if (v4->f0x30_8 == 1) {
            v7 = 0;
        } else {
            if (a1->f0x115_8 == 1) {
                v8 = a2->f0x0_32;
                v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                v10 = v8 & 0x1ffff;
                v11 = v9->f0x30_32;
                v12 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                v13 = (((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10 * v9->f0x8_32 + v9->f0x0_64 : 0;
                v14 = *(uint128_t *)(v13 + 80);
                v15 = *(uint128_t *)(v13 + 96);
                v16 = *(uint128_t *)(v13 + 112);
                v17 = v_fadd32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v14, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v19 = a2->f0x90_32;
                v20 = a2->f0x94_32;
                v21 = a2->f0x98_32;
                v22 = v_fmuladd32x4(v_fmul32x4(v17, v15), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v17, v14), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v17, *(uint128_u *)(v13 + 64)), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v16))));
                *(uint128_t *)((void *)a2 + 16) = v22;
                v23 = *(uint128_t *)((void *)a2 + 32);
                v24 = a2->f0xd0_32;
                v25 = v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v23);
                v26 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v22, v25), v23), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                *(uint128_t *)((void *)a2 + 288) = v_shuffle32x4(v23, v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), 0, 1, 2, 7);
                v28 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v25, v22), v23), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                *(uint128_t *)((void *)a2 + 304) = v_shuffle32x4(v23 ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), 0, 1, 2, 7);
                v30 = *(uint128_t *)((void *)a2 + 48);
                v31 = a2->f0xd4_32;
                v32 = a2->f0xd8_32;
                v33 = v_fmul32x4(v30, v_shuffle32x4(v31, v31, 0, 0, 0, 0));
                v34 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v33, v22), v30), 0, 0, 1, 2, 7);
                v35 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v33, v22), v30), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                *(uint128_t *)((void *)a2 + 320) = v_shuffle32x4(v30, v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), 0, 1, 2, 7);
                *(uint128_t *)((void *)a2 + 336) = v_shuffle32x4(v30 ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), 0, 1, 2, 7);
                v38 = *(uint128_t *)((void *)a2 + 64);
                v39 = v_fmul32x4(v38, v_shuffle32x4(v32, v32, 0, 0, 0, 0));
                v40 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v39, v22), v38), 0, 0, 1, 2, 7);
                v41 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v39, v22), v38), 0, 0, 1, 2, 7);
                v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                *(uint128_t *)((void *)a2 + 352) = v_shuffle32x4(v38, v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), 0, 1, 2, 7);
                *(uint128_t *)((void *)a2 + 368) = v_shuffle32x4(v38 ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), 0, 1, 2, 7);
            }
            *(v256_u *)&local_8d8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_8d8 = v256(0, 0, 0, 0);
            v7 = (uint8_t)sub_141554890(v4, a2, local_8d8, 0xffffffff);
        }
        if (v4->f0x30_8 != 1) goto L_b43;
        v44 = 0xffff;
        v45 = 0xfffc0000;
    } else {
        v46 = a1->f0xe8_64;
        *(uint32_u *)&local_438[368] = 0;
        *(uint128_u *)&local_438[376] = 0;
        *(ptr_u *)&local_438[392] = local_2a8;
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_2a8[568] = 0;
        sub_14010a590(local_1108);
        if (*(uint8_t *)(*(uint64_u *)local_1108 + 30) != 3) {
            memcpy(local_8d8, local_1108, 1312);
        } else {
            v47 = *(uint32_u *)&local_1108[36];
            *(v256_u *)local_8d8 = *(v256_u *)local_1108;
            *(uint64_u *)&local_8d8[32] = 256;
            if (v47 != 0) {
                v48 = (uint64_t)v47 << 2;
                if (v47 >= 257) {
                    *(uint32_u *)&local_8d8[32] = v47;
                }
                memcpy(&local_8d8[40], local_10e0, v48);
                *(uint32_u *)&local_8d8[36] = v47;
            }
            v49 = *(v256_u *)&local_10d8[1048];
            v50 = *(v256_u *)&local_10d8[1080];
            v51 = *(v256_u *)&local_10d8[1016];
            *(v256_u *)&local_8d8[1141] = *(v256_u *)&local_10d8[1093];
            *(v256_u *)&local_8d8[1128] = v50;
            *(v256_u *)&local_8d8[1096] = v49;
            v52 = *(v256_u *)&local_10d8[1136];
            v53 = *(v256_u *)&local_10d8[1168];
            *(v256_u *)&local_8d8[1064] = v51;
            *(v256_u *)local_438 = v52;
            *(v256_u *)&local_438[32] = v53;
            v54 = *(v256_u *)&local_10d8[1232];
            *(v256_u *)&local_438[64] = *(v256_u *)&local_10d8[1200];
            *(v256_u *)&local_438[96] = v54;
        }
        *(ptr_u *)local_8d8 = local_438;
        v55 = *(uint128_t *)((void *)a1 + 16);
        v56 = *(uint128_t *)((void *)a1 + 208);
        v57 = (void *)sub_144febb80(local_8d8);
        *(uint128_t *)local_1108 = v_fadd32x4(v55, v56);
        *(uint128_t *)local_1118 = v_fsub32x4(v55, v56);
        sub_141554400(v57, local_1118, local_1108);
        *(ptr_u *)&local_438[376] = local_1108;
        *(ptr_u *)local_1108 = local_10d8;
        *(uint128_u *)&local_1108[8] = 0;
        *(uint64_u *)&local_1108[24] = 0x20ffffffff;
        *(uint32_u *)&local_1108[32] = 0;
        *(uint8_t *)&local_1108[36] = 0;
        *(v256_u *)&local_10d8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_10d8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[32] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[40] = 0xffff;
        *(v256_u *)&local_10d8[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[96] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[104] = 0xffff;
        *(v256_u *)&local_10d8[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[160] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[168] = 0xffff;
        *(v256_u *)&local_10d8[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[224] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[232] = 0xffff;
        *(v256_u *)&local_10d8[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[288] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[296] = 0xffff;
        *(v256_u *)&local_10d8[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[352] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[360] = 0xffff;
        *(v256_u *)&local_10d8[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[384] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[416] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[424] = 0xffff;
        *(v256_u *)&local_10d8[464] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[448] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[480] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[488] = 0xffff;
        *(v256_u *)&local_10d8[528] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[512] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[544] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[552] = 0xffff;
        *(v256_u *)&local_10d8[592] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[576] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[608] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[616] = 0xffff;
        *(v256_u *)&local_10d8[656] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[640] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[672] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[680] = 0xffff;
        *(v256_u *)&local_10d8[720] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[704] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[736] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[744] = 0xffff;
        *(v256_u *)&local_10d8[784] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[768] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[800] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[808] = 0xffff;
        *(v256_u *)&local_10d8[848] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[832] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[864] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[872] = 0xffff;
        *(v256_u *)&local_10d8[912] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[896] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[928] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[936] = 0xffff;
        *(v256_u *)&local_10d8[976] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[960] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[992] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1000] = 0xffff;
        *(v256_u *)&local_10d8[1040] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1024] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1056] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1064] = 0xffff;
        *(v256_u *)&local_10d8[1104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1088] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1120] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1128] = 0xffff;
        *(v256_u *)&local_10d8[1168] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1152] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1184] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1192] = 0xffff;
        *(v256_u *)&local_10d8[1232] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1216] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1248] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1256] = 0xffff;
        *(v256_u *)&local_10d8[1296] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1280] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1312] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1320] = 0xffff;
        *(v256_u *)&local_10d8[1360] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1344] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1376] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1384] = 0xffff;
        *(v256_u *)&local_10d8[1424] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1408] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1440] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1448] = 0xffff;
        *(v256_u *)&local_10d8[1488] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1472] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1504] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1512] = 0xffff;
        *(v256_u *)&local_10d8[1552] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1536] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1568] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1576] = 0xffff;
        *(v256_u *)&local_10d8[1616] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1600] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1632] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1640] = 0xffff;
        *(v256_u *)&local_10d8[1680] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1664] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1696] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1704] = 0xffff;
        *(v256_u *)&local_10d8[1744] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1728] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1760] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1768] = 0xffff;
        *(v256_u *)&local_10d8[1808] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1792] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1824] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1832] = 0xffff;
        *(v256_u *)&local_10d8[1872] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1856] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1888] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1896] = 0xffff;
        *(v256_u *)&local_10d8[1936] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1920] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1952] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1960] = 0xffff;
        *(v256_u *)&local_10d8[2000] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1984] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[2016] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[2024] = 0xffff;
        if (*(uint32_u *)&local_1108[32] == 3) {
            sub_144e710b0(local_1108);
        }
        v58 = *(uint64_u *)local_1108;
        if (v58 == 0) {
            sub_144ec6720();
            v59 = *(uint16_u *)&local_1108[28];
            v60 = (uint32_t)v59 << 6;
            v61 = (struct s_141553620_42 *)sub_144f97130(v60);
            if (v59 != 0 && v61 != NULL) {
                v62 = (void *)v61 + v60;
                v63 = v61;
                do {
                    *(v256_u *)((void *)v63 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v63 = v256(0, 0, 0, 0);
                    v63->f0x20_64 = 0xffffffff00000000;
                    v63->f0x28_16 = 0xffff;
                    v63 = (void *)v63 + 64;
                } while (v63 != v62);
            }
            *(ptr_u *)local_1108 = v61;
            sub_144ec6670();
            *(uint8_t *)&local_1108[36] = 1;
            v58 = *(uint64_u *)local_1108;
        }
        v64 = *(uint16_u *)&local_1108[28];
        *(ptr_u *)&local_1124[4] = a2;
        sub_144f65500(*(uint64_u *)local_8d8, v58, v64, 0);
        v65 = *(ptr_u *)local_8d8;
        v65->f0x10_64 = (uint64_t)local_1108;
        *(uint64_u *)&local_8d8[1136] = v46;
        *(uint64_u *)&local_8d8[1144] = 0x200000;
        *(uint32_u *)&local_2a8[568] = 384;
        v65->f0x1f_8 = (v65->f0x1f_8 & 0xf8) | 6;
        v65->f0x8_64 = sub_1452b3730(384);
        if ((uint8_t)sub_1400d0610(local_8d8, 0) == 0) {
            v66 = 0;
            v44 = 0xffff;
            v45 = 0xfffc0000;
            v7 = 0;
        } else {
            v67 = *(uint16_u *)&local_1108[30];
            if (v67 == 0) {
                v66 = 0;
                v44 = 0xffff;
                v45 = 0xfffc0000;
                v7 = 0;
            } else {
                v68 = 32;
                v7 = 0;
                v69 = 0xfffcfffc;
                v70 = ((uint64_t)local_8d8 & 0xffffffffffff0000) | 0xffff;
                v66 = 0;
                v71 = 0;
                v72 = v67;
                for (;;) {
                    v73 = *(uint64_u *)local_1108 + v68;
                    v74 = *(uint32_u *)v73;
                    v75 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v74 << 4);
                    if (*(uint16_u *)(v75 + 8) == (uint16_t)(v74 >> 16)) {
                        v76 = *(ptr_u *)v75;
                        if (v76 != NULL) {
                            v77 = *(ptr_u *)&local_1124[4];
                            *(uint64_u *)local_1118 = *(uint64_u *)v73;
                            v78 = *(uint16_u *)(v73 - 2);
                            local_1125 = 0;
                            sub_141554470(v76, local_1118, v77, &local_1125);
                            v7 = v7 | local_1125;
                            v79 = (struct s_141553620_39 *)v76->f0x48_64;
                            if (((v79 == NULL) | ((v76->f0x154_8 & 1) == 0)) != 1) {
                                v80 = v79->f0x30_8 == 1;
                                v72 = *(uint16_u *)&local_1108[30];
                                v66 = v66 | v80;
                            } else {
                                v81 = (struct s_141553620_39 *)sub_1450bb7f0(v76);
                                if (v81 != NULL) {
                                    v82 = v81->f0x30_8 == 1;
                                    v72 = *(uint16_u *)&local_1108[30];
                                    v66 = v66 | v82;
                                } else {
                                    *(uint32_u *)local_1124 = 0xfffcffff;
                                    sub_1415542e0(v76, (uint32_t)v78 & 0x1f, local_1124);
                                    v83 = sub_144d9d7a0(*(uint16_u *)local_1124, *(uint16_u *)&local_1124[2]);
                                    if ((uint8_t)v83 == 0) {
                                        v70 = (uint16_t)v70 | (v69 << 16);
                                    } else {
                                        v70 = *(uint32_u *)local_1124;
                                    }
                                    v84 = 1;
                                    v69 = v70 >> 16;
                                    v72 = *(uint16_u *)&local_1108[30];
                                    v66 = v66 | v84;
                                }
                            }
                        }
                    }
                    v71 = v71 + 1;
                    v68 = v68 + 64;
                    if (v71 >= v72) break;
                }
                v44 = (uint16_t)v70;
                v45 = v69 << 16;
            }
        }
        sub_144e510e0(local_1108);
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_438[388] = 0;
        v85 = *(uint64_u *)&local_438[392];
        if ((uint64_t)local_2a8 != v85 && v85 != 0) {
            sub_144d9c130(v85);
        }
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_438[392] = 0;
        sub_144f67c80(local_8d8);
        a2 = *(ptr_u *)&local_1124[4];
        if ((v66 & 1) == 0) goto L_b43;
    }
    v86 = (struct s_141553620_40 *)sub_140d6a590(&g_14909a340);
    if (v86 != NULL) {
        v86->f0x8_32 = 0x1ffff;
        v86->f0x10_64 = 0;
        v86->f0x18_8 = 0;
        *(uint64_u *)&v86->f0x60_32 = 0xfffffffffffcffff;
        *(uint64_u *)((void *)v86 + 104) = 0xffffffff;
        v86->f0x70_64 = 0;
        v86->f0x78_8 = 255;
        v86->f0x7c_64 = 0;
        v86->f0x88_64 = 0;
        v86->f0x90_64 = 0;
        v86->f0x98_32 = 0;
        v86->f0xa0_64 = 0;
        *(v256_u *)((void *)v86 + 264) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v86 + 168) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v86 + 200) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v86 + 232) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v86 + 276) = v256(0, 0, 0, 0);
        v87 = (struct s_140004b40_0 *)a2->f0x1a0_64;
        sub_140004b40(v87);
        v88 = (struct s_141553620_41 *)a2->f0x180_64;
        v86->f0x0_64 = v88->f0x0_64;
        *(ptr_u *)local_8d8 = v86;
        v88->f0x0_64 = (uint64_t)v86;
        v88->f0x8_64 = v88->f0x8_64 + 1;
        sub_144d9dab0(v87);
        v86->f0x60_32 = v44 | v45;
    }
L_b43:
    if ((v7 & 1) == 0) {
        a2->f0x1b4_32 = 1;
    }
    return;
}

int32_t sub_1415542e0(struct s_1415542e0_0 *a1, int32_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint32_t local_1c;

    sub_144e3af40(a3);
    if ((a1->f0x154_8 & 2) == 0) {
        v1 = 3;
    } else {
        v2 = sub_141554350(a1);
        if (v2 != 0) {
            if (a2 < 0) {
                v3 = 0xffffffff;
            } else {
                v3 = (uint32_t)a2;
            }
            sub_145051b80(&local_1c, v2, v3);
            *(uint32_u *)a3 = local_1c;
            v1 = (uint32_t)(a2 == 0) + 1;
        } else {
            v1 = 0;
        }
    }
    return v1;
}

void *sub_141554350(struct s_141554350_0 *a1)
{
    uint8_t v1;
    struct s_142666530_0 *v2;
    uint32_t v3, v4, v5, v7;
    struct s_141554350_32 *v6;
    uint8_t local_10[4];
    uint32_t local_c;

    v1 = a1->f0x154_8;
    if ((v1 & 2) == 0) {
        v2 = (struct s_142666530_0 *)a1->f0x48_64;
        if (((v2 == NULL) | ((v1 & 1) == 0)) == 0) {
            return sub_142666530(v2);
        }
    } else {
        v3 = *(uint32_u *)&g_14aad3dac;
        v4 = a1->f0x48_32 & 0x3fffff;
        local_c = 0xffffffff;
        sub_140a84ba0(&g_14aad3da0, ((v3 & 0x3f) << 22) | v4, &local_c, local_10);
        v5 = local_c;
        if (v5 != -1) {
            v6 = *(ptr_u *)&g_149e576c8;
            v7 = v5 & 0xffffff;
            return (void *)((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & v6->f0x30_32) == 0 ? v7 * v6->f0x8_32 + v6->f0x0_64 : 0);
        }
    }
    return NULL;
}

void sub_141554400(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[64];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    *(uint64_u *)local_48 = 0x3f800000;
    *(uint64_u *)&local_48[8] = 0;
    *(uint64_u *)&local_48[16] = 0x3f80000000000000;
    *(uint64_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[32] = 0;
    *(uint64_u *)&local_48[40] = 0x3f800000;
    *(uint128_t *)&local_48[48] = 0;
    local_68 = v2;
    local_58 = v1;
    sub_14010a690(a1, local_48, &local_58, &local_68);
    return;
}

void sub_141554470(struct s_141554470_0 *a1, void *a2, struct s_141554470_2 *a3, void *a4)
{
    struct s_141554470_32 *v1;
    uint128_t v2, v3, v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71;
    uint32_t v6;
    uint64_t v7, v56;
    struct s_141554470_33 *v8;
    int32_t v36, v37;
    void *v55;
    uint8_t v72;
    uint8_t local_c8[64];

    if ((uint8_t)sub_1410a1c20(a1, a3) == 0) {
        return;
    }
    v1 = (struct s_141554470_32 *)a1->f0x48_64;
    if (((v1 == NULL) | ((a1->f0x154_8 & 1) == 0)) == 1) {
        v1 = (struct s_141554470_32 *)sub_1450bb7f0(a1);
        if (v1 == NULL) {
            *(uint8_t *)a4 = 0;
            return;
        }
    }
    if (a2 == NULL) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0xffffffff;
    } else if (a3->f0x115_8 != 0) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0xffffffff;
    } else {
        v7 = sub_14108d2a0(*(uint64_u *)a2);
        v6 = v7;
        v8 = (struct s_141554470_33 *)VCALL(v1, 21)(v1);
        if ((uint32_t)v7 == -1 || v8 == NULL) {
            v9 = *(uint128_t *)((void *)v1 + 64);
            v10 = *(uint128_t *)((void *)v1 + 112);
            v11 = *(uint128_t *)((void *)v1 + 96);
            v12 = *(uint128_t *)((void *)v1 + 80);
            v13 = a3->f0x44_32;
            v14 = a3->f0x48_32;
            v15 = v_shuffle32x4(v9, v11, 0, 4, 1, 5);
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v17 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v16, v16, 1, 3)), 0x4200000042000000, v_fneg32x4(v10)), *(uint128_u *)((void *)a3 + 16));
            v18 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
            v19 = v_shuffle32x4(v_shuffle32x4(v9, v11, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v20 = v_shuffle32x4(v15, v18, 0, 4, 1, 5);
            v21 = v_shuffle32x4(v15, v18, 2, 6, 3, 7);
            v22 = a3->f0x38_32;
            v23 = (uint32_t)v17;
            v24 = a3->f0x28_32;
            v25 = a3->f0x20_32;
            v26 = a3->f0x24_32;
            v27 = a3->f0x30_32;
            v28 = a3->f0x34_32;
            v29 = a3->f0x40_32;
            v2 = v_fmuladd32x4(v19, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v20)));
            v3 = v_fmuladd32x4(v19, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v20)));
            v4 = v_fmuladd32x4(v19, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v20)));
            v5 = v_fmuladd32x4(v19, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v20)));
        } else {
            sub_145026220(v8, (uint32_t)v7, local_c8);
            v30 = *(uint128_t *)local_c8;
            v31 = *(uint128_t *)&local_c8[32];
            v32 = *(uint128_t *)&local_c8[16];
            v33 = a3->f0x44_32;
            v34 = a3->f0x38_32;
            v35 = a3->f0x48_32;
            v36 = v8->f0x1d0_32;
            v37 = (uint32_t)v7 - v36;
            v38 = v_fsub32x4(*(uint128_t *)((void *)a3 + 16), *(uint128_u *)&local_c8[48]);
            v39 = v_shuffle32x4(v30, v31, 0, 4, 1, 5);
            v40 = v_shuffle32x4(v32, 0, 0, 4, 1, 5);
            v41 = v_shuffle32x4(v_shuffle32x4(v30, v31, 2, 6, 3, 7), v_shuffle32x4(v32, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v42 = v_shuffle32x4(v39, v40, 0, 4, 1, 5);
            v43 = v_shuffle32x4(v39, v40, 2, 6, 3, 7);
            v44 = (uint32_t)v38;
            v45 = a3->f0x20_32;
            v46 = a3->f0x24_32;
            v47 = v_fmuladd32x4(v41, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v42, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
            v48 = a3->f0x28_32;
            v49 = a3->f0x30_32;
            v50 = v_fmuladd32x4(v41, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v42)));
            v51 = a3->f0x34_32;
            v52 = a3->f0x40_32;
            v53 = v_fmuladd32x4(v41, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v42)));
            v54 = v_fmuladd32x4(v41, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v42)));
            if ((int32_t)v7 >= v36) {
                v55 = (void *)v8 + 416;
            } else {
                v55 = (void *)(v8->f0x18_64 + 48);
                v37 = v6;
            }
            v56 = *(uint64_u *)v55 + ((int64_t)v37 << 6);
            v57 = *(uint128_t *)(v56 + 16);
            v58 = *(uint128_t *)v56;
            v59 = *(uint128_t *)(v56 + 32);
            v60 = v_shuffle32x4(v58, v59, 0, 4, 1, 5);
            v61 = v_shuffle32x4(v57, 0, 0, 4, 1, 5);
            v62 = v_shuffle32x4(v_shuffle32x4(v58, v59, 2, 6, 3, 7), v_shuffle32x4(v57, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v63 = *(uint32_u *)(v56 + 48);
            v64 = v_shuffle32x4(v60, v61, 0, 4, 1, 5);
            v65 = v_shuffle32x4(v60, v61, 2, 6, 3, 7);
            v66 = *(uint32_u *)(v56 + 52);
            v67 = *(uint32_u *)(v56 + 56);
            v68 = (uint32_t)v47;
            v69 = (uint32_t)v50;
            v70 = (uint32_t)v53;
            v71 = (uint32_t)v54;
            v2 = v_fmuladd32x4(v62, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v64, v_shuffle32x4(v69, v69, 0, 0, 0, 0))));
            v3 = v_fmuladd32x4(v62, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v64, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
            v4 = v_fmuladd32x4(v62, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v64, v_shuffle32x4(v71, v71, 0, 0, 0, 0))));
            v5 = v_fmuladd32x4(v62, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v65), v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v62, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v65, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v64, v_shuffle32x4(v63, v63, 0, 0, 0, 0))))))));
        }
    }
    *(uint8_t *)a4 = 0;
    v72 = *(uint8_t *)&g_148759720;
    *(uint128_t *)local_c8 = v2;
    *(uint128_t *)&local_c8[16] = v3;
    *(uint128_t *)&local_c8[32] = v4;
    *(uint128_t *)&local_c8[48] = v5;
    *(uint8_t *)a4 = (uint8_t)sub_141554890(v1, a3, local_c8, v72 != 0 ? v6 : 0xffffffff);
    return;
}

int32_t sub_141554890(struct s_141554890_0 *a1, struct s_141554890_1 *a2, void *a3, uint32_t a4)
{
    uint8_t v1, v7, v98, v109, v128;
    uint64_t v2, v4, v5, v6, v9, v67, v107, v110, v119, v125, v127, v129, v132, v138, v139;
    struct s_1410a1c20_0 *v3;
    struct s_141554890_32 *v8;
    uint32_t v10, v11, v118, v121, v122, v124, v130, v131;
    v256_t v12, v116, v117, v134, v135, v137, v141;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v60, v61, v62, v63, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v104, v106, v113, v114, v115;
    struct s_141554890_33 *v58;
    int32_t v59, v64, v65;
    void *v66, *v108, *v133, *v136, *v140;
    struct s_141554890_34 *v94;
    struct s_141554890_35 *v95;
    struct s_141554890_41 *v96, *v97, *v105;
    struct s_141554890_42 *v99;
    struct s_141554890_43 *v100;
    struct s_144eeb6b0_0 *v101;
    uint16_t v102;
    bool v103;
    struct s_141554890_44 *v111, *v112;
    struct s_141554890_37 *v120;
    struct s_141554890_38 *v123;
    struct s_141554890_39 *v126;
    uint8_t local_2a78[111];
    uint8_t local_2a09[33];
    uint128_t local_29e8;
    uint8_t local_29d8[80];
    uint8_t local_2988[10424];

    __chkstk();
    v1 = a1->f0x30_8;
    if (v1 == 1) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (a2->f0x114_8 == 0) {
        if (v1 == 2) {
            sub_143350630(a1, a2);
        } else if ((uint8_t)sub_144f60190(a1->f0x9c_32) != 0) {
            sub_143350630(a1, a2);
        }
    }
    v3 = (struct s_1410a1c20_0 *)a1->f0x38_64;
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)sub_1410a1c20(v3, a2) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    *(v256_u *)&local_2988[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2988[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2988[80] = v256(0, 0, 0, 0);
    v4 = 320;
    do {
        v5 = (uint64_t)local_2a78 + v4;
        *(uint64_u *)(v5 + 96) = 0;
        *(uint8_t *)(v5 + 104) = 255;
        *(uint64_u *)(v5 + 108) = 0;
        *(uint8_t *)(v5 + 116) = 0;
        *(uint64_u *)(v5 + 120) = 0xffffffffffffffff;
        *(v256_u *)(v5 + 128) = v256(0, 0, 0, 0);
        *(v256_u *)(v5 + 160) = v256(0, 0, 0, 0);
        *(v256_u *)(v5 + 192) = v256(0, 0, 0, 0);
        *(uint64_u *)(v5 + 224) = 0x3f8000003f800000;
        *(uint64_u *)((void *)(v5 + 224) + 8) = 0x3f8000003f800000;
        v6 = v5 + 240;
        *(uint8_t *)v6 = *(uint8_t *)v6 & 0xf0;
        v4 = v4 + 160;
    } while (v4 != 0x2940);
    *(uint64_u *)&local_2988[10416] = 0;
    *(ptr_u *)local_2988 = a2;
    v7 = a1->f0x30_8;
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
    v9 = v8->f0x8_32;
    v10 = (uint32_t)(((uint64_t)a1 - v8->f0x0_64) / v9) & 0x1ffff;
    v11 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000;
    *(uint32_u *)&local_2988[8] = (((uint32_t)v7 & 0x1f) << 17) | v10 | v11;
    v12 = *(v256_u *)a3;
    *(v256_u *)&local_2988[48] = *(v256_u *)(a3 + 32);
    *(v256_u *)&local_2988[16] = v12;
    v13 = *(uint128_t *)((void *)a2 + 208);
    if (a2->f0x115_8 == 0) {
        v14 = *(uint128_t *)((void *)a1 + 64);
        v15 = *(uint128_t *)((void *)a1 + 112);
        v16 = *(uint128_t *)((void *)a1 + 80);
        v17 = *(uint128_t *)((void *)a1 + 96);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_fadd32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v16, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v20 = v_fmul32x4(v19, v14);
        v21 = v_fmul32x4(v19, v16);
        v22 = v_fmul32x4(v19, v17);
        v23 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        v24 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
        v25 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
        v26 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v27 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v28 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
        v29 = v_fmuladd32x4(v_fneg32x4(v26), v25, v_fmul32x4(v23, v24));
        v30 = v_fmuladd32x4(v_fneg32x4(v23), v28, v_fmul32x4(v27, v25));
        v31 = v_fmuladd32x4(v_fneg32x4(v27), v24, v_fmul32x4(v26, v28));
        v32 = v_shuffle32x4(v_fmul32x4(v29, v22), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rcpps(v34);
        v36 = v_shuffle32x4(v30, 0, 0, 4, 1, 5);
        v37 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v15), *(uint128_u *)((void *)a2 + 16)), v_fmuladd32x4(v_fmuladd32x4(v35, v34, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)));
        v38 = v_shuffle32x4(v31, v29, 0, 4, 1, 5);
        v39 = a2->f0x40_32;
        v40 = (uint32_t)v37;
        v41 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
        v42 = a2->f0x20_32;
        v43 = v_shuffle32x4(v14, v17, 0, 4, 1, 5);
        v44 = v_shuffle32x4(v43, v41, 0, 4, 1, 5);
        v45 = v_shuffle32x4(v43, v41, 2, 6, 3, 7);
        v46 = a2->f0x24_32;
        v47 = a2->f0x28_32;
        v48 = v_shuffle32x4(v_shuffle32x4(v14, v17, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v49 = a2->f0x30_32;
        v50 = a2->f0x34_32;
        v51 = a2->f0x38_32;
        v52 = a2->f0x44_32;
        v53 = a2->f0x48_32;
        v54 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v31, v29, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v38, v36, 2, 6, 3, 7), v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v38, v36, 0, 4, 1, 5))));
        v55 = v_fmuladd32x4(v48, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v44)));
        v56 = v_fmuladd32x4(v48, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v44)));
        v57 = v_fmuladd32x4(v48, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v44)));
    } else {
        v54 = *(uint128_t *)((void *)a2 + 144);
        v55 = *(uint128_t *)((void *)a2 + 160);
        v56 = *(uint128_t *)((void *)a2 + 176);
        v57 = *(uint128_t *)((void *)a2 + 192);
        v58 = (struct s_141554890_33 *)VCALL(a1, 21)(a1, v11, v8, v9);
        if (v58 != NULL) {
            v59 = a2->f0xe0_32;
            if (v59 != -1 && v59 < (int32_t)v58->f0x1d4_32) {
                if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
                    if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_1400b6b80)(a1->f0x20_64, 28)   == 0) {
                        v60 = 0x3f800000;
                        v61 = 0x3f80000000000000;
                        v62 = u128(0x3f800000, 0x0);
                        v63 = 0;
                    } else {
                        v64 = v58->f0x1d0_32;
                        v65 = v59 - v64;
                        if (v59 >= v64) {
                            v66 = (void *)v58 + 416;
                        } else {
                            v66 = (void *)(v58->f0x18_64 + 48);
                            v65 = v59;
                        }
                        v67 = *(uint64_u *)v66 + ((int64_t)v65 << 6);
                        v60 = *(uint128_t *)v67;
                        v61 = *(uint128_t *)(v67 + 16);
                        v62 = *(uint128_t *)(v67 + 32);
                        v63 = *(uint128_t *)(v67 + 48);
                    }
                } else {
                    v60 = 0x3f800000;
                    v61 = 0x3f80000000000000;
                    v62 = u128(0x3f800000, 0x0);
                    v63 = 0;
                }
                sub_144ec0a70(v58, (uint32_t)v59, local_29d8);
                v68 = *(uint128_t *)local_29d8;
                v69 = *(uint128_t *)&local_29d8[16];
                v70 = (uint32_t)v60;
                v71 = *(uint128_t *)&local_29d8[32];
                v72 = a2->f0x74_32;
                v73 = a2->f0x84_32;
                v74 = (uint32_t)v61;
                v75 = v_fmuladd32x4(v71, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v68, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
                v76 = (uint32_t)v62;
                v77 = v_fmuladd32x4(v71, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v68, v_shuffle32x4(v74, v74, 0, 0, 0, 0))));
                v78 = v_fmuladd32x4(v71, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmul32x4(v68, v_shuffle32x4(v76, v76, 0, 0, 0, 0))));
                v79 = (uint32_t)v63;
                v80 = a2->f0x58_32;
                v81 = a2->f0x64_32;
                v82 = a2->f0x68_32;
                v83 = a2->f0x50_32;
                v84 = a2->f0x54_32;
                v85 = a2->f0x60_32;
                v86 = a2->f0x70_32;
                v87 = a2->f0x78_32;
                v88 = a2->f0x80_32;
                v89 = a2->f0x88_32;
                v54 = v_fmuladd32x4(v78, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v75, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmuladd32x4(v68, v_shuffle32x4(v79, v79, 0, 0, 0, 0), *(uint128_u *)&local_29d8[48]))))));
                v55 = v_fmuladd32x4(v78, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v75)));
                v56 = v_fmuladd32x4(v78, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v75)));
                v57 = v_fmuladd32x4(v78, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v75)));
            }
        }
    }
    *(uint128_t *)local_29d8 = v_fsub32x4(v54, v13);
    *(uint128_t *)&local_29d8[16] = v_fadd32x4(v54, v13);
    *(uint128_t *)&local_29d8[32] = v55;
    *(uint128_t *)&local_29d8[48] = v56;
    *(uint128_t *)&local_29d8[64] = v57;
    v90 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = rsqrtps(v92);
    local_29e8 = v_shuffle32x4(v54, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v92) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v92), 0, 1, 2, 7);
    v94 = (struct s_141554890_34 *)sub_144e258f0(a1);
    v95 = (struct s_141554890_35 *)a1->f0x28_64;
    if (a1->f0x30_8 != 2) {
        if (v95 == NULL) {
            if (v94 == NULL) {
                v96 = NULL;
                v97 = NULL;
                v98 = 0;
                goto L_b49;
            }
        } else {
            if (v95->f0x138_8 == 16) goto L_141554d50;
            if (v94 == NULL) {
                v96 = NULL;
                v97 = (struct s_141554890_41 *)v95->f0x8_64;
                v98 = 0;
                goto L_b49;
            }
        }
        v97 = *(ptr_u *)(v94->f0x1a8_64 + 24);
        v99 = (struct s_141554890_42 *)sub_144e258f0(a1);
        v100 = (struct s_141554890_43 *)v99->f0x1a8_64;
        v101 = (struct s_144eeb6b0_0 *)v99->f0x170_64;
        v102 = v100->f0xd8_16;
        v96 = (struct s_141554890_41 *)(v102 != 0xffff ? (uint64_t)v102 * 272 + v100->f0x18_64 : 0);
        if (v101 == NULL) {
            v98 = 0;
        } else {
            v98 = (v96 != NULL) & (uint8_t)sub_144eeb6b0(v101);
        }
    L_b49:
        v103 = v96 != NULL;
        if (v97 == NULL && (v103 & v98) == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v104 = *(uint128_t *)((void *)a1 + 80);
        v105 = v98 == 0 ? v97 : v96;
        v106 = v_shuffle32x4(v104, *(uint128_u *)((void *)a1 + 96), 3, 0, 7, 4);
        *(ptr_u *)&local_2988[176] = v105;
        v107 = sub_144de6230(a1->f0x9c_32);
        v108 = (void *)v97->f0x50_64;
        if (v107 == 0) {
            v109 = 1;
            if (v108 == NULL) {
                v110 = 0;
            } else {
                v111 = *(ptr_u *)*(uint64_u *)v108;
                if (v111 == NULL) {
                    v110 = 0;
                } else {
                    v110 = ((uint64_t)v111 & 0xffffffffffffff00) | (v111->f0x31_8 & 1);
                    v109 = v110 + 1;
                }
            }
        } else {
            v109 = 7;
            if (v108 == NULL) {
                v110 = 0;
            } else {
                v112 = *(ptr_u *)*(uint64_u *)v108;
                if (v112 == NULL) {
                    v110 = 0;
                } else if ((v112->f0x31_8 & 1) != 0) {
                    v110 = ((uint64_t)v112 & 0xffffffffffffff00) | (v112->f0x31_8 & 1);
                    v109 = v110 + 1;
                } else {
                    v110 = 0;
                }
            }
        }
        v113 = local_29e8;
        v114 = *(uint128_t *)local_29d8;
        *(uint8_t *)&local_2988[196] = v109;
        v115 = *(uint128_t *)&local_29d8[16];
        v116 = *(v256_u *)&local_29d8[32];
        *(uint128_t *)&local_2988[288] = v113;
        *(uint128_t *)&local_2988[208] = v114;
        v117 = *(v256_u *)&local_29d8[48];
        *(uint128_t *)&local_2988[224] = v115;
        *(v256_u *)&local_2988[240] = v116;
        *(v256_u *)&local_2988[256] = v117;
        *(uint8_t *)&local_2988[320] = (*(uint8_t *)&local_2988[320] & 0xfd) | (v98 << 1);
        *(uint128_t *)&local_2988[304] = v_fadd32x4(v_shuffle32x4(v104, v106, 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
        if ((uint8_t)v110 != 0) {
            if (a4 != -1) {
                v118 = a4;
            } else {
                v118 = a2->f0xe0_32;
            }
            *(uint32_u *)&local_2988[200] = v118;
        }
        *(uint32_u *)&local_2988[10416] = 1;
        v2 = ((uint64_t)v105 & 0xffffffffffffff00) | 1;
        goto L_b67;
    }
    if (v95 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
L_141554d50:
    v119 = sub_144e34680(a1->f0x9c_32);
    *(uint64_u *)&local_2a09[9] = v119;
    if (v119 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v120 = *(ptr_u *)(*(uint64_u *)&local_2a09[9] + 16);
    if (v120 == NULL || ((int32_t)v120->f0xc4_32 >= 2 && (int32_t)v120->f0xbc_32 > 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v121 = (uint32_t)sub_1452f8e30(v95->f0x854_32, v95->f0xb14_16, 0);
    *(uint32_u *)&local_2a09[1] = v121;
    if (v121 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    *(ptr_u *)&local_2a09[25] = a1;
    *(uint32_u *)&local_2a09[5] = a4;
    *(ptr_u *)&local_2a09[17] = v95;
    v122 = 0;
    v2 = 0;
    do {
        v123 = (struct s_141554890_38 *)sub_144fcc4b0(v95, v122, 0);
        v124 = v123->f0x14_32;
        if (v124 > 254 || v124 == 0) goto continue_b40;
        v125 = 0;
        while (*(uint32_u *)&local_2988[10416] != 64) {
            v126 = *(ptr_u *)((void *)v123 + (v125 << 3) + 24);
            v127 = VCALL(v126, 13)(v126);
            if (!(((uint32_t)913 >> ((uint32_t)v127 & 0x1f)) & 1)) goto continue_b39;
            *(uint8_t *)local_2a09 = 0;
            if ((((uint32_t)1 << ((uint8_t)v127 & 0x1f)) & 0x190) == 0) {
                v128 = 0;
            } else {
                v129 = sub_143350b30(v126->f0x44_32, v126->f0x48_32, a2->f0x112_8, a2->f0x113_8, local_2a09);
                if ((uint8_t)v129 == 0) goto continue_b39;
                v128 = *(uint8_t *)local_2a09;
            }
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_143350bb0(*(uint64_u *)&local_2a09[25], a2, *(uint64_u *)&local_2a09[9], v120->f0xc_32, v120->f0x10_64, v123, v126, local_2988, v128 & 1, local_29d8, &local_29e8, *(uint32_u *)&local_2a09[5]));
        continue_b39:
            v125 = v125 + 1;
            if (v124 == v125) break;
        }
    continue_b40:
        v130 = v122 + 1;
        v95 = *(ptr_u *)&local_2a09[17];
        v122 = v130;
    } while (v122 != *(uint32_u *)&local_2a09[1]);
    if (((uint8_t)v2 & 1) == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
L_b67:
    sub_140004b40(&g_14909eab0);
    v131 = *(uint32_u *)&g_14909ead4;
    if (v131 == *(uint32_u *)&g_14909ead0) {
        sub_142015340((v131 > 1 ? v131 >> 1 : 1) + v131);
        v132 = *(uint32_u *)&g_14909ead4;
    } else {
        v132 = v131;
    }
    v133 = *(ptr_u *)&g_14909ead8;
    *(uint32_u *)&g_14909ead4 = v132 + 1;
    if (v133 != NULL) {
        v134 = *(v256_u *)local_2988;
        v135 = *(v256_u *)&local_2988[32];
        v136 = v133 + (uint64_t)(uint32_t)v132 * 0x28c0;
        *(v256_u *)(v136 + 48) = *(v256_u *)&local_2988[48];
        *(v256_u *)(v136 + 32) = v135;
        *(v256_u *)v136 = v134;
        *(uint128_t *)(v136 + 80) = *(uint128_t *)&local_2988[80];
        *(uint128_t *)(v136 + 96) = *(uint128_t *)&local_2988[96];
        v137 = *(v256_u *)&local_2988[128];
        *(v256_u *)(v136 + 112) = *(v256_u *)&local_2988[112];
        *(v256_u *)(v136 + 128) = v137;
        *(uint128_t *)(v136 + 160) = *(uint128_t *)&local_2988[160];
        v138 = 288;
        do {
            v139 = (uint64_t)local_2a78 + v138;
            v140 = v136 + v138;
            *(v256_u *)(v140 - 112) = *(v256_u *)(v139 + 128);
            *(uint128_t *)(v140 - 80) = *(uint128_t *)(v139 + 160);
            *(uint128_t *)(v140 - 64) = *(uint128_t *)(v139 + 176);
            v141 = *(v256_u *)(v139 + 192);
            *(v256_u *)(v140 - 32) = *(v256_u *)(v139 + 208);
            *(v256_u *)(v140 - 48) = v141;
            *(v256_u *)v140 = *(v256_u *)(v139 + 240);
            *(uint8_t *)(v140 + 32) = *(uint8_t *)(v139 + 272);
            v138 = v138 + 160;
        } while (v138 != 0x2920);
        *(uint64_u *)(v136 + 0x28b0) = *(uint64_u *)&local_2988[10416];
    }
    sub_144d9dab0(&g_14909eab0);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

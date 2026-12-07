#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ba2df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/audio/audio_140323c20.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/stats/stats_1418b0330.h"
#include "americas/src/sub_story/game/audio/audio_1418c8970.h"
#include "americas/src/sub_story/game/audio/audio_14197f9d0.h"
#include "americas/src/sub_story/game/scene/scene_141e47110.h"
#include "americas/src/sub_story/game/network/network_1421092b0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/physics/physics_144641f30.h"
#include "americas/src/sub_story/game/physics/physics_14464e9c0.h"
#include "americas/src/sub_story/game/physics/physics_14464ea20.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145e6b020.h"
#include "americas/src/sub_story/game/renderer/renderer_145e6b110.h"

int8_t class_1466605f0::vf17()
{
    struct s_141ba2df0_33 *v1;
    struct s_141ba2df0_34 *v2;
    uint64_t v3, v4, v6;
    void *v5, *v7;
    struct s_141ba2df0_35 *v8;
    struct s_141ba2df0_32 *v9;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return 1;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return 1;
    }
    v1 = (struct s_141ba2df0_33 *)this->f0x10_64;
    v2 = (struct s_141ba2df0_34 *)this->f0x5f0_64;
    if (v2 != NULL) {
        v3 = v2->f0x180_32;
        v4 = v3 * 320;
        if (*(uint8_t *)(((char *)((void *)v2)) + v4 + 464) != 0) {
            v5 = ((char *)((void *)v2)) + 400 + v4 + 80;
            sub_14464e9c0(this, v1, ((struct s_1400016d0_33 *)(sub_1413a8340(this->f0x220_32, this->f0x270_8))), 0, ((uint64_t)(v5)));
            v2 = (struct s_141ba2df0_34 *)this->f0x5f0_64;
            if (v2 == NULL) goto L_b6;
            v3 = v2->f0x180_32;
        }
        v6 = v3 * 320;
        if (*(uint8_t *)(((char *)((void *)v2)) + v6 + 528) != 0) {
            v7 = ((char *)((void *)v2)) + 400 + v6 + 144;
            sub_14464e9c0(this, v1, ((struct s_1400016d0_33 *)(sub_1413a8340(this->f0x220_32, this->f0x270_8))), 1, ((uint64_t)(v7)));
        }
    }
L_b6:
    v8 = (struct s_141ba2df0_35 *)sub_1450f21c0(v1->f0x9c_32);
    if (v8 != NULL) {
        v9 = (struct s_141ba2df0_32 *)v8->f0x28_64;
        if (v9 != NULL && v9->f0x10_32 != 0 && v9->f0x156_8 == 1) {
            return 1;
        }
    }
    sub_141ba3180(this, v1);
    sub_141ba2f30(this, v1);
    return 1;
}

void sub_141ba2f30(struct class_1466605f0 *a1, struct s_141ba2f30_1 *a2)
{
    v256_t v1;
    void *v2, *v4;
    struct s_141ba2f30_32 *v3;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint64_t v35;

    v1 = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)&a1->f0x920_32 = *(v256_u *)(((char *)((void *)a2)) + 96);
    *(v256_u *)&a1->f0x900_32 = v1;
    v2 = (void *)a1->f0x940_64;
    if (v2 == NULL) {
        v3 = (struct s_141ba2f30_32 *)sub_144e63d10(a2->f0x9c_32);
        if (v3 == NULL) {
            return;
        }
        sub_145302dc0(((char *)((void *)a1)) + 2368, ((struct s_1400016d0_33 *)(sub_1450021b0(v3->f0x688_64))));
        v2 = (void *)a1->f0x940_64;
        if (v2 == NULL) {
            return;
        }
    }
    v4 = ((char *)((void *)a1)) + 2352;
    v5 = *(uint128_t *)v4;
    v6 = *(uint128_t *)(((char *)(v2)) + 112);
    v7 = v_shuffle32x4(v_fsub32x4(v5, v6), v_sub16x8(v5, v6), 0, 1, 2, 7);
    v8 = *(uint128_t *)(((char *)(v2)) + 64);
    v9 = *(uint128_t *)(((char *)(v2)) + 80);
    v10 = *(uint128_t *)(((char *)(v2)) + 96);
    v11 = a1->f0x908_32;
    v12 = a1->f0x918_32;
    v13 = a1->f0x928_32;
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v7);
    v16 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
    v17 = v_shuffle32x4(v_fmul32x4(v10, v15), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v8, v10, 0, 4, 1, 5);
    v19 = v_shuffle32x4(v_fmul32x4(v15, v8), 0, 0, 1, 2, 7);
    v20 = v_shuffle32x4(v_fmul32x4(v15, v9), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_shuffle32x4(v8, v10, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v22 = v_shuffle32x4(v18, v16, 0, 4, 1, 5);
    v23 = v_shuffle32x4(v18, v16, 2, 6, 3, 7);
    v24 = a1->f0x900_32;
    v25 = a1->f0x904_32;
    v26 = v_fadd32x4(v_shuffle32x4(v19, v20, 0, 2, 4, 6), v_shuffle32x4(v19, v20, 1, 3, 5, 7));
    v27 = a1->f0x910_32;
    v28 = a1->f0x914_32;
    v29 = a1->f0x920_32;
    v30 = a1->f0x924_32;
    *(uint128_t *)&a1->f0x900_32 = v_fmuladd32x4(v21, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v22)));
    v31 = v_fadd32x4(v_shuffle32x4(v17, v20, 0, 2, 4, 6), v_shuffle32x4(v17, v20, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v26, v31, 0, 2, 4, 6), v_shuffle32x4(v26, v31, 1, 3, 5, 7));
    v33 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v34 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33), v32));
    *(uint128_t *)&a1->f0x910_32 = v_shuffle32x4(v_fmuladd32x4(v21, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v22))), 0, 0, 1, 2, 7);
    v35 = v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
    *(uint128_t *)&a1->f0x920_32 = v_shuffle32x4(v_fmuladd32x4(v21, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v22))), 0, 0, 1, 2, 7);
    *(uint128_t *)v4 = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), ((uint128_t)v35 << 64) | v35, 0, 1, 2, 4);
    return;
}

void sub_141ba3180(struct class_1466605f0 *a1, struct s_141ba3180_1 *a2)
{
    uint8_t v1;
    bool v2;
    struct s_141ba3180_32 *v3, *v11;
    struct s_1437bc5b0_2 *v4;
    struct s_141ba3180_33 *v5;
    struct s_144643560_2 *v6;
    uint64_t v7, v8, v9, v12, v13;
    int32_t v10;
    struct s_141ba3180_34 *v14;
    uint8_t local_4918[80];
    uint8_t local_48c8[37];
    uint8_t local_4898[5120];
    uint8_t local_3498[37];
    uint8_t local_3468[3056];
    uint8_t local_2868[37];
    uint8_t local_2838[4080];
    uint8_t local_1838[6148];

    __chkstk();
    sub_1421092b0(a1);
    v1 = a1->f0xa9b_8;
    v2 = (v1 & 4) == 0;
    if (!v2) {
        a1->f0xa9f_8 = a1->f0xa9f_8 & 0xdf;
    }
    v3 = (struct s_141ba3180_32 *)a1->f0x5f0_64;
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x38_8 & 8) == 0 || (v1 & 2) != 0 || *(uint8_t *)(((char *)((void *)v3)) + (uint64_t)v3->f0x180_32 * 320 + 400) == 0) {
        return;
    }
    if (v2) {
        sub_145e6b020(a1, a2->f0x9c_32);
        a1->f0xa9b_8 = a1->f0xa9b_8 | 4;
        v3 = (struct s_141ba3180_32 *)a1->f0x5f0_64;
    }
    v4 = (struct s_1437bc5b0_2 *)sub_1418b0330(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_141ba3180_33 *)sub_141e47300(v3);
    v6 = (struct s_144643560_2 *)sub_1413a8320(a1->f0x220_32, a1->f0x270_8);
    sub_144643560(a1, a2, v6, v5);
    if (v5 != NULL && (v5->f0x53_8 & 4) == 0) {
        a1->f0xa9f_8 = a1->f0xa9f_8 | 0x20;
    }
    *(ptr_u *)local_48c8 = local_4898;
    *(uint128_u *)&local_48c8[8] = 0;
    *(uint64_u *)&local_48c8[24] = 0x50ffffffff;
    *(uint32_u *)&local_48c8[32] = 0;
    *(uint8_t *)&local_48c8[36] = 0;
    v7 = 88;
    do {
        v8 = (uint64_t)local_4918 + v7;
        *(v256_u *)(v8 + 56) = v256(0, 0, 0, 0);
        *(v256_u *)(v8 + 40) = v256(0, 0, 0, 0);
        *(uint64_u *)(v8 + 72) = 0xffffffff00000000;
        *(uint16_u *)(v8 + 80) = 0xffff;
        v7 = v7 + 64;
    } while (v7 != 5208);
    *(ptr_u *)local_3498 = local_3468;
    *(uint128_u *)&local_3498[8] = 0;
    *(uint64_u *)&local_3498[24] = 0x30ffffffff;
    *(ptr_u *)local_2868 = local_2838;
    *(uint128_u *)&local_2868[8] = 0;
    *(uint64_u *)&local_2868[24] = 0x40ffffffff;
    *(uint32_u *)&local_3498[32] = 0;
    *(uint8_t *)&local_3498[36] = 0;
    *(v256_u *)&local_3468[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_3468 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[32] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[40] = 0xffff;
    *(v256_u *)&local_3468[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[96] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[104] = 0xffff;
    *(v256_u *)&local_3468[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[160] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[168] = 0xffff;
    *(v256_u *)&local_3468[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[224] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[232] = 0xffff;
    *(v256_u *)&local_3468[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[288] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[296] = 0xffff;
    *(v256_u *)&local_3468[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[352] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[360] = 0xffff;
    *(v256_u *)&local_3468[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[416] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[424] = 0xffff;
    *(v256_u *)&local_3468[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[480] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[488] = 0xffff;
    *(v256_u *)&local_3468[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[544] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[552] = 0xffff;
    *(v256_u *)&local_3468[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[608] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[616] = 0xffff;
    *(v256_u *)&local_3468[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[672] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[680] = 0xffff;
    *(v256_u *)&local_3468[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[736] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[744] = 0xffff;
    *(v256_u *)&local_3468[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[800] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[808] = 0xffff;
    *(v256_u *)&local_3468[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[864] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[872] = 0xffff;
    *(v256_u *)&local_3468[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[928] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[936] = 0xffff;
    *(v256_u *)&local_3468[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[992] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[1000] = 0xffff;
    *(v256_u *)&local_3468[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[1064] = 0xffff;
    *(v256_u *)&local_3468[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[1128] = 0xffff;
    *(v256_u *)&local_3468[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[1192] = 0xffff;
    *(v256_u *)&local_3468[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[1256] = 0xffff;
    *(v256_u *)&local_3468[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[1320] = 0xffff;
    *(v256_u *)&local_3468[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[1384] = 0xffff;
    *(v256_u *)&local_3468[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[1448] = 0xffff;
    *(v256_u *)&local_3468[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[1512] = 0xffff;
    *(v256_u *)&local_3468[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[1576] = 0xffff;
    *(v256_u *)&local_3468[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[1640] = 0xffff;
    *(v256_u *)&local_3468[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[1704] = 0xffff;
    *(v256_u *)&local_3468[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[1768] = 0xffff;
    *(v256_u *)&local_3468[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[1832] = 0xffff;
    *(v256_u *)&local_3468[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[1896] = 0xffff;
    *(v256_u *)&local_3468[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[1960] = 0xffff;
    *(v256_u *)&local_3468[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[2024] = 0xffff;
    *(v256_u *)&local_3468[2064] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[2048] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[2080] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[2088] = 0xffff;
    *(v256_u *)&local_3468[2128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[2112] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[2144] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[2152] = 0xffff;
    *(v256_u *)&local_3468[2192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[2176] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[2208] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[2216] = 0xffff;
    *(v256_u *)&local_3468[2256] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[2240] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[2272] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[2280] = 0xffff;
    *(v256_u *)&local_3468[2320] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[2304] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[2336] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[2344] = 0xffff;
    *(v256_u *)&local_3468[2384] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[2368] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[2400] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[2408] = 0xffff;
    *(v256_u *)&local_3468[2448] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[2432] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[2464] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[2472] = 0xffff;
    *(v256_u *)&local_3468[2512] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[2496] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[2528] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[2536] = 0xffff;
    *(v256_u *)&local_3468[2576] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[2560] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[2592] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[2600] = 0xffff;
    *(v256_u *)&local_3468[2640] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[2624] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[2656] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[2664] = 0xffff;
    *(v256_u *)&local_3468[2704] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[2688] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[2720] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[2728] = 0xffff;
    *(v256_u *)&local_3468[2768] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[2752] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[2784] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[2792] = 0xffff;
    *(v256_u *)&local_3468[2832] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[2816] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[2848] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[2856] = 0xffff;
    *(v256_u *)&local_3468[2896] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[2880] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[2912] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[2920] = 0xffff;
    *(v256_u *)&local_3468[2960] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[2944] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[2976] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[2984] = 0xffff;
    *(v256_u *)&local_3468[3024] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3468[3008] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3468[3040] = 0xffffffff00000000;
    *(uint32_u *)&local_2868[32] = 0;
    *(uint8_t *)&local_2868[36] = 0;
    *(v256_u *)&local_2838[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_2838 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[32] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[40] = 0xffff;
    *(v256_u *)&local_2838[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[96] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[104] = 0xffff;
    *(v256_u *)&local_2838[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[160] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[168] = 0xffff;
    *(v256_u *)&local_2838[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[224] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[232] = 0xffff;
    *(v256_u *)&local_2838[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[288] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[296] = 0xffff;
    *(v256_u *)&local_2838[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[352] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[360] = 0xffff;
    *(v256_u *)&local_2838[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[416] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[424] = 0xffff;
    *(v256_u *)&local_2838[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[480] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[488] = 0xffff;
    *(v256_u *)&local_2838[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[544] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[552] = 0xffff;
    *(v256_u *)&local_2838[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[608] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[616] = 0xffff;
    *(v256_u *)&local_2838[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[672] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[680] = 0xffff;
    *(v256_u *)&local_2838[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[736] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[744] = 0xffff;
    *(v256_u *)&local_2838[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[800] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[808] = 0xffff;
    *(v256_u *)&local_2838[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[864] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[872] = 0xffff;
    *(v256_u *)&local_2838[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[928] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[936] = 0xffff;
    *(v256_u *)&local_2838[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[992] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[1000] = 0xffff;
    *(v256_u *)&local_2838[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[1064] = 0xffff;
    *(v256_u *)&local_2838[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[1128] = 0xffff;
    *(v256_u *)&local_2838[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[1192] = 0xffff;
    *(v256_u *)&local_2838[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[1256] = 0xffff;
    *(v256_u *)&local_2838[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[1320] = 0xffff;
    *(v256_u *)&local_2838[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[1384] = 0xffff;
    *(v256_u *)&local_2838[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[1448] = 0xffff;
    *(v256_u *)&local_2838[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[1512] = 0xffff;
    *(v256_u *)&local_2838[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[1576] = 0xffff;
    *(v256_u *)&local_2838[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[1640] = 0xffff;
    *(v256_u *)&local_2838[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[1704] = 0xffff;
    *(v256_u *)&local_2838[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[1768] = 0xffff;
    *(v256_u *)&local_2838[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[1832] = 0xffff;
    *(v256_u *)&local_2838[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[1896] = 0xffff;
    *(v256_u *)&local_2838[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[1960] = 0xffff;
    *(v256_u *)&local_2838[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[2024] = 0xffff;
    *(v256_u *)&local_2838[2064] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[2048] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[2080] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[2088] = 0xffff;
    *(v256_u *)&local_2838[2128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[2112] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[2144] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[2152] = 0xffff;
    *(v256_u *)&local_2838[2192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[2176] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[2208] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[2216] = 0xffff;
    *(v256_u *)&local_2838[2256] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[2240] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[2272] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[2280] = 0xffff;
    *(v256_u *)&local_2838[2320] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[2304] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[2336] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[2344] = 0xffff;
    *(v256_u *)&local_2838[2384] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[2368] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[2400] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[2408] = 0xffff;
    *(v256_u *)&local_2838[2448] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[2432] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[2464] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[2472] = 0xffff;
    *(v256_u *)&local_2838[2512] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[2496] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[2528] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[2536] = 0xffff;
    *(v256_u *)&local_2838[2576] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[2560] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[2592] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[2600] = 0xffff;
    *(v256_u *)&local_2838[2640] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[2624] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[2656] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[2664] = 0xffff;
    *(v256_u *)&local_2838[2704] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[2688] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[2720] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[2728] = 0xffff;
    *(v256_u *)&local_2838[2768] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[2752] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[2784] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[2792] = 0xffff;
    *(v256_u *)&local_2838[2832] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[2816] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[2848] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[2856] = 0xffff;
    *(v256_u *)&local_2838[2896] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[2880] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[2912] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[2920] = 0xffff;
    *(v256_u *)&local_2838[2960] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[2944] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[2976] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[2984] = 0xffff;
    *(v256_u *)&local_2838[3024] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[3008] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[3040] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[3048] = 0xffff;
    *(v256_u *)&local_2838[3088] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[3072] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[3104] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[3112] = 0xffff;
    *(v256_u *)&local_2838[3152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[3136] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[3168] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[3176] = 0xffff;
    *(v256_u *)&local_2838[3216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[3200] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[3232] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[3240] = 0xffff;
    *(v256_u *)&local_2838[3280] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[3264] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[3296] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[3304] = 0xffff;
    *(v256_u *)&local_2838[3344] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[3328] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[3360] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[3368] = 0xffff;
    *(v256_u *)&local_2838[3408] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[3392] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[3424] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[3432] = 0xffff;
    *(v256_u *)&local_2838[3472] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[3456] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[3488] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[3496] = 0xffff;
    *(v256_u *)&local_2838[3536] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[3520] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[3552] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[3560] = 0xffff;
    *(v256_u *)&local_2838[3600] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[3584] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[3616] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[3624] = 0xffff;
    *(v256_u *)&local_2838[3664] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[3648] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[3680] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[3688] = 0xffff;
    *(v256_u *)&local_2838[3728] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[3712] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[3744] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[3752] = 0xffff;
    *(v256_u *)&local_2838[3792] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[3776] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[3808] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[3816] = 0xffff;
    *(v256_u *)&local_2838[3856] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[3840] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[3872] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[3880] = 0xffff;
    *(v256_u *)&local_2838[3920] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[3904] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[3936] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[3944] = 0xffff;
    *(v256_u *)&local_2838[3984] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[3968] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[4000] = 0xffffffff00000000;
    *(uint16_u *)&local_2838[4008] = 0xffff;
    *(v256_u *)&local_2838[4048] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2838[4032] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2838[4064] = 0xffffffff00000000;
    *(uint16_u *)&local_3468[3048] = 0xffff;
    *(uint16_u *)&local_2838[4072] = 0xffff;
    *(uint32_u *)&local_1838[6144] = 0;
    v9 = ((uint64_t)(sub_1413a8340(a1->f0x220_32, a1->f0x270_8)));
    sub_1437bb1b0(a2, v4, ((uint64_t)(local_1838)), ((uint64_t)(local_48c8)), ((uint64_t)(local_3498)), ((uint64_t)(local_2868)), v9, ((uint64_t)(a1)));
    v10 = *(uint32_u *)&local_1838[6144];
    if (v10 >= 1) {
        qsort(local_1838, (int64_t)v10, 32, sub_1418c8970);
        v11 = (struct s_141ba3180_32 *)a1->f0x5f0_64;
        if (v11 == NULL || v11->f0x640_8 == 0) {
            v12 = 0;
        } else {
            v12 = v11->f0x650_64;
        }
        v13 = ((uint64_t)(sub_1413a8340(a1->f0x220_32, a1->f0x270_8)));
        v14 = (struct s_141ba3180_34 *)a1->f0x128_64;
        if ((uint8_t)sub_1437b8c40(a2, ((struct s_140a296e0_33 *)(local_1838)), v5, v4, (uint8_t)((v14->f0xb4_32 >> 30) & 1), ((uint64_t)(v14)), v13, ((uint64_t)(a1)), v12) != 0) {
            sub_145e6b110(a1, a2->f0x9c_32);
        }
    }
    sub_14464ea20(a1, a2);
    sub_144e510e0(((struct class_1463708a0 *)(local_2868)));
    sub_144e510e0(((struct class_1463708a0 *)(local_3498)));
    sub_144e510e0(((struct class_1463708a0 *)(local_48c8)));
    return;
}

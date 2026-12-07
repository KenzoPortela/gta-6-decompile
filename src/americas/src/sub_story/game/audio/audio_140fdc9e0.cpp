#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140fdc9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006bb80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/peds/peds_1404245d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/task/ai_1406260f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_14076bdc0.h"
#include "americas/src/sub_story/game/system/system_1407ecf10.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/audio/audio_140be6b60.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/frontend/frontend_140db6370.h"
#include "americas/src/sub_story/game/stats/stats_140f99670.h"
#include "americas/src/sub_story/game/task/ai_140fdd430.h"
#include "americas/src/sub_story/game/task/ai_140fdd450.h"
#include "americas/src/sub_story/game/scene/scene_140fdd7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fdddc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141086bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/system/system_141944d30.h"
#include "americas/src/sub_story/game/renderer/renderer_142012d30.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/audio/audio_143d4b830.h"
#include "americas/src/sub_story/game/audio/audio_143d4ba50.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/physics/physics_144fda820.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1451b7bf0.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"
#include "americas/src/sub_story/game/peds/peds_1454bffd0.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/system/system_1454e3bf0.h"
#include "americas/src/sub_story/game/physics/physics_1455bdc80.h"
#include "americas/src/sub_story/game/stats/stats_145daf8e0.h"

uint64_t sub_140fdc9e0(struct s_140fdc9e0_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v3, *v10, *v11, *v15, *v19;
    struct s_140fdc9e0_32 *v2;
    uint32_t v4, v26, v47, v50;
    struct s_140fdc9e0_45 *v5;
    uint64_t v6, v7, v9, v16, v17, v18, v20, v22, v24, v25, v28;
    struct s_140fdc9e0_33 *v8;
    struct s_140fdc9e0_34 *v12;
    struct s_140fdc9e0_35 *v13;
    int16_t v14;
    uint16_t v21, v23;
    struct s_140fdc9e0_43 *v27;
    uint128_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    struct s_140fdddc0_0 *v48;
    struct s_140fdc9e0_44 *v49;
    uint32_t local_1ec;
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint8_t local_1b8[24];
    uint8_t local_198[104];
    uint8_t local_130[104];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)&g_1492e1567 == 1) {
        v2 = (struct s_140fdc9e0_32 *)sub_1400f7490(*(uint32_u *)(((char *)(v1)) + 156));
        if (v2 == NULL) {
            a3 = __clobbered_r8;
        } else {
            sub_140be6b60(v2->f0x8_64, 0);
            a3 = __clobbered_r8;
        }
    }
    a1->f0x298_32 = *(uint32_u *)&g_1492e1558;
    *(v256_u *)(((char *)((void *)a1)) + 632) = *(v256_u *)&g_1492e1538;
    if (__builtin_expect(!!((a1->f0x224_8 & 2) != 0), 0)) {
        sub_144e40a00(a1, local_1d8);
        *(uint128_t *)(((char *)((void *)a1)) + 1296) = *(uint128_t *)local_1d8;
        sub_1401bcc70(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 384))), a1);
        a3 = __clobbered_r8;
    }
    v3 = ((char *)(v1)) + 156;
    v4 = *(uint32_u *)v3;
    if ((a1->f0x221_8 & 8) == 0) {
        v5 = (struct s_140fdc9e0_45 *)sub_144da0df0(v4);
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            v6 = 2;
        } else {
            v6 = 2 - (uint32_t)((v5->f0x28_8 & 6) == 0);
        }
        v7 = 0;
    } else {
        v8 = (struct s_140fdc9e0_33 *)sub_144eb34d0(v4);
        if (v8 == NULL) {
            v7 = (a3 & 0xffffffffffffff00) | 1;
        } else {
            v7 = (a3 & 0xffffffffffffff00) | (uint8_t)((v8->f0x10_8 & 2) == 0);
        }
        v6 = 3;
    }
    sub_140fdd7d0(a1, v6, v7);
    v9 = ((uint64_t)(sub_1407ecf10(*(uint32_u *)v3)));
    a1->f0x4d1_8 = (a1->f0x4d1_8 & 0xfe) | *(uint8_t *)(v9 + 2);
    v10 = (void *)(v9 + 1);
    if (__builtin_expect(!!(*(uint8_t *)v10 == 1), 0)) {
        sub_1415a7a10(a1->f0x8_64, ((struct s_140003c30_33 *)(&g_14ab440c8)));
        sub_145daf8e0(a1->f0x8_64);
        *(uint8_t *)v10 = 0;
    }
    v11 = (void *)sub_144f1bf10(*(uint32_u *)v3);
    if (v11 != NULL) {
        sub_140fdd3f0(v11);
        sub_140f99670(v11);
    }
    if (*(uint8_t *)(v9 + 3) == 1) {
        a1->f0x224_8 = a1->f0x224_8 & 0xfe;
    }
    sub_140fdd010(((struct s_140fdd010_0 *)(a1)), ((struct s_1400016d0_33 *)(v1)));
    v12 = ((struct s_1405f1350_32 *)(*(ptr_u *)(((char *)(v1)) + 32)));
    v13 = (struct s_140fdc9e0_35 *)sub_144e4c850(v12->f0x58_32, v12->f0x84_8);
    v14 = *(uint16_u *)(*(uint64_u *)v12->f0xf8_64 + 2);
    if (v14 >= 0) {
        sub_14076bdc0(((void *)(*(uint64_u *)(*(uint64_u *)(v13->f0x18_64 + 24) + 40))), &local_1ec, (uint32_t)v14);
        v15 = (void *)v13->f0x20_64;
        v16 = sub_14006bb80(v15, v13->f0x34_16, local_1ec);
        if ((uint16_t)v16 != 0xffff) {
            v17 = a1->f0x8_64;
            v18 = sub_1454e3ba0(((struct s_14002cd70_38 *)(*(uint64_u *)(sub_144e98af0(v17) + 368))), (uint16_t)v16);
            v19 = ((char *)(v15)) + (int64_t)(int16_t)v16 * 112;
            v20 = (uint64_t)v19 + ((int64_t)*(int32_u *)(g_1466c7130 + ((uint64_t)(uint32_t)v18 << 2)) << 1) + 26;
            v21 = *(uint16_u *)v20;
            v22 = (uint64_t)v19 + ((int64_t)*(int32_u *)(g_146161460 + ((uint64_t)(uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(*(uint64_u *)(sub_144e98af0(v17) + 368))), (uint16_t)v16) << 2)) << 1) + 26;
            v23 = *(uint16_u *)v22;
            if (v23 > v21) {
                v24 = (uint64_t)((uint32_t)((uint64_t)v21 * 5) << 4) + 48;
                v25 = (uint64_t)((uint32_t)v21 << 6) | 0x30;
                v26 = v23 - (uint32_t)v21;
                do {
                    v27 = ((struct s_14029af50_34 *)(*(ptr_u *)(v13->f0x28_64 + v24)));
                    v28 = *(uint64_u *)(*(uint64_u *)(v13->f0x10_64 + 32) + 120) + v25;
                    v29 = *(uint128_t *)(v28 - 32);
                    v30 = *(uint128_t *)(v28 - 48);
                    v31 = *(uint128_t *)(v28 - 16);
                    v32 = *(uint128_t *)v28;
                    v33 = v_shuffle32x4(v30, v31, 0, 4, 1, 5);
                    v34 = v_shuffle32x4(v29, 0, 0, 4, 1, 5);
                    v35 = v_shuffle32x4(v29, 0, 2, 6, 3, 7);
                    v36 = v_fmuladd32x4(0, v_shuffle32x4(v33, v34, 2, 6, 3, 7), v_fmuladd32x4(0, v_shuffle32x4(v33, v34, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v30, v31, 2, 6, 3, 7), v35, 0, 4, 1, 5)));
                    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v40 = rsqrtps(v39);
                    v41 = v_select32x4(v_fcmp_olt32x4(0, v39), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000))), v40, v_fneg32x4(v40)), v36), u128(0x3f80000000000000, 0x3f800000));
                    local_1e8 = v41;
                    VCALL(v27, 20)(v27, &local_1e8, local_1d8, v35);
                    v42 = v27->f0x2c_32;
                    v43 = v_fmuladd32x4(v41, v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)local_1d8);
                    v44 = (uint32_t)v43;
                    v45 = v_fmuladd32x4(v31, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmuladd32x4(v30, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v32)));
                    v46 = sub_140af7390(((struct s_1400016d0_33 *)(v1)), 0);
                    v47 = v26 - 1;
                    a1->f0x588_f32 = f32_min_x86(a1->f0x588_f32, as_f32((uint32_t)v_shuffle64x2(v45, v45, 1, 2)) + as_f32((uint32_t)v46));
                    v24 = v24 + 80;
                    v25 = v25 + 64;
                    v26 = v47;
                } while ((uint16_t)v26 != 0);
            }
        }
    }
    v48 = (struct s_140fdddc0_0 *)sub_145406060(*(uint32_u *)v3);
    if (__builtin_expect(!!(v48 != NULL), 0)) {
        sub_140fdddc0(v48);
    } else if ((uint8_t)sub_140fdcf90(((struct s_1400016d0_33 *)(v1))) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1404245d0(*(uint32_u *)v3) == 0), 0)) {
            sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v1)), 0x3000b, 0, 1, 5);
        }
    }
    v49 = (struct s_140fdc9e0_44 *)sub_140fdd150(a1);
    if (*(uint8_t *)&g_1492e1568 == 1 && *(uint8_t *)(((char *)(v1)) + 250) <= 6) {
        v49 = (struct s_140fdc9e0_44 *)sub_14515d910(*(uint32_u *)v3);
        if (v49 != NULL && (int32_t)v49->f0x94_32 >= 4) {
            v50 = *(uint32_u *)&g_1492e1570;
            *(ptr_u *)&local_130[80] = (void *)sub_143d4b830;
            *(uint32_u *)local_1d8 = 6;
            *(uint64_u *)&local_1d8[8] = 0;
            *(uint128_u *)&local_198[80] = 0;
            *(uint64_u *)&local_198[96] = 0;
            *(ptr_u *)&local_130[88] = (void *)sub_140004380;
            *(ptr_u *)&local_130[96] = (void *)sub_140004380;
            *(uint64_u *)local_1b8 = 0x100000000;
            *(uint64_u *)&local_1b8[8] = 0x200000001;
            *(uint32_u *)&local_1b8[16] = 0x3f800000;
            *(uint32_u *)&local_1b8[20] = v50;
            v49 = (struct s_140fdc9e0_44 *)sub_140fdd450(((struct s_140001440_32 *)(v1)), ((struct s_140057970_32 *)(local_1d8)), ((struct s_140001830_35 *)(local_1b8)), ((struct s_14006be10_32 *)(local_198)), ((uint64_t)(local_130)));
        }
    }
    return (uint64_t)v49;
}

int32_t sub_140fdcf90(struct s_140fdcf90_0 *a1)
{
    uint8_t local_c[4];

    if (__builtin_expect(!!((uint8_t)sub_1406261c0(a1, local_c) == 0), 0)) {
        if ((uint8_t)sub_1454e3bf0(a1->f0x9c_32) == 0) {
            return 0;
        }
    }
    return sub_140fdcfd0(a1->f0x9c_32);
}

int8_t sub_140fdcfd0(uint32_t a1)
{
    struct s_140fdcfd0_32 *v1;
    uint8_t v2, v3;

    v1 = (struct s_140fdcfd0_32 *)sub_144da0df0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        v2 = (v1->f0x28_8 & 4) == 0;
    }
    v3 = ((*(uint8_t *)(((char *)(sub_144e25990(a1))) + 16) & 1) == 0) | v2;
    return v3;
}

void sub_140fdd010(struct s_140fdd010_0 *a1, struct s_140fdd010_1 *a2)
{
    struct s_140fdd010_32 *v1;
    uint128_t v2;
    uint32_t v3, v7, v12;
    uint64_t v4;
    void *v5, *v10, *v11;
    uint16_t v6;
    uint8_t v8, v9;

    v1 = (struct s_140fdd010_32 *)sub_14501d0a0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(v1->f0x6d6_8 != 1), 1)) {
        if (v1->f0x6d7_8 != 1) {
            return;
        }
        VCALL(a1, 59)(a1, 1, 0, 0); return;
    }
    v2 = v1->f0x6d8_32;
    v3 = v1->f0x6b4_32;
    v4 = (uint64_t)v3 & 0xffff;
    if (v4 != 0xffff && (uint32_t)v4 <= 4799) {
        v5 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v4 << 3) + 3120);
        if (v5 != NULL) {
            v6 = *(uint16_u *)(((char *)(v5)) + 8);
            v7 = v3 >> 16;
            v8 = v6 != 0;
            v9 = *(uint16_u *)(((char *)(v5)) + 72) != 0;
            if (v7 < v6 && (v8 | v9) != 0) {
                v10 = *(ptr_u *)v5;
                if (v10 != NULL) {
                    v11 = ((char *)(v10)) + (uint64_t)v7 * 52;
                    ((void (*)(FD_ANYARGS))sub_140fdd140)(a2, insert128(v2, *(uint16_u *)(((char *)(v11)) + 36), 0, 16), *(uint8_t *)(((char *)(v11)) + 43), v1->f0x6ba_8,   &v2);
                    v12 = v1->f0x6bc_32;
                    if (__builtin_expect(!!(v12 != -1), 0)) {
                        ((void (*)(FD_ANYARGS))sub_14310f5e0)(a2, v12, v2, v1->f0x6ba_8,   &v2);
                    }
                }
            }
        }
    }
    if (f32_lessgreater(as_f32((uint32_t)v2), 0.0f) || f32_unordered(as_f32((uint32_t)v2), 0.0f)) {
        a1->f0x58c_32 = v2;
    }
    if (v1->f0x6d7_8 == 1) {
        VCALL(a1, 59)(a1, 1, 0, 0); return;
    }
    return;
}

void sub_140fdd140(struct s_1451b7bf0_0 *a1, uint128_t a2, uint8_t a3, uint64_t a4)
{
    ((uint128_t (*)(FD_ANYARGS))sub_1451b7bf0)(a1, a2, a3); return;
}

uint64_t sub_140fdd150(struct s_140fdd150_0 *a1)
{
    void *v1, *v4;
    struct s_140fdd150_32 *v2;
    uint32_t v3;
    struct s_144e682e0_0 *v5;
    struct s_140fdd150_33 *v6;
    uint8_t v7;
    uint128_t v8;
    uint8_t local_244[20];
    uint8_t local_230[24];
    uint8_t local_218[40];
    uint8_t local_1e0[40];
    uint8_t local_1a8[104];
    uint8_t local_140[56];
    uint8_t local_108[40];
    uint8_t local_d0[104];

    a1->f0x584_8 = a1->f0x584_8 | 2;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_108))->ctor_92();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_140))->ctor_93();
    if ((uint8_t)sub_144e681a0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), ((struct s_144e68240_1 *)(local_108))) != 0) {
        if ((uint8_t)sub_142012d30(((void *)(*(uint64_u *)&local_108[32]))) != 0) goto L_140fdd1e6;
    }
    if ((uint8_t)sub_144e681a0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), ((struct s_144e68240_1 *)(local_140))) != 0) {
    L_140fdd1e6:
        v1 = ((char *)((void *)a1)) + 648;
        *(uint128_u *)v1 = *(uint128_u *)v1 & u128(0xfefefefefefefefe, 0xfefefefefefefefe);
    }
    a1->f0x54c_32 = 0;
    sub_140db6370(((struct s_140001440_32 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    v2 = (struct s_140fdd150_32 *)sub_144e68150(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x304_32;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v4 = (void *)v2->f0x308_64;
    *(ptr_u *)&local_244[4] = ((char *)((void *)a1)) + 1352;
    *(ptr_u *)&local_244[12] = ((char *)(v4)) + ((uint64_t)v3 << 3);
    do {
        v5 = ((struct class_1463e2310 *)(*(ptr_u *)v4));
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_1e0))->ctor_109();
        if (*(uint8_t *)&g_1492e1566 == 1) {
            do {
                if ((uint8_t)sub_144e682e0(v5, ((struct s_144e68240_1 *)(local_1e0))) == 0) break;
                v6 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_1e0[32]));
                *(uint32_u *)local_218 = 2;
                sub_140019da0(v6->f0x8_32, local_244);
                *(uint64_u *)&local_218[8] = *(uint32_u *)local_244;
                v7 = (uint8_t)sub_141086bf0(v6);
                if (__builtin_expect(!!(v7 != 2), 0)) {
                    v8 = 0x3f800000;
                } else {
                    ((void (*)(FD_ANYARGS))sub_140d99e10)(*(uint64_u *)&local_1e0[32],   &v8);
                }
                *(uint64_u *)local_230 = 0;
                *(uint64_u *)&local_d0[96] = 0;
                *(uint128_u *)&local_d0[80] = 0;
                *(ptr_u *)&local_1a8[80] = (void *)sub_143d4ba50;
                *(uint32_u *)&local_230[8] = v7;
                *(uint32_u *)&local_230[12] = 0;
                *(uint32_u *)&local_230[16] = v8;
                *(uint32_u *)&local_230[20] = 0x3dcccccd;
                *(ptr_u *)&local_1a8[88] = (void *)sub_140004380;
                *(ptr_u *)&local_1a8[96] = (void *)sub_140004380;
                sub_140fdd450(((struct s_140001440_32 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_140057970_32 *)(local_218)), ((struct s_140001830_35 *)(local_230)), ((struct s_14006be10_32 *)(local_d0)), ((uint64_t)(local_1a8)));
            } while (*(uint8_t *)&g_1492e1566 != 0);
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_218))->ctor_119();
        v2 = (struct s_140fdd150_32 *)sub_144e682e0(v5, ((struct s_144e68240_1 *)(local_218)));
        if ((uint8_t)(uint64_t)v2 != 0) {
            v2 = (struct s_140fdd150_32 *)sub_141944d30(((void *)(*(uint64_u *)&local_218[32])), ((struct s_140003fc0_0 *)(*(uint64_u *)&local_244[4])));
        }
        v4 = ((char *)(v4)) + 8;
    } while ((uint64_t)v4 != *(uint64_u *)&local_244[12]);
    return (uint64_t)v2;
}

int32_t sub_140fdd3f0(void *a1)
{
    uint64_t rax;
    void *v1;
    uint8_t v2, v3;
    uint32_t v4;

    v1 = ((char *)(a1)) + 1361;
    v2 = *(uint8_t *)v1;
    v3 = *(uint8_t *)(((char *)(a1)) + 1362);
    v4 = (rax & 0xffffffffffffff00) | v3;
    *(uint8_t *)v1 = 1;
    if (v2 != 0 || (v3 & 1) != 0) {
        return v4;
    }
    return sub_140fdd430(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2184))), a1);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142650800.h"
#include "americas/src/sub_story/game/camera/camera_14002c860.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/camera/camera_140117350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/scene/scene_1403979d0.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/task/ai_1405489f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d6540.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_14089ff00.h"
#include "americas/src/sub_story/game/audio/audio_140938190.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/camera/camera_1412aafa0.h"
#include "americas/src/sub_story/game/camera/camera_14178a960.h"
#include "americas/src/sub_story/game/camera/camera_141b37040.h"
#include "americas/src/sub_story/game/camera/camera_141b8dc70.h"
#include "americas/src/sub_story/game/camera/camera_141c9daf0.h"
#include "americas/src/sub_story/game/camera/camera_1422ddcd0.h"
#include "americas/src/sub_story/game/camera/camera_1422ddce0.h"
#include "americas/src/sub_story/game/camera/camera_14243d2f0.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/camera/camera_14264f030.h"
#include "americas/src/sub_story/game/camera/camera_14275ff60.h"
#include "americas/src/sub_story/game/camera/camera_14275ff90.h"
#include "americas/src/sub_story/game/camera/camera_14275ffc0.h"
#include "americas/src/sub_story/game/camera/camera_142761060.h"
#include "americas/src/sub_story/game/camera/camera_142761720.h"
#include "americas/src/sub_story/game/camera/camera_142761750.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/camera/camera_1435c4b20.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/camera/camera_143ddc200.h"
#include "americas/src/sub_story/game/camera/camera_143e571e0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/camera/camera_144e23e40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/camera/camera_145885500.h"

void sub_142650800(struct s_142650800_0 *a1)
{
    uint32_t v1;
    void *v2, *v3;
    uint128_t v4;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_142650af0(a1->f0x40_32, a1->f0x120_64, &local_10c, a1->f0xc0_32);
    sub_142650ba0(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 96)), local_10c, ((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 64)), ((struct s_142650ba0_3 *)(((char *)((void *)a1)) + 208)), a1->f0x6c_32);
    v1 = a1->f0xc0_32 - 9;
    if (v1 <= 7) {
        switch ((uint64_t)v1) {
        case 0:
            local_38 = 0;
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 32);
            sub_14275ff90(&local_48, &local_38, 3);
            break;
        case 1:
            local_58 = 0;
            v2 = ((char *)((void *)a1)) + 32;
            local_68 = *(uint128_t *)v2;
            sub_14275ff60(&local_68, &local_58);
            local_88 = *(uint128_t *)v2;
            local_78 = 0;
            sub_14275ff90(&local_88, &local_78, 3);
            sub_141c9daf0(0);
            break;
        case 2: case 4:
            local_98 = 0;
            v3 = ((char *)((void *)a1)) + 32;
            local_a8 = *(uint128_t *)v3;
            sub_14275ff60(&local_a8, &local_98);
            local_c8 = *(uint128_t *)v3;
            local_b8 = 0;
            sub_14275ff90(&local_c8, &local_b8, 3);
            v4 = a1->f0x4c_32;
            if (*(uint32_u *)&g_14ab56f70 == 0) {
                sub_144f8c5c0(&local_108);
            } else {
                local_108 = *(uint128_t *)&g_14ab56f50;
            }
            local_d8 = v_shuffle32x4(local_108, v4, 0, 1, 2, 4);
            sub_140117350(((struct s_140006c10_32 *)(&local_d8)), 2, 0);
            *(uint8_t *)&g_147f563b0 = 0;
            break;
        case 3:
            break;
        case 5: case 6: case 7:
            local_e8 = 0;
            local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 32);
            sub_14275ff60(&local_f8, &local_e8);
            break;
        default:
            __unreachable();
        }
    }
    if ((~a1->f0x64_8 & 0x7f) == 0) {
        sub_142650d40(a1, &local_10c);
    }
    return;
}

void sub_1426509f0(struct s_1426509f0_0 *a1, uint8_t a2)
{
    void *v1;
    struct s_140440170_0 *v2;

    sub_14264f150(1, 1);
    sub_144ec8b40();
    v1 = (void *)sub_14178a960();
    sub_144ec8b40();
    v2 = (struct s_140440170_0 *)sub_1451cc7d0();
    sub_1422ddce0(v1);
    sub_140440170(v2);
    sub_143232560(((struct s_143232560_0 *)(sub_143ddc200())));
    sub_14264f950(((char *)((void *)a1)) + 208);
    *(uint8_t *)&g_149df735c = 0;
    sub_142650ad0(0);
    sub_145885500();
    sub_14275ffc0(3);
    if (a2 != 0 || *(uint32_u *)&g_1476d4e30 == 0xbb39e7ab) {
        ((void (*)(FD_ANYARGS))sub_142650ae0)(3);
    }
    sub_140b2c820(a1->f0x130_32, 4);
    sub_140b2c820(a1->f0x134_32, 4);
    *(uint8_t *)&g_147f563b0 = 0;
    sub_1426329e0(0);
    sub_14243d2f0();
    sub_1443de500();
    sub_141b37040();
    sub_1435c9df0(); return;
}

void sub_142650ad0(uint8_t a1)
{
    sub_145700a30(a1); return;
}

void sub_142650ae0(void)
{
    sub_140b2c820(*(uint32_u *)&g_1476d4e30, 4); return;
}

void sub_142650af0(uint32_t a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint32_t v1;

    *(uint32_u *)a3 = 0;
    if (__builtin_expect(!!(a4 > 17), 1)) {
        return;
    }
    switch ((uint64_t)a4) {
    case 0: case 7:
        v1 = 4;
        break;
    case 1: case 10:
        v1 = 11;
        break;
    case 2: case 3: case 12:
        return;
    case 4:
        v1 = 8;
        break;
    case 5:
        v1 = 6;
        break;
    case 6:
        v1 = 7;
        break;
    case 8:
        if ((a1 & 0x202) == 512) {
            v1 = 5;
        } else {
            v1 = ((a1 & 4) >> 1) | 9;
        }
        break;
    case 9:
        v1 = 10;
        break;
    case 11:
        v1 = 13;
        break;
    case 13:
        v1 = a2 == 0 ? (uint32_t)((int8_t)a1 > -1) | 0xe : 16;
        break;
    case 14:
        v1 = (uint32_t)((int8_t)a1 > -1) | 0xe;
        break;
    case 15: case 17:
        v1 = 17;
        break;
    case 16:
        v1 = 15;
        break;
    default:
        __unreachable();
    }
    *(uint32_u *)a3 = v1;
    return;
}

void sub_142650ba0(struct s_142650ba0_0 *a1, uint32_t a2, struct s_142650ba0_2 *a3, struct s_142650ba0_3 *a4, uint32_t a5)
{
    uint64_t r15;
    uint32_t v1, v6, v16;
    uint8_t v2, v5, v7, v8, v9, v10, v11, v13, v14, v18, v19, v20, v21;
    uint64_t v3, v12, v17;
    struct s_142650ba0_32 *v4;
    uint128_t v15;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a5;
    v2 = a1->f0x4_8;
    if ((v2 & 1) != 0) {
        v3 = (r15 & 0xffffffffffffff00) | v2;
    } else {
        v4 = (struct s_142650ba0_32 *)sub_143232590(((struct s_1427a7630_33 *)(sub_143ddc200())));
        if (v4 == NULL || (v4->f0x348_8 & 8) == 0) {
            v3 = (r15 & 0xffffffffffffff00) | a1->f0x4_8;
        } else {
            v5 = a1->f0x4_8 | 1;
            a1->f0x4_8 = v5;
            v3 = (r15 & 0xffffffffffffff00) | v5;
        }
    }
    v6 = *(uint32_u *)&g_14a943768 - v1;
    if ((int8_t)v3 >= 0 && a4->f0x1_8 == 1 && v6 >= a4->f0x20_32) {
        v7 = (uint8_t)v3 | 0x80;
        a1->f0x4_8 = v7;
        v3 = (v3 & 0xffffffffffffff00) | v7;
    }
    v8 = v3;
    if (((uint8_t)v3 & 2) == 0) {
        if ((int8_t)v3 < 0) {
            v9 = v8 | 2;
            a1->f0x4_8 = v9;
            v8 = v9;
        } else {
            v10 = a4->f0x0_8;
            if (v10 != 1) {
                v11 = v8 | 2;
                a1->f0x4_8 = v11;
                v8 = v11;
            } else {
                v12 = sub_142651870(v10, a4->f0x28_32);
                v8 = a1->f0x4_8;
                if ((uint8_t)v12 != 0) {
                    v13 = v8 | 2;
                    a1->f0x4_8 = v13;
                    v8 = v13;
                }
            }
        }
    }
    if ((v8 & 4) == 0 && ((int8_t)v3 < 0 || *(uint8_t *)&g_14a9ec598 == 0)) {
        a1->f0x4_8 = v8 | 4;
        sub_143b6c830();
        v8 = a1->f0x4_8;
    }
    if ((v8 & 8) == 0 && ((int8_t)v3 < 0 || *(uint32_u *)&g_14a4b9c20 == 0)) {
        v14 = v8 | 8;
        a1->f0x4_8 = v14;
        v8 = v14;
    }
    if ((v8 & 0x10) == 0) {
        v15 = a3->f0xc_32;
        v16 = a3->f0x8_32;
        if (*(uint32_u *)&g_14ab56f70 == 0) {
            sub_144f8c5c0(&local_68);
        } else {
            local_68 = *(uint128_t *)&g_14ab56f50;
        }
        local_58 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = sub_1433d1b80(&local_68, &local_58);
        v18 = a1->f0x4_8;
        v19 = v18;
        if ((int8_t)v3 < 0 || v6 >= v16 || (uint8_t)v17 == 0) {
            v20 = v18 | 0x10;
            a1->f0x4_8 = v20;
            v8 = v20;
        } else {
            v8 = v19;
        }
    }
    if ((v8 & 0x20) == 0) {
        if ((uint8_t)sub_1426518f0(a1->f0x0_32, a2, a3->f0x0_32) != 0) {
            v21 = v8 | 0x20;
            a1->f0x4_8 = v21;
            v8 = v21;
        }
    }
    if ((v8 & 0x40) == 0 && v6 >= a3->f0x4_32) {
        a1->f0x4_8 = v8 | 0x40;
    }
    return;
}

void sub_142650d40(struct s_142650d40_0 *a1, void *a2)
{
    struct s_142650d40_32 *v1;
    uint32_t v2, v3, v4, v6, v10;
    struct class_1462b03e0 *v5;
    void *v7, *v13;
    v256_t v8;
    struct s_143230ae0_1 *v9;
    bool v11, v12;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v27, v28, v29, v30, v31, v32, v33,
        v34;
    float v25, v26, v35, v36;
    uint32_t local_21c;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[64];
    uint8_t local_138[172];

    a1->f0x6c_32 = *(uint32_u *)&g_14a943768;
    v1 = (struct s_142650d40_32 *)sub_143232590(((struct s_1427a7630_33 *)(sub_143ddc200())));
    v2 = *(uint32_u *)a2;
    v3 = a1->f0xc0_32;
    sub_142650af0(a1->f0x40_32, a1->f0x120_64, &local_21c, v2);
    a1->f0xc0_32 = v2;
    sub_142651340(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 96)), v2);
    v4 = a1->f0xc0_32;
    ((struct class_146209880 *)((struct class_146209880 *)local_138))->ctor();
    v5 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    *(uint32_u *)&local_138[16] = 502;
    *(ptr_u *)local_138 = (void *)&g_146207480;
    *(uint32_u *)&local_138[168] = v4;
    v5->vt->vf1(v5, local_138, 0);
    v6 = a1->f0xc0_32;
    if (v6 > 17) {
        ((struct class_146209880 *)((struct class_146209880 *)local_138))->dtor();
        return;
    }
    switch ((uint64_t)v6) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_1443de3a0)(28);
        sub_1443de250(((void *)("In")), 0, 0xffffffff);
        if (v1 == NULL) goto L_b34;
        sub_143230c00(v1);
        goto L_b34;
    case 1: case 11:
        goto L_b34;
    case 2: case 3: case 12:
        break;
    case 4:
        ((void (*)(FD_ANYARGS))sub_144ec8b40)(28);
        v7 = (void *)sub_14178a960();
        local_1f8 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        sub_1422ddcd0(v7, &local_1f8);
        sub_142650ad0(1);
        if (v3 == 7) goto L_b34;
        sub_1443de250(((void *)("Hit_1")), 0, 0xffffffff);
        if (v1 == NULL) goto L_b34;
        if (a1->f0x138_8 == 1) {
            v8 = *(v256_u *)(((char *)((void *)a1)) + 112);
            *(v256_u *)&local_1e8[32] = *(v256_u *)(((char *)((void *)a1)) + 144);
            *(v256_u *)local_1e8 = v8;
            sub_1432309c0(v1, ((struct s_1432309c0_1 *)(local_1e8)));
        }
        v9 = (struct s_143230ae0_1 *)a1->f0x120_64;
        if (v9 != NULL) {
            sub_143230ae0(v1, v9);
        }
        sub_1432316c0(v1);
        goto L_b34;
    case 5:
        if (v1 != NULL) {
            sub_143230da0(v1);
        }
        sub_140b2c820(a1->f0x130_32, 4);
        sub_140b2c820(a1->f0x134_32, 4);
        break;
    case 6:
        sub_14264f950(((char *)((void *)a1)) + 208);
        break;
    case 7:
        if (v1 != NULL) {
            sub_143230df0(v1);
        }
        break;
    case 8:
        v10 = local_21c;
        v11 = ((v10 ^ 9) | (~a1->f0x40_32 & 0x202)) != 0;
        if (v10 != 5) {
            if (v11) goto L_b34;
        }
        break;
    case 9:
        v12 = v1 == NULL;
        if (!v12) {
            sub_143231740(v1);
        }
        sub_142650ae0();
        v13 = ((char *)((void *)a1)) + 32;
        v14 = v_fsub32x4(*(uint128_t *)v13, *(uint128_u *)(((char *)((void *)a1)) + 16));
        v15 = v_fmul32x4(v14, v14);
        v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = rsqrtps(v17);
        v19 = v_fcmp_olt32x4(0, v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
        v20 = v_fmul32x4(v19, 0x3f800000);
        v21 = acosf(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        v22 = v_fmul32x4(v19, u128(0x3f800000, 0x3f80000000000000));
        v23 = (uint32_t)v22;
        v24 = v_fsub32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_shuffle32x4(v23, v23, 0, 0, 0, 0));
        v25 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f != as_f32((uint32_t)v24)) & ((v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) * as_f32((uint32_t)v21);
        if (__builtin_expect(!!(v12), 0)) {
            v26 = *(float_u *)&g_14a951450;
        } else {
            sub_140809010(((struct class_1465ad8c0 *)(local_1e8)));
            sub_14322fbd0(v1, 1.0f, ((struct s_14003d620_32 *)(local_1e8)));
            v27 = *(uint128_t *)&local_1e8[32];
            v28 = v_shuffle32x4(v_fmul32x4(v27, 0x3f80000000000000), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = acosf(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
            v31 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), 0x3f800000));
            v32 = v_shuffle64x2(v31, v31, 1, 2);
            v26 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f != as_f32((uint32_t)v32)) & ((v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) * as_f32((uint32_t)v30);
        }
        *(uint8_t *)local_1e8 = 1;
        *(float_u *)&local_1e8[4] = (v25 - v26) * 57.295776f;
        if (v12 || (a1->f0x40_32 & 0x204) != 0) {
            v33 = 0x3f800000;
        } else {
            v34 = sub_1432309b0(*(uint32_u *)(v1->f0x2c0_64 + 180));
            v35 = a1->f0x58_f32;
            v36 = (a1->f0x68_f32 - v35) / (as_f32((uint32_t)v34) - v35);
            v33 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v36 < 0.0f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f000000, as_u32(f32_fma(f32_min_x86(1.0f, v36), 0.5f, 0.5f)), 0, 32));
        }
        sub_140b2cb00(a1->f0x130_32, 4, 0, v33, 0);
        sub_142911990(a1->f0x130_32, ((struct s_1400feec0_32 *)(local_1e8)));
        sub_1443de250(((void *)("Camera_Move")), 0, 0xffffffff);
        sub_1443de3a0();
        sub_1426513a0(((struct s_1426513a0_0 *)(((char *)((void *)a1)) + 208)), &local_21c);
        local_218 = *(uint128_t *)v13;
        local_208 = 0;
        sub_14275ff90(&local_218, &local_208, 3);
        sub_141c9daf0(0);
        break;
    case 10:
        if (v1 == NULL) goto L_b34;
        sub_1432317d0(v1);
        goto L_b34;
    case 13:
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1432318e0(v1);
        }
        sub_1443de250(((void *)("Hit_2")), 0, 0xffffffff);
        sub_142651690(a1);
        *(uint8_t *)&g_149df735c = 0;
        sub_14264f950(((char *)((void *)a1)) + 208);
        break;
    case 14:
        if (v1 != NULL) {
            sub_1432314b0(v1, __noarg);
        }
        break;
    case 15:
        sub_14264f950(((char *)((void *)a1)) + 208);
        sub_142650ad0(0);
        if (a1->f0x120_64 == 0) {
            sub_1443de250(((void *)("Out")), 0, 0xffffffff);
            sub_1443de500();
        }
        if (v1 != NULL) {
            sub_1432315d0(v1, __noarg);
        }
        break;
    case 16:
        *(uint8_t *)&g_149df735c = 0;
        sub_142650ad0(0);
        sub_14264f950(((char *)((void *)a1)) + 208);
        sub_1443de250(((void *)("Hit_2")), 0, 0xffffffff);
        sub_1443de250(((void *)("Out")), 0, 0xffffffff);
        if (v1 != NULL) {
            sub_143230e40(v1);
        }
        break;
    case 17:
        sub_14264f760(((struct s_14239b070_1 *)(a1)), 0);
        break;
    default:
        __unreachable();
    }
    ((struct class_146209880 *)((struct class_146209880 *)local_138))->dtor();
    return;
L_b34:
    sub_1426513a0(((struct s_1426513a0_0 *)(((char *)((void *)a1)) + 208)), &local_21c);
    ((struct class_146209880 *)((struct class_146209880 *)local_138))->dtor();
    return;
}

void sub_142651340(struct s_142651340_0 *a1, uint32_t a2)
{
    bool v1, v2;
    uint32_t v3;
    uint8_t v4, v5;

    a1->f0x4_8 = 0;
    a1->f0x0_32 = a2;
    v1 = a2 != 11;
    v2 = a2 == 11;
    v3 = v2 ? (uint32_t)0 : 28;
    v4 = (uint8_t)sub_142651860(a2);
    v5 = v4 == 0 ? v3 : v3 + 2;
    if ((v1 | v4) == 1) {
        a1->f0x4_8 = v5;
        if (a2 != 8 && !v2) {
            a1->f0x4_8 = v5 | 0x40;
        }
    }
    return;
}

void sub_1426513a0(struct s_1426513a0_0 *a1, void *a2)
{
    struct s_14322fbd0_0 *v1;
    uint32_t v2, v3, v4;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v16, v17, v18, v19, v20, v21;
    float v6;
    uint8_t v13;
    uint64_t v14, v15, v22, v23;
    uint8_t local_118[92];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_14264f950(a1);
    v1 = (struct s_14322fbd0_0 *)sub_143232590(((struct s_1427a7630_33 *)(sub_143ddc200())));
    v2 = *(uint32_u *)a2;
    v3 = v2 - 4;
    if (v3 > 12) {
        v4 = v2;
    } else {
        switch ((uint64_t)v3) {
        case 0:
            a1->f0x0_8 = 1;
            sub_140809010(((struct class_1465ad8c0 *)(local_118)));
            if (v1 != NULL) {
                sub_14322fbd0(v1, 0.0f, ((struct s_14003d620_32 *)(local_118)));
            }
            v5 = *(uint128_t *)&local_118[48];
            v6 = *(float_u *)&local_118[88];
            local_58 = *(uint128_t *)&local_118[16];
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v5);
            local_68 = v8;
            sub_142761060(&local_68, &local_58, f32_max_x86(v6, as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2))), 1, 0, 2);
            v9 = *(uint128_t *)local_118;
            v10 = *(uint128_t *)&local_118[48];
            v11 = *(uint128_t *)&local_118[32];
            *(uint8_t *)&g_149dd7d8d = 1;
            *(uint128_t *)&g_149dd7d90 = v9;
            *(uint128_t *)&g_149dd7da0 = v11;
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&g_149dd7db0 = *(uint128_u *)&local_118[16] ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&g_149dd7dc0 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v12, v12, 1, 3), v10);
            v13 = a1->f0x48_8;
            v14 = sub_143e571e0(v13);
            sub_142761750((uint16_t)v14, (uint32_t)1 << (v13 & 0x1f));
            sub_142761720();
            goto L_b13;
        case 1: case 2: case 3: case 8: case 10: case 11:
            v4 = v2;
            goto L_b14;
        case 4: case 5:
            v15 = 92;
            break;
        case 6:
            v15 = 126;
            break;
        case 12:
            sub_140809010(((struct class_1465ad8c0 *)(local_118)));
            if (v1 != NULL) {
                if ((uint8_t)sub_1432311c0(v1, ((struct s_1403cce30_35 *)(local_118))) != 0) {
                    v16 = *(uint128_t *)&local_118[48];
                    a1->f0x0_8 = 1;
                    local_38 = *(uint128_t *)&local_118[16];
                    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    local_48 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v17, v17, 1, 3), v16);
                    sub_142761060(&local_48, &local_38, 60.0f, 1, 0, 2);
                    v18 = *(uint128_t *)local_118;
                    v19 = *(uint128_t *)&local_118[48];
                    v20 = *(uint128_t *)&local_118[32];
                    *(uint8_t *)&g_149dd7d8d = 1;
                    *(uint128_t *)&g_149dd7d90 = v18;
                    *(uint128_t *)&g_149dd7da0 = v20;
                    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&g_149dd7db0 = *(uint128_u *)&local_118[16] ^ u128(0x8000000080000000, 0x8000000080000000);
                    *(uint128_t *)&g_149dd7dc0 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v19);
                    goto L_b13;
                }
            }
        case 7: case 9:
            v15 = 127;
            v22 = 0;
            v23 = 0;
            goto L_b12;
        default:
            __unreachable();
        }
        v22 = 0x14674ff01;
        v23 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    L_b12:
        sub_142651730(a1, v15, v22, v23);
    L_b13:
        v4 = *(uint32_u *)a2;
    }
L_b14:
    a1->f0x28_32 = v4;
    if (v4 <= 13) {
        if (__builtin_expect(!!(((uint32_t)8720 >> (v4 & 0x1f)) & 1), 1)) {
            a1->f0x1_8 = 1;
            a1->f0x20_32 = 7000;
            if (__builtin_expect(!!(v4 == 13), 1)) {
                a1->f0x20_32 = 9000;
                return;
            }
            if (v4 != 4 || a1->f0x24_8 != 0) {
                return;
            }
            a1->f0x20_32 = 4000;
            return;
        }
    }
    a1->f0x1_8 = v4 == 16;
    if (v4 != 16) {
        return;
    }
    a1->f0x20_32 = 7000;
    return;
}

void sub_142651690(struct s_142651690_0 *a1)
{
    sub_140b2c820(a1->f0x130_32, 4);
    sub_140b2c820(a1->f0x134_32, 4);
    if ((a1->f0x41_8 & 0x20) != 0) {
        sub_140b2c820(*(uint32_u *)&g_1476d4e30, 4); return;
    }
    sub_1426516f0(a1->f0x12c_32); return;
}

void sub_1426516f0(uint32_t a1)
{
    sub_140b2c820(*(uint32_u *)&g_1476d4e30, 4);
    *(uint32_u *)&g_1476d4e30 = a1;
    sub_140b2cb00(a1, 4, 0, 1.0f, 0);
    return;
}

void sub_142651730(void *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    void *v1;
    uint32_t v2;
    uint128_t v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    *(uint8_t *)a1 = 1;
    v1 = ((char *)(a1)) + 16;
    v2 = ((uint8_t)a2 & 0x21) == 0 ? (uint32_t)96 : 120;
    v3 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)(a4 ^ 1) << 2) + 60);
    local_48 = v_shuffle32x4(*(uint128_t *)v1, v3, 0, 1, 2, 4);
    sub_141b8dc70(&local_48, v2, 0, 0, 0, 0);
    local_68 = *(uint128_t *)v1;
    local_58 = 0;
    sub_142761060(&local_68, &local_58, v3, 0, 0, 2);
    sub_142761750((uint16_t)v2, a2);
    if (a3 == 0) {
        return;
    }
    sub_142761720(); return;
}

struct class_146207480 *class_146207480::vf1()
{
    struct class_146207480 *v1;
    uint32_t v2;

    v1 = (struct class_146207480 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xa8_32;
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->f0xa0_32 = this->f0xa0_32;
        v1->f0x10_32 = 502;
        v1->vt = ((struct class_146207480_vtbl *)((void *)&g_146207480));
        v1->f0xa8_32 = v2;
    }
    return v1;
}

int8_t sub_142651860(uint32_t a1)
{
    return a1 - 9 < 2;
}

int32_t sub_142651870(uint8_t a1, uint32_t a2)
{
    uint64_t rax;
    uint64_t v1;
    int32_t v2;
    uint8_t v3;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((a1 & 1) == 0), 1)) {
        return v1;
    }
    v2 = a2 - 9;
    if (v2 > 7) {
        return v1;
    }
    switch ((uint64_t)v2) {
    case 0:
        return sub_144e23e40(((struct s_141b8dcd0_0 *)(&g_147c260e0)));
    case 1: case 3: case 5: case 6:
        break;
    case 2: case 4:
        if (*(uint8_t *)&g_149dd7d4d == 1) {
            return ((int32_t (*)(FD_ANYARGS))sub_14002c860)(152);
        }
        break;
    case 7:
        v3 = 1;
        if (*(uint8_t *)&g_149dd7d4d == 1) {
            v1 = ((int32_t (*)(FD_ANYARGS))sub_14002c860)(152);
        }
        if (__builtin_expect(!!(*(uint8_t *)&g_147c262b0 == 1), 1)) {
            v3 = (uint8_t)sub_144e23e40(((struct s_141b8dcd0_0 *)(&g_147c262b0)));
            v1 = (uint32_t)v1;
        }
        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & v3);
        break;
    default:
        __unreachable();
    }
    return v1;
}

int8_t sub_1426518f0(uint32_t a1, uint64_t a2, uint32_t a3)
{
    bool v1, v3;
    uint32_t v2;

    if (a1 == 16) {
        v1 = (a3 >> 8) & 1;
    } else {
        if (a1 == 14) {
            return (int8_t)a3 > -1;
        }
        if (__builtin_expect(!!(a1 != 6), 0)) {
            v2 = a2 - 9;
            if (__builtin_expect(!!(v2 < 2), 0)) {
                v3 = ((uint8_t)a3 & 0x24) == 0;
            } else {
                if ((uint32_t)a2 != 13) {
                    if ((uint32_t)a2 != 4) {
                        return 1;
                    }
                    return ((uint8_t)a3 & 0x10) == 0;
                }
                v3 = ((uint8_t)a3 & 0x40) == 0;
            }
            return ((~a3 & 0x202) != 0) & v3;
        }
        v1 = (a3 >> 9) & 1;
    }
    return !v1;
}

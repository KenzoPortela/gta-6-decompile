#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e7400.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/camera/camera_140b97d60.h"
#include "americas/src/sub_story/game/audio/audio_1411aca00.h"
#include "americas/src/sub_story/game/animation/animation_141266040.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141606b10.h"
#include "americas/src/sub_story/game/animation/animation_1418d2660.h"
#include "americas/src/sub_story/game/renderer/renderer_1418e8210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/animation/animation_1448e9900.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_1418e7400(struct class_146698980 *a1, uint32_t a2)
{
    uint64_t v1, v2, v7, v19, v20, v24, v26, v28, v34;
    struct s_14003be70_0 *v3;
    struct s_144f62a80_2 *v4;
    void *v5, *v6, *v9, *v14, *v18, *v22, *v23, *v32, *v33, *v36;
    struct s_144f62a80_2 *v8;
    struct s_1418e7400_34 *v10;
    uint8_t v11, v13, v25;
    float v12;
    struct s_1418e7400_39 *v15;
    struct s_1418e7400_40 *v16;
    uint32_t v17, v30;
    struct s_144f62a80_2 *v21;
    struct s_14003be70_0 *v27;
    struct s_141266040_0 *v29;
    struct s_144f62a80_2 *v31;
    struct s_144f62a80_2 *v35;
    struct s_1418e7400_45 *v37;
    uint32_t local_7708;
    uint8_t local_76f8[16];
    uint64_t local_76d8;
    uint8_t local_76c8[15144];
    uint8_t local_3b88[8];
    uint8_t local_3b78[15144];

    __chkstk();
    if (a2 > 6) {
        return 0x7700;
    }
    v1 = a2;
    v2 = *(int32_u *)(g_14676e794 + (v1 << 2)) + (uint64_t)g_14676e794;
    switch (v1) {
    case 0:
        v3 = (struct s_14003be70_0 *)((void * (*)(FD_ANYARGS))sub_14036ec00)(a1->f0x10_64, 148);
        sub_144ff7ca0(v3, 0x3246a32c);
        v4 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_76d8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v4);
        v6 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_76c8[15136] + 8))));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 20))(v6)   != 0) {
            v7 = 0;
        } else {
            v7 = VCALL(v6, 17)(v6);
        }
        sub_1418e7e50(a1, (uint8_t)v7);
        a1->f0x166_8 = a1->f0x166_8 & 0xf7;
        a1->f0xa0_32 = 0xff7fffff;
        sub_14003bda0(v3, 0xac9f1c38, a1->f0x110_64);
        break;
    case 1:
        v8 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 148);
        v9 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)&local_76d8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v9)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v8);
        v10 = (struct s_1418e7400_34 *)a1->f0x20_64;
        if (a1->f0x48_f32 >= v10->f0x44_f32) {
            if ((uint8_t)sub_1418e8210(a1, ((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_76c8[15136] + 8)))) != 0) {
                v11 = 2;
            } else {
                if ((a1->f0x166_8 & 1) == 0) goto L_b6;
                v12 = a1->f0x94_f32;
                v13 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_76c8[15136] + 8)))) + 144);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_76f8))->ctor_2(&local_76d8, v13, 0);
                *(ptr_u *)local_76f8 = (void *)&g_14669b150;
                sub_144e48af0(((struct s_14212dc80_1 *)(local_76f8)), &local_7708);
                v14 = *(ptr_u *)&local_76f8[8];
                VCALL(v14, 17)(v14, local_3b88);
                if (!(v12 > f32_fma((*(float_u *)&local_3b78[12] + 1.0f) * as_f32(local_7708), v10->f0x48_f32, 0.2f))) goto L_b6;
                v11 = 0;
            }
            a1->f0x61_8 = v11;
            a1->f0x62_8 = a1->f0x62_8 | 2;
        }
    L_b6:
        v15 = (struct s_1418e7400_39 *)sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_76c8[15136] + 8))));
        if (v10->f0x79_8 != 0) {
            a1->f0xa0_32 = a1->f0x48_32;
        } else {
            v16 = (struct s_1418e7400_40 *)v15->f0x30_64;
            if (v16 != NULL && v10->f0x78_8 != 0) {
                v17 = v16->f0x144_32;
                if (v17 != 0) {
                    v18 = (void *)v16->f0x148_64;
                    v19 = ((uint64_t)v17 << 4) + ((uint64_t)v17 << 5);
                    v20 = 0;
                    while (*(uint32_u *)(((char *)(v18)) + v20 + 28) == 0) {
                        v20 = v20 + 48;
                        if (v19 == v20) goto L_b9;
                    }
                    a1->f0xa0_32 = a1->f0x48_32;
                }
            }
        }
    L_b9:
        a1->f0x166_8 = (a1->f0x166_8 & 0xf7) | ((a1->f0xa0_f32 + 1.0f > a1->f0x48_f32) << 3);
        v21 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v22 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)local_3b88))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v22)) + ((uint64_t)*(uint8_t *)(((char *)(v22)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v21);
        v23 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b78[15136] + 8))));
        v24 = VCALL(v23, 20)(v23);
        v25 = a1->f0x166_8 & 8;
        v26 = ((uint64_t)(uint32_t)((__clobbered_rdx & 0xffffffffffffff00) | v25) & 0xffffffffffffff00) | (v25 >> 3);
        if ((uint8_t)v24 == 0 && v25 == 0) {
            v26 = VCALL(v23, 17)(v23, v25);
        }
        sub_1418e7e50(a1, (uint8_t)v26);
        sub_1418e7960(a1);
        sub_1418e79b0(a1);
        v27 = (struct s_14003be70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        sub_14003bda0(v27, 0xac9f1c38, a1->f0x110_64);
        a1->f0x119_8 = a1->f0x119_8 & 0xfd;
        *(ptr_u *)local_3b88 = (void *)&g_146696f80;
        sub_144e2aa90(local_3b78);
        local_76d8 = (uint64_t)&g_146696f80;
        v28 = (uint64_t)local_76c8;
        v2 = sub_144e2aa90(((void *)(v28)));
        return v2;
    case 2:
        v29 = (struct s_141266040_0 *)((struct class_146695010 *)(a1))->sub_14036ec40((uint64_t)(g_14676e794));
        *(uint32_u *)local_3b88 = 0;
        sub_141266040(v29, 0x38c8371, local_3b88);
        v30 = *(uint32_u *)local_3b88;
        v31 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v32 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_76d8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v32)) + ((uint64_t)*(uint8_t *)(((char *)(v32)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v31);
        v33 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_76c8[15136] + 8))));
        v34 = VCALL(v33, 20)(v33);
        if (v30 != 0xcdd95bc1) {
            if ((uint8_t)v34 != 0) break;
            if ((uint8_t)sub_1418e7c80(a1) == 0) break;
        }
        a1->f0x61_8 = 3;
        a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        break;
    case 3:
        v35 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 148);
        v36 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_76d8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v36)) + ((uint64_t)*(uint8_t *)(((char *)(v36)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v35);
        sub_1418e7a70(a1, ((struct class_146699e40 *)(&local_76d8)));
        if ((a1->f0x118_8 & 1) != 0) {
            v37 = (struct s_1418e7400_45 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_76c8[15136] + 8))));
            a1->f0x118_32 = (a1->f0x118_32 & 0xfffffffb) | (-v37->f0x78_8 & 4);
        }
        break;
    case 4: case 5:
        return v2;
    case 6:
        a1->f0x119_8 = a1->f0x119_8 & 0xfd;
        return v2;
    default:
        __unreachable();
    }
    local_76d8 = (uint64_t)&g_146696f80;
    v28 = (uint64_t)local_76c8;
    v2 = sub_144e2aa90(((void *)(v28)));
    return v2;
}

int8_t class_1463d21c0::vf20()
{
    return this->f0xd2_8;
}

void sub_1418e7960(struct class_146698980 *a1)
{
    if ((a1->f0x118_8 & 0x10) != 0) {
        sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x87f5c4ed);
        a1->f0x118_32 = (a1->f0x118_32 & 0xffffffe7) | 8;
    }
    return;
}

void sub_1418e79b0(struct class_146698980 *a1)
{
    void *v1;
    struct s_1418e79b0_35 *v2;
    struct class_1465e3050 *v3;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = (struct s_1418e79b0_35 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
    if ((v2->f0x90_8 & 1) == 0) {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 0, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 4, 0); return;
    }
    v3 = (struct class_1465e3050 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 0, 0);
    if (v3 == NULL) {
        v3 = (struct class_1465e3050 *)sub_141606b70(((struct s_14036ec40_0 *)(a1)), 0);
    }
    v3->f0x30_32 = 1 - (int32_t)-(int32_t)(0.0f == a1->f0x48_f32);
    if (sub_1411ace20(((struct s_14036ec40_0 *)(a1)), 4) == 0) {
        *(uint8_t *)(((char *)(sub_1418d2660(((struct s_14036ec40_0 *)(a1)), 4))) + 61) = 1;
    }
    return;
}

void sub_1418e7a70(struct class_146698980 *a1, struct class_146699e40 *a2)
{
    uint8_t v1, v2, v3, v6;
    uint64_t v4, v5, v10;
    float v7, v16;
    uint128_t v8, v9, v11, v12, v13, v14, v15;
    uint8_t local_b8[48];
    uint8_t local_78[64];

    v1 = a1->f0x166_8;
    v2 = v1;
    if ((v1 & 4) == 0) {
        if ((v1 & 1) != 0) {
            v3 = 0;
        } else {
            v4 = sub_1418e7c60(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
            v2 = a1->f0x166_8;
            v3 = (uint8_t)v4 << 1;
        }
    } else {
        v3 = 0;
    }
    a1->f0x166_8 = (v2 & 0xfd) | v3;
    v5 = sub_1418e7c60(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
    v6 = a1->f0x166_8;
    a1->f0x166_8 = (v6 & 0xfa) | (uint8_t)v5 | (uint8_t)((v6 & 4) == 0 ? (uint32_t)(uint8_t)(v5 << 2) : 4);
    if ((uint8_t)v5 == 0) {
        return;
    }
    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1) {
        v7 = 3.4028235e38f;
    } else {
        v8 = *(uint128_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 48);
        if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64))) == 0) {
            v9 = 0;
        } else {
            v10 = a2->vt->vf30(a2, 0);
            a2->vt->vf33(a2, (uint32_t)v10, local_b8);
            v9 = *(uint128_t *)&local_b8[16];
        }
        a2->vt->vf17(a2, local_b8);
        v11 = *(uint128_t *)&local_b8[16];
        v12 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v11, v_shuffle32x4(v11, *(uint128_u *)&local_b8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9);
        a2->vt->vf17(a2, local_78, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = (uint32_t)v12;
        v14 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), *(uint128_u *)&local_78[32], v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), *(uint128_u *)&local_78[16], v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_t *)local_78, *(uint128_u *)&local_78[48])));
        v15 = v_shuffle64x2(v14, v14, 1, 2);
        v7 = as_f32((uint32_t)v15) - as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2));
    }
    a1->f0x94_32 = as_u32(v7);
    v16 = a1->f0x98_f32;
    if (v16 == -1.0f) {
        a1->f0x98_f32 = v7;
    }
    return;
}

int8_t sub_1418e7c60(struct s_144efb860_0 *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(sub_144f62370(a1) + 123);
    return v1;
}

int8_t sub_1418e7c80(struct class_146698980 *a1)
{
    void *v1, *v2, *v5;
    struct s_1418e7c80_35 *v3;
    struct s_144f62a80_2 *v4;
    float v6;
    uint128_t v7, v8, v10, v11, v12, v13;
    bool v9, v14;
    uint64_t v15;
    uint8_t v16, v17;
    uint128_t local_3be8;
    uint8_t local_3bd8[64];
    uint64_t local_3b98;
    uint8_t local_3b88[15168];

    __chkstk();
    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    v3 = (struct s_1418e7c80_35 *)a1->f0x20_64;
    v4 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_146699460 *)((struct class_146699460 *)&local_3b98))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v4);
    ((struct class_146699e40 *)((struct class_146699e40 *)&local_3b98))->vf22(local_3bd8);
    sub_1415d4150(((struct class_146699460 *)(&local_3b98)), &local_3be8);
    v6 = v3->f0x60_f32;
    v7 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_3bd8, local_3be8), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v6 > as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v10 = VCALL(v2, 22)(v2, u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v6);
    VCALL(&local_3b98, 17)(&local_3b98, local_3bd8);
    v11 = *(uint128_t *)&local_3bd8[48];
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
    v14 = 0.1f > as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2)) - as_f32((uint32_t)v10);
    v15 = VCALL(v2, 17)(v2, v13, 0.1f);
    v16 = ~((uint8_t (*)(FD_ANYARGS))VCALL(v2, 16))(v2);
    local_3b98 = (uint64_t)&g_146696f80;
    v17 = v16 & ((uint8_t)v15 & v9) & v14;
    sub_144e2aa90(local_3b88);
    return v17;
}

int8_t sub_1418e7e30(struct s_1418e7e30_0 *a1)
{
    return a1->f0xd0_8;
}

float class_1463d21c0::vf22()
{
    return as_f32(this->f0xa0_32);
}

void sub_1418e7e50(struct class_146698980 *a1, uint8_t a2)
{
    struct s_1418e7e50_32 *v1, *v19;
    uint8_t v2;
    struct s_14003bdc0_0 *v3;
    struct s_144f62a80_2 *v4;
    void *v5, *v8, *v25;
    float v6, v18, v21;
    struct s_14003bdc0_0 *v7;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v26, v27, v28;
    uint32_t v17, v29;
    struct s_14003bdc0_3 *v20;
    struct s_14003bdc0_3 *v22;
    uint64_t v23, v24;
    uint128_t local_3bf8;
    uint8_t local_3be8[64];
    uint64_t local_3ba8;
    uint8_t local_3b98[15168];

    __chkstk();
    v1 = (struct s_1418e7e50_32 *)a1->f0x20_64;
    v2 = a2 ^ 1;
    v3 = (struct s_14003bdc0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    sub_144fe4690(v3, 0x32090e6a, ((char *)((void *)a1)) + 208);
    v4 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_146699460 *)((struct class_146699460 *)&local_3ba8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v4);
    sub_1448ebc40(a1, ((struct s_1448ebc40_1 *)(&local_3ba8)));
    v6 = a1->f0xb8_f32;
    if ((f32_lessgreater(0.0f, v6) | f32_unordered(0.0f, v6) | v2) != 0) {
        if ((uint8_t)sub_141ad1660(a1, ((struct class_146699460 *)(&local_3ba8))) != 0) {
            v7 = (struct s_14003bdc0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
            v8 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)a1->f0x110_16 << 4));
            v9 = *(uint128_t *)(((char *)(v8)) + 128);
            v10 = *(uint128_t *)(((char *)(v8)) + 80);
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            VCALL(&local_3ba8, 17)(&local_3ba8, local_3be8);
            v12 = *(uint128_t *)&local_3be8[48];
            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v14 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v13, v13, 1, 3), v12), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v11, v11, 1, 3), v_fneg32x4(v9))), v10), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            *(uint128_t *)local_3be8 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v10);
            sub_144fe4690(v7, 0x32090e6a, local_3be8);
            v17 = a1->f0x118_32;
            if ((v17 >> 10) & 1) {
                v18 = a1->f0xb8_f32;
                if (!(v18 > v1->f0xc4_f32 + a1->f0x168_f32)) goto L_1418e80c2;
                a1->f0x118_32 = v17 & 0xfffffbff;
                a1->f0x168_f32 = v18;
                v19 = (struct s_1418e7e50_32 *)a1->f0x20_64;
                v20 = (struct s_14003bdc0_3 *)sub_141ae9450(v19->f0xc8_32, v19->f0xcc_32);
                if (v20 != NULL) {
                    sub_14003bd80(v7, 0xc6d64b84, v20);
                    sub_144ff7ca0(v7, 0x962c4b4d);
                }
                local_3bf8 = 0;
                sub_144fe4690(v7, 0x32090e6a, &local_3bf8);
                goto L_1418e80c2;
            }
            v21 = a1->f0xb8_f32;
            if (!(0.0f > a1->f0x168_f32)) {
                if (!(v21 > v1->f0xc4_f32 + 2.0f)) goto L_1418e80c2;
            }
            a1->f0x118_32 = v17 | 0x400;
            a1->f0x168_f32 = v21;
            v22 = (struct s_14003bdc0_3 *)sub_141ae9450(0x628cb55f, 0x848c2429);
            if (v22 == NULL) goto L_1418e80c2;
            sub_14003bd80(v7, 0xc6d64b84, v22);
            sub_144ff7ca0(v7, 0x962c4b4d);
            goto L_1418e80c2;
        }
        v23 = v1->f0xc8_32;
        v24 = v1->f0xcc_32;
    } else {
        v23 = v1->f0xc8_32;
        v24 = v1->f0xd0_32;
    }
    sub_14003bd80(v3, 0xc6d64b84, ((struct class_14667eb80 *)(sub_141ae9450(v23, v24))));
L_1418e80c2:
    v25 = ((char *)((void *)a1)) + 224;
    v26 = *(uint128_t *)v25;
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > 1.1920929e-7f) {
        sub_144fe4690(v3, 0xed184fe9, v25);
    }
    sub_144e4df00(v3, 0x8f43c03f, v1->f0x70_32);
    v29 = a1->f0x118_32;
    a1->f0x118_32 = (v29 & 0xfffff7ff) | (((uint32_t)((v29 >> 10) & 1) - 1) & 0x800);
    local_3ba8 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3b98);
    return;
}

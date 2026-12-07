#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/network/network_140114b70.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/peds/peds_14015c7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/peds/peds_1402252c0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_14031f4e0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_1404331b0.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/vfx/vfx_14066e510.h"
#include "americas/src/sub_story/game/task/ai_140696470.h"
#include "americas/src/sub_story/game/task/ai_1406965c0.h"
#include "americas/src/sub_story/game/system/system_140779280.h"
#include "americas/src/sub_story/game/scene/scene_1407fff00.h"
#include "americas/src/sub_story/game/renderer/renderer_140802d80.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/scene/scene_140a83ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ec80.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/physics/physics_140c14420.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/system/system_141091410.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/renderer/renderer_14134ad30.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ee8b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414c0980.h"
#include "americas/src/sub_story/game/vfx/vfx_1414c10d0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/network/network_1416e7ca0.h"
#include "americas/src/sub_story/game/network/network_14190f810.h"
#include "americas/src/sub_story/game/audio/audio_14199ede0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8570.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc890.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc1600.h"
#include "americas/src/sub_story/game/network/network_141d28760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e70bd0.h"
#include "americas/src/sub_story/game/scene/scene_141fe3fd0.h"
#include "americas/src/sub_story/game/physics/physics_14210f750.h"
#include "americas/src/sub_story/game/physics/physics_14210f780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/animation/animation_142b6e870.h"
#include "americas/src/sub_story/game/scene/scene_142e63320.h"
#include "americas/src/sub_story/game/renderer/renderer_14476cb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14476cc10.h"
#include "americas/src/sub_story/game/renderer/renderer_14476d8f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89be0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f373c0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/script/script_1454a6ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145520130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d15e10.h"

void sub_142e7bef0(void)
{
    struct class_14638d738 *v1;

    v1 = ((struct class_14638d738 *)(*(ptr_u *)&g_1492d7da8));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_1492d7da8 = 0;
    return;
}

void sub_142e7bf20(void)
{
    uint32_t v1;
    uint32_t local_c;

    local_c = 0x3fffff;
    sub_1400bf810(0xc686280b006f6b0, &local_c, 0);
    v1 = local_c;
    if ((~v1 & 0x3fffff) != 0) {
        sub_144e89be0(v1);
    }
    return;
}

void sub_142e7bf60(struct s_142e7bf60_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_142e647f0_0 *v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_142e647f0_0 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 != NULL) {
                sub_142e647f0(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 96);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_142e7bfe0(uint32_t a1, uint32_t a2, void *a3)
{
    if (a2 != 2) {
        *(uint32_u *)a3 = 0;
        return;
    }
    sub_141091660(((struct class_146306520 *)(&g_14abcc4b8)), a3, a1); return;
}

void sub_142e7c010(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_142e7c010_32 *v1;
    struct s_142e7c010_33 *v2;
    uint64_t v3;

    if (a2 == 1) {
        v1 = (struct s_142e7c010_32 *)sub_1450fb340(a1);
        if (v1 != NULL) {
            v2 = (struct s_142e7c010_33 *)v1->f0x20_64;
            if (v2 != NULL) {
                v3 = v2->f0x60_64;
                *(uint64_u *)a3 = v3;
                return;
            }
        }
    }
    v3 = 0;
    *(uint64_u *)a3 = v3;
    return;
}

void sub_142e7c050(struct s_142e7c050_0 *a1, uint8_t a2, uint8_t a3)
{
    a1->f0x2c_8 = (a3 << 1) | a2 | (a1->f0x2c_8 & 0xfc);
    return;
}

uint64_t sub_142e7c070(struct s_142e7c070_0 *a1)
{
    struct s_142e7c070_32 *v1;
    struct s_142e7c070_33 *v2, *v4;
    struct s_142e7c070_34 *v3;
    uint64_t v5, v6, v7;
    bool v8;

    v1 = (struct s_142e7c070_32 *)a1->f0x0_64;
    v2 = (struct s_142e7c070_33 *)a1->f0x8_64;
    v3 = (struct s_142e7c070_34 *)v2->f0x220_64;
    if (v3 != NULL) {
        v3->f0x28_32 = 0xffffffff;
    }
    sub_145d15e10(v2);
    v4 = (struct s_142e7c070_33 *)a1->f0x8_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 0);
        v5 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v4 - v1->f0x58_32) / v1->f0x64_32) << 32;
        v6 = v1->f0x50_64;
        for (;;) {
            v4->f0x0_16 = (uint16_t)(v6 >> 32);
            v7 = atomic_cas64((uint64_t)&v1->f0x50_64, v6, (uint32_t)(v6 + 1) | (((v6 & 0xffff000000000000) | v5) + 0x1000000000000));
            v8 = v6 == v7;
            v3 = (struct s_142e7c070_34 *)(v8 ? v6 : v7);
            if (v6 != v7) {
                v6 = (uint64_t)v3;
            } else {
                break;
            }
        }
    }
    return (uint64_t)v3;
}

uint64_t sub_142e7c110(struct s_142e7c110_0 *a1, uint64_t a2, struct s_142e7c210_1 *a3)
{
    void *v1, *v3, *v6;
    struct s_142e7c110_33 *v2;
    uint8_t v4;
    struct s_142e7c110_34 *v5;
    struct s_142e7c110_35 *v7;
    uint32_t v8;
    uint64_t v9, v10;
    uint128_t local_38;

    v1 = (void *)a1->f0x0_64;
    v2 = ((struct s_14066e510_44 *)(*(ptr_u *)(a1->f0x8_64 + 176)));
    v3 = ((char *)(v1)) + 16;
    v2->f0x48_64 = (uint64_t)a3;
    v4 = (v2->f0x154_8 & 0xfe) | (a3 != NULL);
    v2->f0x154_8 = v4;
    ((void * (*)(FD_ANYARGS))sub_140004b40)(v3, v4);
    sub_14190f810(((struct s_1400095e0_32 *)(*(uint64_u *)&g_149e44ec8)), ((struct s_14190f810_1 *)(a1->f0x8_64)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    sub_142e7c210(v1, a3, ((struct s_142e7c110_32 *)(a1->f0x8_64)));
    v5 = ((struct s_142e7c110_34 *)(*(ptr_u *)(a1->f0x8_64 + 544)));
    if (v5 != NULL) {
        v5->f0x28_32 = 0xffffffff;
    }
    v6 = (void *)a1->f0x10_64;
    if (v6 != NULL) {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = (uint32_t)(((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        *(uint32_u *)v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    v9 = a1->f0x40_64;
    v10 = a1->f0x20_64;
    if (((v10 == 0) | (v9 == 0)) == 0) {
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        v9 = ((fn_t)v9)(v1, a3, v10, a1->f0x28_64, &local_38);
    }
    return v9;
}

void sub_142e7c210(void *a1, struct s_142e7c210_1 *a2, struct s_142e7c210_2 *a3)
{
    struct s_142e7c210_32 *v1;
    struct s_142e7c210_33 *v2;
    void *v3, *v6, *v7, *v10;
    uint32_t v4, v5, v9;
    struct s_142e7c210_35 *v8;
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (struct s_142e7c210_32 *)a3->f0x220_64;
    if (v1 != NULL && v1->f0x18_32 == 1) {
        v2 = (struct s_142e7c210_33 *)sub_1450fb340(v1->f0x10_32);
        if (v2 != NULL) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->class_14633e180__vf60_off1(7, (__clobbered_r8 & 0xffffffffffffff00) | (v2->f0x34_8 & 1), 0);
        }
    }
    sub_1416e7ca0(((struct class_146528e70 *)(sub_1453c0100(a2->f0x9c_32))), ((struct s_14099c8c0_1 *)(a3)));
    a2->f0x34_32 = a2->f0x34_32 | 0x10000004;
    v3 = (void *)a3->f0x250_64;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3)   != 1) {
        v4 = 256;
    } else {
        v5 = *(uint32_u *)(a2->f0x20_64 + 92);
        v6 = (void *)(((char *)(sub_1453c0100(a2->f0x9c_32))) + 16);
        sub_1451d0a60(local_68, v5, *(uint32_u *)&g_14ab5d128);
        sub_144fefc40(v6, *(uint32_u *)local_68, (__clobbered_r8 & 0xffffffffffff0000) | 31);
        v4 = 1024;
    }
    a2->f0x34_32 = (a2->f0x34_32 & 0xfffffaff) | v4;
    a2->f0x32_8 = a2->f0x32_8 | 1;
    v7 = (void *)sub_144e3bfa0(a2);
    v8 = (struct s_142e7c210_35 *)sub_144e8f430(v7, *(uint32_u *)&g_14aae388c);
    if (v8 == NULL) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->class_14633e180__vf63_off1(3);
    } else {
        v9 = v8->f0x8_32;
        if (v9 != 0) {
            v8->f0x8_32 = 0;
        }
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->class_14633e180__vf63_off1(3);
        v8->f0x8_32 = v9;
    }
    if ((a2->f0xa4_32 & 0xfffe) == 0x7ffe) {
        v10 = ((char *)(a1)) + 48;
        sub_140004b40(((struct s_140004b40_0 *)(v10)));
        sub_14128ac60(((struct s_1400016d0_33 *)(a2)), 0, 0);
        sub_144d9dab0(((struct s_140004b40_0 *)(v10)));
    }
    *(ptr_u *)local_68 = local_48;
    *(ptr_u *)&local_68[8] = (void *)sub_142e7c3b0;
    *(ptr_u *)local_48 = a1;
    *(ptr_u *)&local_48[8] = a2;
    *(ptr_u *)&local_48[16] = a3;
    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
    return;
}

void sub_142e7c3b0(struct s_142e7c3b0_0 *a1)
{
    struct s_142e7c3b0_33 *v1, *v49;
    struct s_142e7c3b0_34 *v2;
    int32_t v3;
    uint8_t v4, v27;
    void *v5, *v22, *v28, *v45;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v19, v20, v21, v23, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v42, v43, v44, v46, v51;
    uint64_t v15, v16, v17, v18, v24, v25, v38, v39, v40, v41, v47, v48;
    uint32_t v26;
    struct s_14031f4e0_0 *v50;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    sub_14210f750(((struct s_1402b2330_0 *)(a1->f0x10_64)));
    v1 = (struct s_142e7c3b0_33 *)a1->f0x10_64;
    v2 = (struct s_142e7c3b0_34 *)v1->f0x220_64;
    if (v2 != NULL) {
        if (v2->f0x18_32 == 1) {
            v3 = *(uint32_u *)v2->f0x20_64;
            if (v3 > 2068830077) {
                if (v3 != 2140299271 && v3 != 2068830078) goto L_b13;
            } else if (v3 != 1680648508 && v3 != 1910752426) goto L_b13;
            if (__builtin_expect(!!(*(int32_u *)&g_147ed0800 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_147ed0800);
                if (*(uint32_u *)&g_147ed0800 == -1) {
                    *(uint128_u *)&g_147ed07f0 = 0;
                    sub_1457d8360(((struct s_140058f30_0 *)(&g_147ed07f0)), 84);
                    memcpy(((void *)(*(uint64_u *)&g_147ed07f8)), ((void *)(&g_14638dd00)), 336);
                    *(uint32_u *)&g_147ed07f4 = 84;
                    atexit(sub_142e7c8b0);
                    sub_1455db934(&g_147ed0800);
                }
            }
            v4 = v1->f0x14_32;
            if (v4 == (uint8_t)(*(uint32_u *)&g_147ed07f4 / 3) && v4 >= 2) {
                v5 = (void *)v1->f0x18_64;
                v6 = *(uint128_t *)v5;
                v7 = *(uint128_t *)(((char *)(v5)) + ((uint32_t)((uint64_t)(uint8_t)(v4 - 1) * 5) << 4));
                v8 = v_fsub32x4(v6, v7);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))), v8);
                v12 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), 0x3f800000));
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = 20;
                v16 = 80;
                v17 = (uint64_t)v4 - 1;
                do {
                    v18 = *(uint64_u *)&g_147ed07f8 + v15;
                    v19 = *(uint32_u *)(v18 - 8);
                    v20 = *(uint32_u *)(v18 - 4);
                    v21 = *(uint32_u *)v18;
                    v22 = (void *)(v1->f0x18_64 + v16);
                    v23 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), u128(0x3f800000, 0x0), v_fmuladd32x4(v_fmul32x4(v12, rsqrtps(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v_fadd32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000)))));
                    local_b8 = v23;
                    sub_14507d5e0(v22, 0, &local_b8);
                    v24 = v1->f0x18_64;
                    local_b8 = v23;
                    sub_14507d5e0(((void *)(v24 + v16)), 1, &local_b8);
                    v25 = v1->f0x18_64;
                    local_b8 = v23;
                    sub_14507d5e0(((void *)(v25 + v16)), 2, &local_b8);
                    v15 = v15 + 12;
                    v16 = v16 + 80;
                    v17 = v17 - 1;
                } while (v17 != 0);
            }
        L_b13:
            v26 = *(uint32_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 544) + 32);
            if (v26 == 0xaf5c72d8 || v26 == 0x4bec2bf5 || v26 == 0x3a4888ae) {
                if (*(int32_u *)&g_147ed0818 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_147ed0818);
                    if (__builtin_expect(!!(*(uint32_u *)&g_147ed0818 == -1), 0)) {
                        *(uint128_u *)&g_147ed0808 = 0;
                        sub_1457d8360(((struct s_140058f30_0 *)(&g_147ed0808)), 33);
                        memcpy(((void *)(*(uint64_u *)&g_147ed0810)), ((void *)(&g_14638de50)), 132);
                        *(uint32_u *)&g_147ed080c = 33;
                        atexit(sub_142e7c8f0);
                        sub_1455db934(&g_147ed0818);
                    }
                }
                v27 = v1->f0x14_32;
                if (v27 == (uint8_t)(*(uint32_u *)&g_147ed080c / 3) && v27 >= 2) {
                    v28 = (void *)v1->f0x18_64;
                    v29 = *(uint128_t *)v28;
                    v30 = *(uint128_t *)(((char *)(v28)) + ((uint32_t)((uint64_t)(uint8_t)(v27 - 1) * 5) << 4));
                    v31 = v_fsub32x4(v29, v30);
                    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v34 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))), v31);
                    v35 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v34, v34, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 2, 4, 7), 0x3f800000));
                    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                    v38 = 20;
                    v39 = 80;
                    v40 = (uint64_t)v27 - 1;
                    do {
                        v41 = *(uint64_u *)&g_147ed0810 + v38;
                        v42 = *(uint32_u *)(v41 - 8);
                        v43 = *(uint32_u *)(v41 - 4);
                        v44 = *(uint32_u *)v41;
                        v45 = (void *)(v1->f0x18_64 + v39);
                        v46 = v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), u128(0x3f800000, 0x0), v_fmuladd32x4(v_fmul32x4(v35, rsqrtps(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)))), v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_fadd32x4(v30, v29), u128(0x3f0000003f000000, 0x3f0000003f000000)))));
                        local_b8 = v46;
                        sub_14507d5e0(v45, 0, &local_b8);
                        v47 = v1->f0x18_64;
                        local_b8 = v46;
                        sub_14507d5e0(((void *)(v47 + v39)), 1, &local_b8);
                        v48 = v1->f0x18_64;
                        local_b8 = v46;
                        sub_14507d5e0(((void *)(v48 + v39)), 2, &local_b8);
                        v38 = v38 + 12;
                        v39 = v39 + 80;
                        v40 = v40 - 1;
                    } while (v40 != 0);
                }
            }
        }
    }
    v49 = (struct s_142e7c3b0_33 *)a1->f0x10_64;
    v50 = (struct s_14031f4e0_0 *)a1->f0x8_64;
    v51 = *(uint128_t *)(((char *)((void *)v49)) + 240);
    local_a8 = *(uint128_t *)(((char *)((void *)v49)) + 256);
    local_98 = v51;
    sub_14031f4e0(v50, &local_98, &local_a8);
    return;
}

void sub_142e7c8b0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147ed07f4 = 0;
    v1 = *(uint64_u *)&g_147ed07f8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147ed07f0 = 0;
    *(uint64_u *)&g_147ed07f8 = 0;
    return;
}

void sub_142e7c8f0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147ed080c = 0;
    v1 = *(uint64_u *)&g_147ed0810;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147ed0808 = 0;
    *(uint64_u *)&g_147ed0810 = 0;
    return;
}

void sub_142e7c930(struct s_142e7c930_0 *a1, struct s_142e7c930_1 *a2)
{
    void *v1, *v3, *v8;
    uint64_t v2, v4, v5;
    uint32_t v6, v7, v10;
    v256_t v9;

    if (__builtin_expect(!!(a1->f0x74_32 == 0), 1)) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 128;
    v2 = *(uint64_u *)(a2->f0xb0_64 + 72);
    v3 = v1;
    v4 = 0;
    for (;;) {
        v5 = ((uint64_t)(sub_1421be4e0(*(uint32_u *)(((char *)(v3)) + 48))));
        v6 = a1->f0x74_32;
        if (v5 == v2) break;
        v4 = v4 + 1;
        v3 = ((char *)(v3)) + 64;
        if (v4 >= v6) {
            return;
        }
    }
    v7 = v6 - 1;
    if (v7 != (uint32_t)v4) {
        v8 = ((char *)(v1)) + ((uint64_t)v7 << 6);
        v9 = *(v256_u *)v8;
        *(v256_u *)(((char *)(v3)) + 32) = *(v256_u *)(((char *)(v8)) + 32);
        *(v256_u *)v3 = v9;
    }
    v10 = atomic_add32((uint64_t)&a1->f0x74_32, 0xffffffff);
    return;
}

uint64_t sub_142e7c9c0(uint64_t a1, void *a2, struct s_142e7c9c0_2 *a3)
{
    uint32_t v1, v4, v8, v9, v10, v13, v16, v18, v19, v21, v22, v23, v24, v27, v29, v30, v32, v33, v34,
        v35;
    uint64_t v2, v5, v6, v7;
    int32_t v3;
    uint128_t v11, v12, v15, v26;
    void *v14, *v17, *v20, *v25, *v28, *v31;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
        v2 = ((v1 & 0xf) << 5) + (uint64_t)(v1 >> 4) * 528;
        return v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 528 ? (uint64_t)a2 + v2 + 32 : 0;
    }
    v3 = a3->f0x0_32;
    v4 = a3->f0x4_32;
    v5 = a3->f0x8_64;
    v6 = (((uint64_t)v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = (v7 >> 33) ^ ((v3 == 1 ? v5 : (uint64_t)v4) ^ v7);
    v9 = a1 - 1;
    v10 = v8 >> 7;
    v11 = (uint8_t)v8 & 0x7f;
    v12 = v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    if (v3 != 1) {
        for (;;) {
            v13 = v10 & v9;
            v14 = ((char *)(a2)) + (uint64_t)v13 * 528;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v12));
            if (v16 != 0) {
                v17 = ((char *)(v14)) + 16;
                v18 = (uint16_t)v16;
                do {
                    v19 = ctz32(v18);
                    v20 = ((char *)(v17)) + (v19 << 5);
                    if (*(uint32_u *)v20 == (uint32_t)v3 && *(uint32_u *)(((char *)(v20)) + 4) == v4) {
                        v21 = v13;
                        v22 = v19;
                        goto break_b16;
                    }
                    v23 = (v18 - 1) & v18;
                    v18 = v23;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v1 = (uint32_t)a1 << 4;
                v2 = ((v1 & 0xf) << 5) + (uint64_t)(v1 >> 4) * 528;
                return v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 528 ? (uint64_t)a2 + v2 + 32 : 0;
            }
            v10 = v13 + 1;
        }
    } else {
        for (;;) {
            v24 = v10 & v9;
            v25 = ((char *)(a2)) + (uint64_t)v24 * 528;
            v26 = *(uint128_t *)v25;
            v27 = movemask8x16(v_eq8x16(v26, v12));
            if (v27 != 0) {
                v28 = ((char *)(v25)) + 16;
                v29 = (uint16_t)v27;
                do {
                    v30 = ctz32(v29);
                    v31 = ((char *)(v28)) + (v30 << 5);
                    if (*(uint32_u *)v31 == 1 && *(uint64_u *)(((char *)(v31)) + 8) == v5) {
                        v21 = v24;
                        v22 = v30;
                        goto break_b16;
                    }
                    v32 = (v29 - 1) & v29;
                    v29 = v32;
                } while (v29 != 0);
            }
            if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                v1 = (uint32_t)a1 << 4;
                v2 = ((v1 & 0xf) << 5) + (uint64_t)(v1 >> 4) * 528;
                return v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 528 ? (uint64_t)a2 + v2 + 32 : 0;
            }
            v10 = v24 + 1;
        }
    }
break_b16:
    v33 = (v21 << 4) | v22;
    if (v33 == -1) {
        v1 = (uint32_t)a1 << 4;
        v2 = ((v1 & 0xf) << 5) + (uint64_t)(v1 >> 4) * 528;
        return v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 528 ? (uint64_t)a2 + v2 + 32 : 0;
    }
    v34 = (uint32_t)a1 << 4;
    if (__builtin_expect(!!(v33 == v34), 0)) {
        v1 = v33;
        v2 = ((v1 & 0xf) << 5) + (uint64_t)(v1 >> 4) * 528;
        return v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 528 ? (uint64_t)a2 + v2 + 32 : 0;
    }
    v1 = v33;
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v1 >> 4) * 528 + (v1 & 0xf)))) {
            v2 = ((v1 & 0xf) << 5) + (uint64_t)(v1 >> 4) * 528;
            return v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 528 ? (uint64_t)a2 + v2 + 32 : 0;
        }
        v35 = v1 + 1;
        v1 = v35;
    } while (v34 != v1);
    v1 = v34;
    v2 = ((v1 & 0xf) << 5) + (uint64_t)(v1 >> 4) * 528;
    return v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 528 ? (uint64_t)a2 + v2 + 32 : 0;
}

void sub_142e7cb80(struct s_142e7cb80_0 *a1)
{
    uint32_t v1;
    uint8_t local_48[12];
    uint8_t local_38[8];
    uint8_t local_28[32];

    if (__builtin_expect(!!(a1->f0x20_8 == 0), 0)) {
        *(uint64_u *)local_38 = 2;
        sub_141fe3fd0(((struct s_140001550_33 *)(local_38)));
        *(ptr_u *)local_48 = local_28;
        v1 = *(uint32_u *)&local_38[4];
        *(uint32_u *)&local_48[8] = v1;
        sub_144f373c0(a1, ((struct s_14001b020_1 *)(local_48)));
    }
    return;
}

void *sub_142e7cbd0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 2), 0)) {
        return NULL;
    }
    return *(ptr_u *)(g_14638dff8 + ((uint64_t)a1 << 3));
}

uint64_t sub_142e7cbf0(struct s_1414c0ba0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142e7cbf0_32 *v1;

    v1 = (struct s_142e7cbf0_32 *)sub_1414c0ba0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142e7cc30(v1->f0x0_32, ((void *)(v1->f0x8_64)), a2, a3);
}

uint64_t sub_142e7cc30(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_142e7cc30_32 *v1;

    v1 = (struct s_142e7cc30_32 *)sub_142e7cc60(a1, a2, a3);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142b77b40(v1->f0x0_32, ((void *)(v1->f0x8_64)), a4);
}

void *sub_142e7cc60(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14, v15, v16;
    uint64_t v2;
    uint128_t v4, v8;
    void *v7, *v10;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
        v2 = (v1 & 0xf) * 24 + (uint64_t)(v1 >> 4) * 400;
        return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 400 ? (uint64_t)a2 + v2 + 24 : 0);
    }
    v3 = a1 - 1;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = a3 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(a2)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 24) != a3) goto continue_142e7ccb7;
                v13 = v12 | (v6 << 4);
                if (v13 == -1) {
                    v1 = (uint32_t)a1 << 4;
                    v2 = (v1 & 0xf) * 24 + (uint64_t)(v1 >> 4) * 400;
                    return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 400 ? (uint64_t)a2 + v2 + 24 : 0);
                }
                v14 = (uint32_t)a1 << 4;
                if (__builtin_expect(!!(v13 == v14), 0)) {
                    v1 = v13;
                    v2 = (v1 & 0xf) * 24 + (uint64_t)(v1 >> 4) * 400;
                    return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 400 ? (uint64_t)a2 + v2 + 24 : 0);
                }
                v1 = v13;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf)))) {
                        v2 = (v1 & 0xf) * 24 + (uint64_t)(v1 >> 4) * 400;
                        return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 400 ? (uint64_t)a2 + v2 + 24 : 0);
                    }
                    v15 = v1 + 1;
                    v1 = v15;
                } while (v14 != v1);
                v1 = v14;
                v2 = (v1 & 0xf) * 24 + (uint64_t)(v1 >> 4) * 400;
                return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 400 ? (uint64_t)a2 + v2 + 24 : 0);
            continue_142e7ccb7:
                v16 = (v11 - 1) & v11;
                v11 = v16;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    v1 = (uint32_t)a1 << 4;
    v2 = (v1 & 0xf) * 24 + (uint64_t)(v1 >> 4) * 400;
    return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 400 ? (uint64_t)a2 + v2 + 24 : 0);
}

uint64_t sub_142e7cd60(struct s_142e7cd60_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_142e7cbf0(((struct s_14015fef0_0 *)(a1)), a2, a3);
    if (v1 == 0) {
        return 0;
    }
    return ((uint64_t)(sub_1414c10d0(a1->f0x0_32, ((void *)(a1->f0x8_64)), v1)));
}

void sub_142e7cd90(struct s_1414c0ba0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_142e7cd90_32 *v1;
    struct s_142e7cd90_33 *v2;
    uint32_t v3, v5, v6, v7, v13;
    void *v4;
    uint64_t v8, v9, v10, v11;
    struct s_142e7c050_0 *v12;
    bool v14;

    v1 = (struct s_142e7cd90_32 *)sub_1414c0ba0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142e7cd90_33 *)sub_142e7cc60(v1->f0x0_32, ((void *)(v1->f0x8_64)), a2);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x0_32;
    v4 = (void *)v2->f0x8_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 272;
    v9 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
    if (v9 == v8) {
        return;
    }
    v10 = v8 + 16;
    v11 = v9 + 16;
    do {
        v12 = (struct s_142e7c050_0 *)sub_1414c0c60(((struct s_140003fc0_0 *)(a1)), *(uint64_u *)(((char *)(v4)) + v11 + 8));
        sub_142e7c050(v12, a3, a4);
        if (v6 == v5) {
            v13 = v5;
            goto continue_b18;
        }
        v13 = v6 + 1;
        for (;;) {
            v14 = v13 == v5;
            if (v13 >= v5) {
                if (v14) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) goto continue_b18;
            v13 = v13 + 1;
        }
        v13 = v5;
    continue_b18:
        v11 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4) + 16;
        v6 = v13;
    } while (v11 != v10);
    return;
}

void sub_142e7ced0(struct s_142e7ced0_0 *a1)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;
    struct s_142e7ced0_32 *v6;
    struct s_142e7ced0_33 *v7;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = ((char *)((void *)a1)) + 8;
    v4 = (uint64_t)v1 << 3;
    v5 = 0;
    do {
        v6 = ((struct s_14098c0e0_32 *)(*(ptr_u *)(((char *)(v2)) + v5)));
        if (v6->f0x10_32 != 1) goto continue_b5;
        v7 = (struct s_142e7ced0_33 *)sub_1400bf810(v6->f0x18_64, 0, 0);
        if (v7 != NULL) {
            v7->f0x9b_8 = v7->f0x9b_8 & 0xfb;
        }
    continue_b5:
        v5 = v5 + 8;
    } while (v4 != v5);
    if (a1->f0xc_32 != 0) {
        sub_142e7bf60(((struct s_140003fc0_0 *)(v3))); return;
    }
    return;
}

void sub_142e7cf50(void)
{
    sub_142e7ced0(((struct s_141adc890_0 *)(&g_148fe0d90)));
    sub_142e7ced0(((struct s_141adc890_0 *)(&g_148fe0dd0)));
    sub_142e7ced0(((struct s_141adc890_0 *)(&g_148fe0e10))); return;
}

void sub_142e7cf80(void)
{
    struct s_142e643b0_0 *v1;

    v1 = ((struct s_140a4e3c0_0 *)(*(ptr_u *)&g_147ed0660));
    if (v1 != NULL) {
        sub_142e643b0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    *(uint64_u *)&g_147ed0660 = 0;
    return;
}

void sub_142e7cfc0(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_147ed0668;
    if (v1 != NULL) {
        sub_144fefc30(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    }
    *(uint64_u *)&g_147ed0668 = 0;
    return;
}

void *sub_142e7d000(void)
{
    return *(ptr_u *)&g_147ed0668;
}

struct s_142e7d010_0 *sub_142e7d010(struct s_142e7d010_0 *a1, struct s_142e7d010_1 *a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_142e7d010_33 *v3;

    a1->f0x20_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x28_64 = a3;
    v1 = *(uint64_u *)(a2->f0xb0_64 + 72);
    a1->f0x30_32 = 0x1ffff;
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0x30_32 = v2;
    return a1;
}

struct s_142e7d080_0 *sub_142e7d080(struct s_142e7d080_0 *a1, struct s_142e7d080_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_142e7d080_33 *v4;

    v1 = a6;
    *(uint128_t *)a1 = v_shuffle32x4(*(uint128_t *)a3, (uint128_t)a5, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)v1, 0, 1, 2, 4);
    a1->f0x20_32 = 0x41400000;
    a1->f0x28_64 = 0;
    v2 = *(uint64_u *)(a2->f0xb0_64 + 72);
    a1->f0x30_32 = 0x1ffff;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    a1->f0x30_32 = v3;
    return a1;
}

void sub_142e7d100(struct s_142e7d100_0 *a1, uint64_t a2)
{
    struct s_142e7d100_32 *v1;
    uint32_t v2;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x30_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    return;
}

uint64_t sub_142e7d140(struct s_142e7d1c0_0 *a1, struct s_140696c40_0 *a2, uint64_t a3)
{
    return sub_142e7d150(a1, a2, a3);
}

uint64_t sub_142e7d150(struct s_142e7d1c0_0 *a1, struct s_140696c40_0 *a2, uint64_t a3)
{
    uint64_t local_58;

    if ((a3 & 0xff000000000000) == 0x1000000000000) {
        sub_140696c40(a2, ((struct s_140696c40_1 *)(&local_58)), a3, a3 >> 32);
        a3 = local_58;
    }
    sub_142e7d010(((struct s_141d28760_0 *)(&local_58)), a2, a3);
    return sub_142e7d1c0(a1, ((struct s_140052c00_37 *)(&local_58)));
}

uint64_t sub_142e7d1c0(struct s_142e7d1c0_0 *a1, struct s_142e7d1c0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    bool v4;
    v256_t v6;
    void *v7;

    v1 = a1->f0x70_32;
    v2 = a1->f0x74_32;
    for (;;) {
        if ((uint32_t)v2 == v1) break;
        v3 = atomic_cas32((uint64_t)&a1->f0x74_32, (uint32_t)v2, (uint32_t)(v2 + 1));
        v4 = (uint32_t)v2 == v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 == v3) {
            v6 = *(v256_u *)a2;
            v2 = (uint64_t)(uint32_t)v5 << 6;
            v7 = ((char *)((void *)a1)) + v2;
            *(v256_u *)(((char *)(v7)) + 144) = *(v256_u *)(((char *)((void *)a2)) + 16);
            *(v256_u *)(((char *)(v7)) + 128) = v6;
            *(uint32_u *)(((char *)(v7)) + 176) = a2->f0x30_32;
            break;
        }
        v2 = v5;
    }
    return v2;
}

void sub_142e7d210(struct s_142e7d210_0 *a1)
{
    struct s_14015fef0_0 *v1;
    uint32_t v2, v9;
    void *v3, *v4, *v7, *v8, *v11, *v13, *v14;
    uint64_t v5, v6, v10, v12, v16, v17;
    struct s_142e7d210_32 *v15;
    uint64_t local_48;

    sub_142e7cf50();
    v1 = (struct s_14015fef0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_14015fef0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    sub_142e7bef0();
    sub_142e7cf80();
    sub_142e7cfc0();
    v2 = *(uint32_u *)&g_149df79b4;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_149df79b8;
        v4 = v3;
        v5 = (uint64_t)v2 << 3;
        while (*(uint64_u *)v4 != (uint64_t)sub_1413d51e0) {
            if (v5 == 8) goto L_b10;
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        }
        v6 = v2 - 1;
        v7 = ((char *)(v3)) + (v6 << 3);
        if (v7 != v4) {
            *(uint64_u *)v4 = *(uint64_u *)v7;
            v6 = *(uint32_u *)&g_149df79b4 - 1;
        }
        *(uint32_u *)&g_149df79b4 = v6;
    }
L_b10:
    v8 = (void *)a1->f0x588_64;
    v9 = a1->f0x580_32;
    if (v9 != 0) {
        local_48 = (uint64_t)a1;
        v10 = (uint64_t)v9 * 272 + (uint64_t)v8;
        v11 = ((char *)(v8)) + 24;
        do {
            v12 = 0;
            v13 = v11;
            do {
                v14 = ((char *)(v8)) + v12;
                if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b20;
                *(uint8_t *)v14 = 128;
                v15 = ((struct s_141cc1600_0 *)(*(ptr_u *)v13));
                if (v15 == NULL) goto continue_b20;
                v16 = v15->f0x2c8_64;
                if (v16 != 0) {
                    ((fn_t)v16)(((uint64_t)v15 + 375) & 0xfffffffffffffff0);
                }
                v17 = v15->f0x160_64;
                if (v17 != 0) {
                    ((fn_t)v17)(((uint64_t)v15 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 208);
            continue_b20:
                v12 = v12 + 1;
                v13 = ((char *)(v13)) + 16;
            } while (v12 != 16);
            v8 = ((char *)(v8)) + 272;
            v11 = ((char *)(v11)) + 272;
        } while ((uint64_t)v8 != v10);
        v8 = (void *)a1->f0x588_64;
    }
    a1->f0x584_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0x580_32 = 0;
    a1->f0x588_64 = 0;
    a1->f0x74_32 = 0;
    a1->f0x70_32 = 20;
    sub_1426991a0(((struct s_1402ac110_0 *)(((char *)((void *)a1)) + 80))); return;
}

void sub_142e7d3b0(void)
{
    struct s_142e7d210_0 *v1;

    v1 = ((struct s_142e7d210_0 *)(*(ptr_u *)&g_14ab6c900));
    if (v1 != NULL) {
        sub_142e7d210(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
    }
    *(uint64_u *)&g_14ab6c900 = 0;
    sub_14476cb40(); return;
}

void sub_142e7d3f0(struct s_142e7d3f0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    a1->f0xc_32 = v1;
    a1->f0x8_32 = ~v1 & 1;
    return;
}

uint64_t sub_142e7d400(uint128_t a1)
{
    void *v1, *v2;
    struct s_142e7d400_36 *v3;
    uint64_t v4;
    uint8_t v5, v6;
    struct s_142e7d400_37 *v7;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        local_38 = 0;
    } else {
        local_28 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_28, &local_38);
    }
    *(uint128_t *)&g_149e44ed0 = local_38;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v5 = v3->f0x8_8;
        v4 = *(uint64_u *)v2 + 4824;
        if (((*(uint8_t *)v4 & 6) | v5) != 0) {
            v6 = v5;
        } else {
            sub_1455db994();
            v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v6 = v7->f0x8_8;
        }
        if (v6 == 0) {
            sub_1455db994();
        }
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    }
    if (__builtin_expect(!!((*(uint8_t *)v4 & 6) == 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14476cc10)(((struct s_14025e1e0_0 *)(*(uint64_u *)&g_149e44ec8)), a1)));
}

void sub_142e7d530(struct s_142e7d550_0 *a1)
{
    sub_142e7d550(a1);
    sub_140c14420(); return;
}

void sub_142e7d550(struct s_142e7d550_0 *a1)
{
    void *v1, *v2;
    uint128_t v3, v4;
    uint32_t v5, v7, v8, v9, v18;
    uint64_t v6, v10, v15, v16;
    struct s_142e7d550_32 *v11;
    struct s_142e7d550_33 *v12;
    struct s_142e7d550_35 *v13;
    struct s_142e7d550_36 *v14;
    struct s_142e7d550_37 *v17;
    struct class_1462b03e0 *v19;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[176];

    if (a1->f0x74_32 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 128;
    do {
        v2 = ((char *)(v1)) + ((uint64_t)a1->f0x74_32 << 6);
        v3 = *(uint128_t *)(((char *)(v2)) - 64);
        v4 = *(uint128_t *)(((char *)(v2)) - 48);
        v5 = *(uint32_u *)(((char *)(v2)) - 32);
        v6 = *(uint64_u *)(((char *)(v2)) - 24);
        v7 = *(uint32_u *)(((char *)(v2)) - 16);
        v8 = a1->f0x74_32 - 1;
        if (a1->f0x74_32 < v8) {
            v9 = a1->f0x74_32;
            if (v9 != v8) {
                v10 = ((uint64_t)v8 << 6) + (uint64_t)v1;
                v11 = ((struct s_141d28760_0 *)(((char *)(v1)) + ((uint64_t)v9 << 6)));
                do {
                    *(v256_u *)v11 = v256(0, 0, 0, 0);
                    v11->f0x20_32 = 0;
                    v11->f0x28_64 = 0;
                    v11->f0x30_32 = 0x1ffff;
                    v11 = ((struct s_141d28760_0 *)(((char *)((void *)v11)) + 64));
                } while ((uint64_t)v11 != v10);
            }
        }
        a1->f0x74_32 = v8;
        v12 = (struct s_142e7d550_33 *)sub_1421be4e0(v7);
        if (v12 == NULL) continue;
        v13 = ((struct s_1402b2330_0 *)(*(ptr_u *)(((char *)(sub_1453c0100(v12->f0x9c_32))) + 24)));
        v14 = (struct s_142e7d550_36 *)v13->f0x220_64;
        if (v14 == NULL) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v15);
            v16 = (uint32_t)v15;
        } else {
            v17 = (struct s_142e7d550_37 *)v14->f0x20_64;
            v18 = v17->f0x4_32;
            if (v18 != 0) {
                v16 = v18;
            } else {
                v16 = v17->f0x0_32;
            }
        }
        v19 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146245740 *)((struct class_146245740 *)local_138))->ctor(v13->f0x1ba_16, v16);
        v19->vt->vf1(v19, local_138, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_138))->dtor();
        if ((uint8_t)(v6 >> 48) == 0) {
            local_148 = v4;
            local_158 = v3;
            sub_1407fff00(((struct s_1400aec80_0 *)(a1)), v13, &local_158, &local_148, (uint32_t)(v3 >> 96), (uint32_t)(v4 >> 96), v5, 1);
        } else {
            local_168 = 0;
            sub_140802d80(((struct s_1400aec80_0 *)(a1)), v13, v6, &local_168, 1);
        }
    } while (a1->f0x74_32 != 0);
    return;
}

void sub_142e7d760(uint32_t a1, void *a2, void *a3)
{
    uint128_t v1;
    struct s_142e7d760_32 *v2;
    uint8_t local_d8[201];

    if (__builtin_expect(!!(a1 == 1), 0)) {
        v1 = *(uint128_t *)a3;
        v2 = ((struct s_1404331c0_32 *)(*(ptr_u *)&g_14a9b33c0));
        *(uint128_t *)&local_d8[96] = 0;
        *(uint32_u *)&local_d8[148] = 0xffffffff;
        *(uint64_u *)&local_d8[192] = 0;
        *(uint8_t *)&local_d8[200] = 1;
        *(v256_u *)&local_d8[16] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
        *(uint128_t *)local_d8 = *(uint128_t *)a2;
        *(uint64_u *)&local_d8[32] = 0;
        *(uint64_u *)&local_d8[40] = 0x3f800000;
        *(uint128_t *)&local_d8[64] = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_d8[80] = 0;
        *(uint64_u *)&local_d8[112] = 0x1ffff0001ffff;
        *(uint32_u *)&local_d8[120] = 0x1ffff;
        *(uint64_u *)&local_d8[128] = 0xffffffff00000000;
        *(uint64_u *)&local_d8[136] = v2->f0x2b0_64;
        *(uint32_u *)&local_d8[144] = 0;
        *(uint64_u *)&local_d8[152] = 0x3f80000000000000;
        *(uint32_u *)&local_d8[160] = 4;
        *(uint64_u *)&local_d8[164] = 0;
        *(uint32_u *)&local_d8[172] = 0x59ec2e25;
        *(uint128_t *)&local_d8[176] = 0;
        *(uint32_u *)&local_d8[191] = 0;
        sub_140b6ec80(((struct s_140b6b6e0_32 *)(local_d8)));
    }
    return;
}

uint64_t sub_142e7d870(void *a1, struct s_142e7d870_1 *a2, struct s_142e7d870_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_142e7d870_34 *v1;
    uint8_t v2;
    float v3, v4, v44, v46, v53;
    uint32_t v5, v8, v16, v17, v18;
    uint64_t v6, v7, v9, v10, v12, v13, v14, v24, v25, v26, v31, v34, v36, v37, v47;
    struct s_142e7d870_32 *v11;
    uint16_t v15, v33;
    v256_t v19, v20, v21, v22, v23, v27, v28, v29;
    struct s_142e7d870_2 *v30, *v32;
    bool v35, v45, v54;
    struct s_142e7d870_37 *v38;
    uint128_t v39, v41, v42, v48, v50, v51, v55;
    void *v40, *v52;
    struct s_142e7d870_38 *v43;
    struct s_142e7d870_39 *v49;
    uint8_t local_1e8[220];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[32];
    uint8_t local_c8[56];
    uint8_t local_90[8];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    if ((a3->f0x14_8 & 0xfe) == 0) {
        v1 = NULL;
    } else {
        sub_14210f780(a3, local_c8, a4);
        v2 = a3->f0x70_8;
        *(uint32_u *)&local_c8[48] = 0;
        *(ptr_u *)&local_e8[24] = a1;
        if (v2 == 3 && a3->f0x90_8 == 3) {
            *(uint32_u *)&local_c8[48] = as_f32(a3->f0x88_32 ^ 0x80000000) == a3->f0x68_f32;
        }
        v3 = a3->f0xa0_f32;
        sub_140696c40(a3, ((struct s_140696c40_1 *)(local_1e8)), a4, 0);
        v4 = *(float_u *)local_1e8;
        local_108 = *(uint128_t *)local_c8;
        sub_1419f8570(a3, &local_108);
        v5 = a3->f0x44_32;
        *(ptr_u *)&local_c8[40] = a3;
        v6 = (uint64_t)v5 & 0xff;
        if (v6 == 0) {
            if (v5 == 0) {
                v7 = (uint64_t)local_1e8;
                v8 = 0;
                v9 = 0;
                goto L_b23;
            }
            *(ptr_u *)&local_c8[32] = a2;
            v7 = (uint64_t)local_1e8;
            v9 = 0;
        } else {
            v10 = (uint32_t)v6 * 304;
            *(ptr_u *)&local_c8[32] = a2;
            __chkstk();
            v7 = (uint64_t)local_1e8 - v10;
            v9 = v7;
        }
        v11 = (struct s_142e7d870_32 *)a3->f0x48_64;
        v12 = a4 & 0xff000000000000;
        *(ptr_u *)&local_c8[24] = ((char *)((void *)v11)) + (uint64_t)v5 * 288;
        *(uint64_u *)&local_e8[16] = (((uint64_t)!((a4 >> 56) & 1) << 32) | (uint32_t)a4) + 0x100000000;
        *(uint32_u *)&local_c8[52] = 1 - (uint32_t)(uint8_t)(a4 >> 32);
        v8 = 0;
        do {
            v13 = v11->f0xe0_64;
            *(uint64_u *)local_90 = v13;
            if (v12 != 0x3000000000000 || v11->f0xf0_64 != *(uint64_u *)&local_e8[16]) {
                ((void (*)(FD_ANYARGS))sub_14476d8f0)(local_90, v4, v3,   &v14);
                v15 = v14;
            } else {
                v16 = *(uint32_u *)&local_c8[52];
                if ((uint16_t)v16 == (uint16_t)(v13 >> 32)) {
                    v15 = v16;
                } else {
                    v17 = *(uint32_u *)&local_c8[52];
                    *(uint32_u *)local_90 = 0;
                    *(uint16_u *)&local_90[6] = 2;
                    v15 = v17;
                }
            }
            if (__builtin_expect(!!(*(uint8_t *)&local_c8[48] != 0), 1)) {
                sub_140696c40(((struct s_1402b2330_0 *)(*(uint64_u *)&local_c8[40])), ((struct s_140696c40_1 *)(local_90)), v13, v15);
            }
            v18 = v11->f0xdc_32;
            if ((v18 >> 8) & 1) goto continue_b21;
            v19 = *(v256_u *)(((char *)((void *)v11)) + 96);
            v20 = *(v256_u *)(((char *)((void *)v11)) + 128);
            v21 = *(v256_u *)(((char *)((void *)v11)) + 160);
            *(v256_u *)&local_1e8[188] = *(v256_u *)(((char *)((void *)v11)) + 188);
            *(v256_u *)&local_1e8[160] = v21;
            *(v256_u *)&local_1e8[128] = v20;
            *(v256_u *)&local_1e8[96] = v19;
            if (__builtin_expect(!!(v9 != 0), 0)) {
                v22 = *(v256_u *)v11;
                v23 = *(v256_u *)(((char *)((void *)v11)) + 32);
                v24 = v11->f0xf0_64;
                v25 = *(uint64_u *)local_90;
                v26 = v9 + (uint64_t)v8 * 304;
                *(v256_u *)(v26 + 64) = *(v256_u *)(((char *)((void *)v11)) + 64);
                *(v256_u *)(v26 + 32) = v23;
                *(v256_u *)v26 = v22;
                v27 = *(v256_u *)&local_1e8[96];
                v28 = *(v256_u *)&local_1e8[128];
                v29 = *(v256_u *)&local_1e8[188];
                *(v256_u *)(v26 + 160) = *(v256_u *)&local_1e8[160];
                *(v256_u *)(v26 + 96) = v27;
                *(v256_u *)(v26 + 128) = v28;
                *(v256_u *)(v26 + 188) = v29;
                *(uint32_u *)(v26 + 220) = v18;
                *(uint64_u *)(v26 + 224) = v25;
                *(uint64_u *)(v26 + 232) = 0;
                *(uint64_u *)(v26 + 240) = v24;
                *(uint32_u *)(v26 + 248) = 0xbf800000;
                *(uint16_u *)(v26 + 252) = 0xffff;
                *(uint64_u *)(v26 + 256) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)(v26 + 256))) + 8) = 0x7f7fffff7f7fffff;
                *(uint32_u *)(v26 + 272) = 0;
                *(uint8_t *)(v26 + 276) = 0;
                *(uint16_u *)(v26 + 288) = v15;
            }
            v8 = v8 + 1;
        continue_b21:
            v11 = ((struct s_1400aff80_0 *)(((char *)((void *)v11)) + 288));
        } while ((uint64_t)v11 != *(uint64_u *)&local_c8[24]);
        a3 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_c8[40]));
        a2 = ((struct s_140001440_32 *)(*(ptr_u *)&local_c8[32]));
    L_b23:
        a3->f0x44_32 = 0;
        sub_1402b3480(a3->f0x54_32, ((void *)(a3->f0x58_64)));
        a3->f0x54_32 = 0;
        v1 = ((struct s_1402b2330_0 *)(*(ptr_u *)(((char *)(sub_1453c0100(a2->f0x9c_32))) + 24)));
        sub_141e70bd0(v1, a3);
        v30 = (struct s_142e7d870_2 *)a3->f0x238_64;
        v31 = v8;
        v32 = v30 == NULL ? a3 : v30;
        v1->f0x238_64 = (uint64_t)v32;
        a3->f0x240_64 = (uint64_t)v1;
        v33 = atomic_add16((uint64_t)&v32->f0x2a0_16, 1);
        v34 = *(uint64_u *)(v1->f0xb0_64 + 72) + 148;
        *(uint8_t *)v34 = *(uint8_t *)v34 | 0x80;
        a3->f0x2a2_8 = a3->f0x2a2_8 | 0x20;
        *(uint128_t *)local_1e8 = 0;
        *(uint16_u *)&local_1e8[16] = 0;
        sub_140a83ca0(a3, (__clobbered_rdx & 0xffffffffffff0000) | 1, ((struct s_140a83ca0_2 *)(local_1e8)), 0.0);
        v35 = v8 == 0;
        if (!v35) {
            v36 = v9;
            v37 = v31 * 304;
            do {
                if (*(uint16_u *)(v36 + 288) == 0 && (*(uint8_t *)(v36 + 221) & 1) == 0) {
                    sub_1413ee8b0(((struct s_1402b2330_0 *)(*(uint64_u *)&local_c8[40])), local_1e8, ((struct s_1413ee8b0_2 *)(v36)));
                }
                v36 = v36 + 304;
                v37 = v37 - 304;
            } while (v37 != 0);
        }
        v38 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_c8[40]));
        v39 = ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.05f) & (uint128_t)as_u32(v4);
        sub_140696470(v38, 1, v39, v38->f0xe4_32);
        v38->f0xa8_f32 = f32_max_x86(v38->f0xa8_f32 - f32_max_x86(v3 - as_f32((uint32_t)v39), 0.0f), 0.0f);
        v40 = (void *)(v38->f0x18_64 + ((uint32_t)((uint64_t)(uint8_t)(v38->f0x14_32 - 1) * 5) << 4));
        if (*(uint8_t *)(((char *)(v40)) + 64) == 0) {
            v41 = *(uint128_t *)local_c8;
            v42 = v_fsub32x4(v41, *(uint128_u *)v40);
            *(uint128_t *)local_1e8 = v41;
            sub_14507d5e0(v40, 0, local_1e8);
            *(uint128_t *)local_1e8 = v_fadd32x4(v42, *(uint128_u *)(((char *)(v40)) + 16));
            sub_14507d5e0(v40, 1, local_1e8);
        }
        sub_14517f390(v38);
        sub_1402b3f60(v38, 1);
        v43 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_e8[24]));
        sub_1402b24e0(v38, v43->f0x8_32);
        v44 = v38->f0xa0_f32;
        v45 = f32_unordered(v44, 0.0f);
        if (!f32_lessgreater(v44, 0.0f) && !v45 && v38->f0x238_64 != 0) {
            v38->f0x2a2_8 = v38->f0x2a2_8 | 8;
        }
        v1->f0x2a2_8 = v1->f0x2a2_8 | 0x20;
        v46 = v3 - v4;
        *(uint128_t *)local_1e8 = 0;
        *(uint16_u *)&local_1e8[16] = 0;
        sub_140a83ca0(v1, 0, ((struct s_140a83ca0_2 *)(local_1e8)), 0.0);
        if (!v35) {
            v47 = v31 * 304;
            do {
                if (*(uint16_u *)(v9 + 288) == 1 && (*(uint8_t *)(v9 + 221) & 1) == 0) {
                    sub_1413ee8b0(v1, local_1e8, ((struct s_1413ee8b0_2 *)(v9)));
                }
                v9 = v9 + 304;
                v47 = v47 - 304;
            } while (v47 != 0);
        }
        v48 = ~(uint128_t)(uint32_t)-(int32_t)(v46 < 0.05f) & (uint128_t)as_u32(v46);
        sub_140696470(v1, 0, v48, v38->f0xe4_32);
        v1->f0xa8_f32 = f32_max_x86(v1->f0xa8_f32 - f32_max_x86(v3 - as_f32((uint32_t)v48), 0.0f), 0.0f);
        v49 = (struct s_142e7d870_39 *)v1->f0x18_64;
        if (v49->f0x40_8 == 0) {
            v50 = *(uint128_t *)local_c8;
            v51 = v_fsub32x4(v50, *(uint128_u *)v49);
            *(uint128_t *)local_1e8 = v50;
            sub_14507d5e0(v49, 0, local_1e8);
            *(uint128_t *)local_1e8 = v_fadd32x4(v51, *(uint128_u *)(((char *)((void *)v49)) + 16));
            sub_14507d5e0(v49, 1, local_1e8);
        }
        v52 = (void *)a5;
        sub_14517f390(v1);
        sub_1402b3f60(v1, 1);
        sub_1402b24e0(v1, v43->f0x8_32);
        v53 = v1->f0xa0_f32;
        v54 = f32_unordered(v53, 0.0f);
        if (!f32_lessgreater(v53, 0.0f) && !v54 && v1->f0x238_64 != 0) {
            v1->f0x2a2_8 = v1->f0x2a2_8 | 8;
        }
        *(float_u *)(v7 - 16) = v3;
        sub_142e7e0a0(((struct s_14013ffb0_0 *)(v43)), v38, v1, v4, __unset(stack_28));
        v55 = *(uint128_t *)v52;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v55, 0)) & 7) != 0) {
            local_f8 = v55;
            sub_1408002a0(v38, &local_f8, 0x100003f800000);
            *(uint128_t *)local_e8 = *(uint128_t *)v52;
            sub_1408002a0(v1, local_e8, 0x1000000000000);
        }
    }
    return (uint64_t)v1;
}

void sub_142e7e0a0(struct s_142e7e0a0_0 *a1, struct s_142e7e0a0_1 *a2, struct s_142e7e0a0_2 *a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    struct s_142e7e0a0_32 *v3;
    uint64_t v4, v5, v6, v7, v8;
    uint64_t local_70;

    v1 = a1->f0x74_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a5;
    v3 = ((struct s_140eac580_39 *)(((char *)((void *)a1)) + 128));
    v4 = (uint64_t)v1 << 6;
    for (;;) {
        v5 = v3->f0x28_64;
        local_70 = v5;
        v6 = ((uint64_t)(sub_1421be4e0(v3->f0x30_32)));
        if (v6 == *(uint64_u *)(a2->f0xb0_64 + 72)) {
            if (__builtin_expect(!!((uint8_t)(v5 >> 48) == 2), 1)) {
                ((void (*)(FD_ANYARGS))sub_14476d8f0)(&local_70, a4, v2,   &v7);
                if (__builtin_expect(!!((uint16_t)v7 == 1), 0)) {
                    sub_142e7d100(v3, *(uint64_u *)(a3->f0xb0_64 + 72));
                }
                v3->f0x28_64 = local_70;
            } else if ((uint8_t)(v5 >> 48) == 3) {
                if (sub_14158bcf0(a3->f0x44_32, ((void *)(a3->f0x48_64)), ((uint32_t)v5 | ((uint64_t)!((v5 >> 56) & 1) << 32)) + 0x100000000) != 0) {
                    sub_142e7d100(v3, *(uint64_u *)(a3->f0xb0_64 + 72));
                }
            }
        }
        v3 = ((struct s_140eac580_39 *)(((char *)((void *)v3)) + 64));
        v8 = v4 - 64;
        if (v4 == 64) break;
        v4 = v8;
    }
    return;
}

void sub_142e7e1e0(void)
{
    struct s_142e7e1e0_32 *v1;
    uint32_t v2, v5, v6, v7, v9, v10, v11, v12, v14, v19, v24, v28, v31, v32, v33, v35, v36, v37, v38,
        v39, v40, v41, v44, v49, v51, v54, v56;
    uint64_t v3, v8, v16, v21, v23, v29, v46, v50, v55;
    void *v4, *v15, *v17, *v18, *v20, *v30, *v34, *v45, *v47;
    struct s_142e7e1e0_33 *v13;
    struct s_142e7e1e0_36 *v22;
    bool v25, v57;
    struct s_142e7e1e0_34 *v26;
    struct s_142e7e1e0_35 *v27;
    struct s_144f373c0_0 *v42;
    struct s_142e7e1e0_37 *v43;
    struct s_142e7e1e0_38 *v48;
    struct s_142e7e1e0_39 *v52;
    struct s_144f373c0_0 *v53;
    struct s_142e7e1e0_40 *v58;
    uint8_t local_88[12];
    uint8_t local_78[8];
    uint8_t local_68[40];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147ed05a8)));
    v1 = ((struct s_1401da720_32 *)(*(ptr_u *)&g_1499ab030));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) goto L_b14;
            v3 = v6;
        }
    }
    v8 = v1->f0x0_64 + 16;
    v7 = v1->f0x8_32;
    while ((uint32_t)v3 != v2) {
        prefetch_nta(v8 + v7 * (uint32_t)v3);
        v9 = v3 + 1;
        v10 = v2 > v9 ? v2 : v9;
        v11 = v10 - 1;
        for (;;) {
            if (v11 == (uint32_t)v3) {
                v3 = v10;
                break;
            }
            v12 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v12;
                break;
            }
            v3 = v12;
        }
    }
L_b14:
    prefetch_nta(*(uint64_u *)*(uint64_u *)&g_14ab6c900);
    v13 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab7ee48));
    v14 = v13->f0x0_32;
    v15 = (void *)v13->f0x8_64;
    if (v14 == 0) {
        v16 = 0;
    } else {
        v17 = v15;
        v16 = 0;
        for (;;) {
            if ((~*(uint32_u *)v17 & 0x3fffff) != 0) break;
            v16 = v16 + 1;
            if (v14 == v16) goto L_b20;
            v17 = ((char *)(v17)) + 24;
        }
    }
    if ((uint32_t)v16 != v14) {
        for (;;) {
            v18 = ((char *)(v15)) + (uint64_t)(uint32_t)v16 * 24;
            v19 = *(uint32_u *)(((char *)(v18)) + 12);
            if (v19 != 0) {
                v20 = *(ptr_u *)(((char *)(v18)) + 16);
                v21 = 0;
                do {
                    v22 = ((struct s_1401648f0_32 *)(*(ptr_u *)(((char *)(v20)) + (v21 << 3))));
                    if (v22 == NULL) goto continue_142e7e35e;
                    v23 = v22->f0x110_64;
                    if (v23 != 0) {
                        prefetch_nta(v23);
                    }
                continue_142e7e35e:
                    v21 = v21 + 1;
                } while (v19 != v21);
            }
            for (;;) {
                v24 = (uint32_t)v16 + 1;
                v25 = v24 == v14;
                if (v24 >= v14) {
                    if (v25) goto L_b20;
                    v16 = v24;
                } else {
                    if ((~*(uint32_u *)(((char *)(v15)) + (uint64_t)v24 * 24) & 0x3fffff) != 0) break;
                    v16 = v24;
                }
            }
            v16 = v24;
        }
    }
L_b20:
    v26 = ((struct s_140384c90_32 *)(*(ptr_u *)&g_1492d7da8));
    sub_145520130(v26->f0x1c_32, ((void *)(v26->f0x20_64)));
    *(uint64_u *)local_78 = 2;
    sub_141fe3fd0(((struct s_140001550_33 *)(local_78)));
    v27 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499ab030));
    v28 = v27->f0xc_32;
    if (v28 == 0) {
        v29 = 0;
    } else {
        v30 = (void *)v27->f0x28_64;
        v31 = v27->f0x30_32;
        v29 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v30)) + ((uint64_t)((uint32_t)v29 & 0x1ffff) << 2)) & v31) == 0) break;
            v32 = (uint32_t)v29 + 1;
            if (v28 == v32) goto L_b45;
            v29 = v32;
        }
    }
    while ((uint32_t)v29 != v28) {
        v33 = v27->f0x8_32;
        v34 = (void *)v27->f0x0_64;
        v35 = *(uint32_u *)&local_78[4];
        *(ptr_u *)local_88 = local_68;
        *(uint32_u *)&local_88[8] = v35;
        sub_144f373c0(((struct s_142e7cb80_0 *)(((char *)(v34)) + v33 * (uint32_t)v29 + 16)), ((struct s_14001b020_1 *)(local_88)));
        v36 = v27->f0xc_32;
        v37 = v29 + 1;
        v38 = v36 > v37 ? v36 : v37;
        v39 = v38 - 1;
        for (;;) {
            if (v39 == (uint32_t)v29) {
                v29 = v38;
                break;
            }
            v40 = (uint32_t)v29 + 1;
            if ((~*(uint32_u *)(v27->f0x28_64 + ((uint64_t)(v40 & 0x1ffff) << 2)) & v27->f0x30_32) == 0) {
                v29 = v40;
                break;
            }
            v29 = v40;
        }
    }
L_b45:
    v41 = *(uint32_u *)&local_78[4];
    v42 = ((struct s_142e7cb80_0 *)(*(ptr_u *)*(uint64_u *)&g_14ab6c900));
    *(ptr_u *)local_88 = local_68;
    *(uint32_u *)&local_88[8] = v41;
    ((void (*)(FD_ANYARGS))sub_144f373c0)(v42, local_88, (uint8_t)v41);
    v43 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab7ee48));
    v44 = v43->f0x0_32;
    v45 = (void *)v43->f0x8_64;
    if (v44 == 0) {
        v46 = 0;
    } else {
        v47 = v45;
        v46 = 0;
        while ((~*(uint32_u *)v47 & 0x3fffff) == 0) {
            v46 = v46 + 1;
            if (v44 == v46) goto L_b67;
            v47 = ((char *)(v47)) + 24;
        }
    }
    if ((uint32_t)v46 != v44) {
        v48 = ((struct s_14004cb50_0 *)(((char *)(v45)) + (uint64_t)(uint32_t)v46 * 24));
        do {
            v49 = v48->f0xc_32;
            if (v49 != 0) {
                v50 = 0;
                v51 = v49;
                do {
                    v52 = ((struct s_142e7e1e0_39 *)(*(ptr_u *)(v48->f0x10_64 + (v50 << 3))));
                    if (v52 == NULL) goto continue_b57;
                    v53 = (struct s_144f373c0_0 *)v52->f0x110_64;
                    if (v53 != NULL) {
                        v54 = *(uint32_u *)&local_78[4];
                        *(ptr_u *)local_88 = local_68;
                        *(uint32_u *)&local_88[8] = v54;
                        sub_144f373c0(v53, ((struct s_14001b020_1 *)(local_88)));
                        v51 = v48->f0xc_32;
                    }
                continue_b57:
                    v50 = v50 + 1;
                } while (v50 < v51);
            }
            if ((uint32_t)v46 == v44) {
                v55 = v44;
                v56 = v44;
                goto continue_b66;
            }
            v56 = (uint32_t)v46 + 1;
            for (;;) {
                v57 = v56 == v44;
                if (v56 >= v44) {
                    if (v57) break;
                } else {
                    v55 = v56;
                    if ((~*(uint32_u *)(((char *)(v45)) + v55 * 24) & 0x3fffff) != 0) goto continue_b66;
                }
                v56 = v56 + 1;
            }
            v55 = v44;
            v56 = v44;
        continue_b66:
            v48 = ((struct s_14004cb50_0 *)(((char *)(v45)) + v55 * 24));
            v46 = v56;
        } while ((uint64_t)v48 != (uint64_t)v43->f0x0_32 * 24 + v43->f0x8_64);
    }
L_b67:
    v58 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_149e44ec8));
    sub_1454a6ee0(v58->f0x4_32, ((void *)(v58->f0x8_64)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed05a8)));
    return;
}

void sub_142e7e550(struct s_142e7d3f0_0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 == 0), 0)) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_142e7d3f0(a1); return;
        }
    }
    return;
}

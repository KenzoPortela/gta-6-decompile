#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/stats/stats_1404e24f0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405db2b0.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/frontend/frontend_14081c6a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_140874390.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/physics/physics_1409e4b60.h"
#include "americas/src/sub_story/game/peds/peds_1409e4b70.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef5a0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/peds/peds_140fc6050.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/audio/audio_1411995e0.h"
#include "americas/src/sub_story/game/peds/peds_14121cb60.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/scene/scene_1418f83e0.h"
#include "americas/src/sub_story/game/text/text_141993580.h"
#include "americas/src/sub_story/game/audio/audio_1419b0e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae2370.h"
#include "americas/src/sub_story/game/vfx/vfx_141aece30.h"
#include "americas/src/sub_story/game/audio/audio_141b9c450.h"
#include "americas/src/sub_story/game/peds/peds_141ddd7e0.h"
#include "americas/src/sub_story/game/scene/scene_14276b500.h"
#include "americas/src/sub_story/game/peds/peds_14277ccb0.h"
#include "americas/src/sub_story/game/task/ai_142780660.h"
#include "americas/src/sub_story/game/task/ai_144b58ab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/network/network_144db6760.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ef0.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/scene/scene_14509bdf0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452a2760.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/camera/camera_1453ebea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454198d0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/system/system_1454e2760.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/network/network_145ebbe00.h"

void sub_142780d00(struct s_142780d00_0 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v11, v12;
    struct class_1463245e0 *v4;
    struct s_142780d00_33 *v5, *v9;
    void *v6;
    struct s_142780d00_32 *v7;
    uint64_t v8;
    struct class_1463249b0 *v10;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[48];

    sub_14121cb60(a1);
    v1 = VCALL(a1, 4)(a1, a3);
    v2 = (uint32_t)v1;
    v3 = v_shuffle32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), insert128(a4, as_u32(as_f32((uint32_t)a4) * 0.5f), 0, 32), 0, 1, 4, 3);
    local_88 = v3;
    *(uint64_u *)local_78 = 0x3f800000;
    *(uint64_u *)&local_78[8] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint64_u *)&local_78[16] = 0x3f80000000000000;
    *(uint64_u *)&local_78[32] = 0;
    *(uint64_u *)&local_78[40] = 0x3f800000;
    local_98 = *(uint128_t *)a2;
    sub_140872980(((char *)((void *)a1)) + 8, ((struct s_1400016d0_33 *)(sub_1419b0e80(&local_98, local_78, &local_88))));
    v4 = (struct class_1463245e0 *)sub_144f97130(224);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        if (a1->f0x10_64 == 0) {
            a1->f0x18_8 = a1->f0x18_8 | 3;
            VCALL(a1, 2)(a1); return;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v5 = (struct s_142780d00_33 *)a1->f0x10_64;
        if (v5 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v5)), ((char *)((void *)a1)) + 16);
        }
        a1->f0x10_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        v6 = ((char *)((void *)a1)) + 16;
    } else {
        ((struct class_1463245e0 *)(v4))->ctor();
        sub_140a410b0(((char *)((void *)a1)) + 16, ((struct s_1400016d0_33 *)(v4)));
        v6 = ((char *)((void *)a1)) + 16;
    }
    v7 = ((struct s_140003340_34 *)(*(ptr_u *)v6));
    if (v7 == NULL) {
        a1->f0x18_8 = a1->f0x18_8 | 3;
        VCALL(a1, 2)(a1); return;
    }
    v7->f0x10_32 = 0x1e72ad3b;
    a1->f0x18_8 = a1->f0x18_8 | 4;
    v8 = sub_1417aaca0();
    v9 = (struct s_142780d00_33 *)a1->f0x10_64;
    v9->f0x14_32 = v8;
    v10 = (struct class_1463249b0 *)sub_144f97130(64);
    if (v10 != NULL) {
        v11 = *(uint128_t *)a2;
        v12 = v_shuffle32x4(0, v3, 0, 1, 6, 3);
        *(uint128_t *)local_78 = v_fadd32x4(v11, v12);
        local_a8 = v_fsub32x4(v11, v12);
        ((struct class_1463249b0 *)(v10))->ctor_2(&local_a8, local_78, v1);
    }
    v9->f0x18_64 = (uint64_t)v10;
    sub_1417aaa90(v9);
    a1->f0x18_8 = a1->f0x18_8 | 3;
    VCALL(a1, 2)(a1); return;
}

struct s_142780ec0_0 *sub_142780ec0(struct s_142780ec0_0 *a1)
{
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    a1->f0x50_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    return a1;
}

__regs_t sub_142780ef0(struct s_142780ef0_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v4, v5;
    void *v2, *v3;
    uint8_t v6;
    uint64_t v7;
    float v8, v9;

    v1 = a1->f0x11d8_32;
    if (v1 == -1) {
        return __tailcall(((void (*)(FD_ANYARGS))sub_141083140)(a1, 255));
    }
    v2 = *(ptr_u *)&g_14a922bb0;
    if (v2 == NULL) {
        return __tailcall(sub_141083140(((struct s_141083140_0 *)(a1))));
    }
    v3 = ((char *)(v2)) + (uint64_t)v1 * 4416;
    v4 = a1->f0x112c_32;
    if (v4 != *(uint32_u *)(((char *)(v3)) + 4396)) {
        return __regs(  v4,   xmm0);
    }
    if (*(uint32_u *)(((char *)(v3)) + 4388) == a1->f0x1124_32) {
        v5 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a1)) + 32), *(uint128_u *)(((char *)(v3)) + 32)));
        v6 = ~(uint8_t)v5;
        v7 = ((uint64_t)v5 & 0xffffffffffffff00) | v6;
        if ((v6 & 7) == 0) {
            v8 = *(float_u *)(((char *)(v3)) + 4392);
            v9 = a1->f0x1128_f32;
            if (__builtin_expect(!!(v8 == v9), 0)) {
                xmm0 = (uint128_t)as_u32(v8);
                return __regs(  v7,   xmm0);
            }
        }
    }
    return __tailcall(memcpy(a1, v3, 4416));
}

int8_t sub_142780f70(struct s_142780f70_0 *a1)
{
    struct s_142780f70_32 *v1;
    struct s_142780f70_33 *v2;
    void *v3;

    if (a1 == NULL) {
        a1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        if (a1 == NULL) {
            return 0;
        }
    }
    v1 = (struct s_142780f70_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142780f70_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x660_64)), 14);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x5f8_64;
    if (v3 == NULL || *(uint8_t *)(((char *)(v3)) + 4595) != 1) {
        return 0;
    }
    return (*(uint8_t *)(((char *)(v3)) + 4384) & 0xc) != 0;
}

int8_t sub_142780fe0(struct s_142780fe0_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144ef6280(a1->f0x9c_32);
        if (v1 != 0) {
            if ((*(uint8_t *)(v1 + 57) & 4) != 0) {
                return 1;
            }
            return (*(uint8_t *)(v1 + 197) & 4) >> 2;
        }
    }
    return 0;
}

int8_t sub_142781020(struct s_142781020_0 *a1)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144ef6280(a1->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    if ((uint8_t)sub_141084790(a1) != 0) {
        v2 = sub_141084750(a1);
        if ((uint8_t)v2 == 0) {
            if ((*(uint8_t *)(v1 + 66) & 8) != 0) {
                return 1;
            }
            return (*(uint8_t *)(v1 + 206) & 8) >> 3;
        }
    }
    return 0;
}

int8_t sub_142781080(struct s_142781080_0 *a1)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144ef6280(a1->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    if ((uint8_t)sub_141084790(a1) != 0) {
        v2 = sub_141084750(a1);
        if ((uint8_t)v2 == 0) {
            if ((*(uint8_t *)(v1 + 66) & 0x10) != 0) {
                return 1;
            }
            return (*(uint8_t *)(v1 + 206) & 0x10) >> 4;
        }
    }
    return 0;
}

void sub_1427810e0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    local_c8 = 0;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    local_d8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v_fadd32x4(v1, v1), v2);
    sub_1427812a0(a1, &local_d8, ((struct s_1427812a0_2 *)(&local_c8)));
    v7 = v_shuffle32x4(v_fsub32x4(local_c8, v2), 0, 0, 1, 6, 3);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    sub_1451fccf0(local_e8);
    *(uint32_u *)&local_e8[8] = 0;
    v12 = *(uint128_t *)local_e8;
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = (uint128_t)as_u32(*(float_u *)&g_14abbef4c * 3.0f);
    local_f8 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    local_118 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), 0x3f800000);
    local_108 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), 0x3f800000);
    sub_145180510(a2, &local_f8, &local_108, &local_118);
    return;
}

int8_t sub_1427812a0(void *a1, void *a2, struct s_1427812a0_2 *a3)
{
    void *v1, *v9, *v30, *v36, *v40;
    int32_t v2;
    uint128_t v3, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v23, v24, v31, v32, v33, v39,
        v41, v42, v43, v44, v45, v46, v48;
    uint64_t v4, v7, v28, v29, v37;
    float v5, v17, v22, v25, v27, v34, v35, v38, v47, v49, v50, v51;
    int64_t v6;
    uint32_t v8, v26;
    uint32_t local_134;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = ((char *)(a1)) + 4388;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(v2 < 2), 0)) {
        return 0;
    }
    v3 = *(uint128_t *)a2;
    local_130 = (uint64_t)a1 + 32;
    local_128 = 0;
    local_134 = 0;
    v4 = 24;
    v5 = 3.4028235e38f;
    v6 = 0;
    v7 = (uint32_t)v2;
    v8 = 0xffffffff;
    do {
        v9 = ((char *)(a1)) + (v4 << 2);
        v10 = *(uint128_t *)(((char *)(v9)) - 64);
        v11 = v_fsub32x4(*(uint128_t *)v9, v10);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v14, v_fmul32x4(v15, v15)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15);
        v17 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)) & as_u32(as_f32((uint32_t)v16) * as_f32((uint32_t)v14)));
        if (__builtin_expect(!!(!(v17 > 0.0f)), 0)) {
            v18 = 0;
        } else {
            local_f8 = v11;
            local_118 = v3;
            local_108 = v10;
            v18 = sub_144e9cad0(&local_108, &local_f8, &local_118);
        }
        v19 = (uint32_t)v18;
        v20 = v_fmuladd32x4(v11, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v10);
        v21 = v_fsub32x4(v20, v3);
        v22 = as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2));
        if (!(2.0f > f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22))) goto continue_b7;
        v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
        if (__builtin_expect(!!(v5 > v25), 1)) {
            *(uint128_t *)a3 = v20;
            local_128 = v18;
            *(uint128_t *)(((char *)((void *)a3)) + 32) = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v14), v_fmul32x4(v16, v11), 0x3f800000);
            v26 = *(uint32_u *)(((char *)(a1)) + (v6 << 2) + 4128);
            local_134 = as_u32(v17 * as_f32((uint32_t)v18));
            a3->f0x58_32 = v26;
            v7 = *(uint32_u *)v1;
            v3 = *(uint128_t *)a2;
            v5 = v25;
            v8 = v6;
        }
    continue_b7:
        v6 = v6 + 1;
        v4 = v4 + 16;
    } while (v6 < (int32_t)(v7 - 1));
    if (v8 == -1) {
        return 0;
    }
    a3->f0x4c_32 = 0;
    if ((int32_t)v8 < 1) {
        v27 = 0.0f;
    } else {
        v28 = (uint64_t)v8 << 6;
        v29 = 0;
        v27 = 0.0f;
        do {
            v30 = ((char *)(a1)) + v29;
            v31 = v_fsub32x4(*(uint128_t *)(((char *)(v30)) + 96), *(uint128_u *)(((char *)(v30)) + 32));
            v29 = v29 + 64;
            v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
            v35 = as_f32(rsqrtss(as_u32(v34)));
            v27 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v34) & as_u32(f32_fma(f32_fma(-0.5f, v35 * v35 * v34, 0.5f), v35, v35) * v34)) + v27;
            a3->f0x4c_f32 = v27;
        } while (v28 != v29);
    }
    v36 = (void *)local_130;
    v37 = (int64_t)(int32_t)v8 << 6;
    v38 = as_f32((uint32_t)local_128);
    v39 = v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0);
    a3->f0x4c_f32 = v27 + as_f32(local_134);
    v40 = ((char *)(v36)) + v37;
    v41 = *(uint128_t *)(((char *)(v40)) + 16);
    v42 = v_fmuladd32x4(v39, v_fsub32x4(*(uint128_t *)(((char *)(v40)) + 80), v41), v41);
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = rsqrtps(v45);
    *(uint128_t *)(((char *)((void *)a3)) + 48) = v_fcmp_olt32x4(0, v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42);
    v47 = *(float_u *)(((char *)(v40)) + 28);
    a3->f0x40_f32 = f32_fma(v38, *(float_u *)(((char *)(v40)) + 92) - v47, v47);
    v48 = *(uint64_u *)(((char *)(v40)) + 36);
    a3->f0x44_64 = v_fmuladd32x4(v39, v_fsub32x4((uint128_t)*(uint64_u *)(((char *)(v40)) + 100), v48), v48);
    v49 = *(float_u *)(((char *)(v40)) + 44);
    a3->f0x50_f32 = f32_fma(v38, *(float_u *)(((char *)(v40)) + 108) - v49, v49);
    v50 = *(float_u *)(((char *)(v40)) + 48);
    v51 = *(float_u *)(((char *)(v40)) + 112);
    if (!(v50 >= 0.0f) || !(v51 >= 0.0f)) {
        if (v50 >= 0.0f || v51 >= 0.0f) {
            a3->f0x54_f32 = v50;
        } else {
            a3->f0x54_32 = 0xbf800000;
        }
    } else {
        a3->f0x54_f32 = f32_fma(v51 - v50, v38, v50);
    }
    return 1;
}

int8_t sub_1427816d0(struct s_1427816d0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v39, *v59, *v62, *v79, *v154, *v158, *v193, *v253, *v254, *v274;
    struct s_1427816d0_32 *v2;
    uint32_t v3, v11, v12, v18, v31, v40, v64, v74, v94, v132, v140, v141, v142, v147, v152, v156, v166,
        v189, v256, v275;
    struct s_1427816d0_33 *v4, *v73;
    struct s_1427816d0_34 *v5;
    float v6, v19, v34, v49, v50, v57, v70, v71, v93, v96, v101, v103, v130, v134, v135, v136, v137, v138,
        v139, v150, v151, v155, v160, v162, v171, v173, v174, v176, v177, v182, v183, v184, v185, v186,
        v187, v188, v190, v197, v198, v199, v200, v201, v202, v203, v204, v206, v207, v208, v265, v266,
        v269, v271;
    uint128_t v7, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28, v32, v33, v35, v36,
        v37, v38, v41, v44, v46, v47, v48, v51, v52, v53, v54, v56, v58, v60, v61, v63, v65, v66, v68,
        v69, v72, v75, v76, v77, v78, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v97, v98, v99, v100, v102, v104, v105, v106, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v127, v128, v129, v157, v163, v164, v165,
        v167, v168, v169, v170, v172, v175, v179, v192, v194, v195, v196, v205, v209, v210, v211, v212,
        v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228,
        v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244,
        v245, v246, v247, v248, v249, v250, v251, v252, v257, v258, v259, v260, v261, v262, v263, v264,
        v267, v268, v272, v273, v276;
    struct s_1427816d0_35 *v8;
    uint64_t v9, v10, v29, v45, v270;
    uint8_t v13, v30, v43, v55, v67, v107, v131, v133, v143, v144, v145, v146, v159, v180, v191;
    struct s_144e2d5a0_0 *v42;
    bool v95, v126, v148, v149, v153, v161, v178, v181;
    struct s_1427816d0_36 *v255;
    uint8_t local_438[160];
    uint8_t local_398[100];
    uint8_t local_328[17];
    uint8_t local_308[112];
    uint8_t local_298[83];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)a5;
    *(uint64_u *)&local_438[72] = a4;
    *(uint64_u *)&local_438[104] = a3;
    *(uint128_t *)v1 = 0;
    v2 = (struct s_1427816d0_32 *)a1->f0x1150_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_1427816d0_33 *)sub_144da10f0(v3);
    v5 = (struct s_1427816d0_34 *)sub_144d9f7c0(v3);
    v6 = v5->f0x14a0_f32;
    v7 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    sub_142780ec0(((struct s_142780ec0_0 *)(local_398)));
    v8 = (struct s_1427816d0_35 *)sub_144dd7510(v3);
    *(ptr_u *)&local_398[88] = v8;
    v9 = sub_144f14c70(v5->f0x14_32, 1);
    v10 = (uint32_t)((*(uint32_u *)&local_398[96] & 0xfffffff3) + ((uint64_t)(uint8_t)v9 << 3));
    v11 = v10 + ((uint64_t)(uint8_t)((int32_t (*)(FD_ANYARGS))sub_144db68c0)(v5->f0x1708_32, 1)   << 2);
    *(uint32_u *)&local_398[96] = v11;
    if (v8 == NULL) {
        v12 = v11 & 0xfffffffe;
    } else if (((uint64_t (*)(FD_ANYARGS))sub_144eb3750)(v8->f0x9c_32, 1)   == (uint64_t)v2) {
        v12 = v11 | 1;
    } else {
        v12 = v11 & 0xfffffffe;
    }
    *(uint32_u *)&local_398[96] = v12;
    v13 = (uint8_t)sub_14527f5c0(v2, 1, 0, 1);
    *(uint32_u *)&local_398[96] = (v12 & 0xfffffffd) + ((uint64_t)v13 << 1);
    if (((uint8_t)v12 & 1) != 0) {
        v14 = *(uint128_t *)(((char *)((void *)v8)) + 80);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v8->f0x9c_32))), &local_f8);
        v15 = v_shuffle32x4(v_fmul32x4(v14, local_f8), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = powf(insert128(0x3e800000, as_u32(f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))), 0.25f, -0.25f)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0.8f);
        if (!(as_f32((uint32_t)v17) > 0.0f)) {
            v18 = 0x3f000000;
        } else {
            v19 = f32_fma(as_f32((uint32_t)v17), 2.0f, 0.5f);
            v20 = insert128(0x40200000, as_u32(f32_min_x86(2.5f, v19)), 0, 32);
            v21 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            v22 = insert128(v17, (uint32_t)-(int32_t)(v19 < 0.5f), 0, 32);
            v18 = v_select32x4(v22, v21, v20);
        }
    } else {
        v23 = insert128(0x40000000, (uint32_t)-(int32_t)(2.0f <= v6), 0, 32);
        if (v13 == 0) {
            v24 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            v25 = u128(0x3f2666663f266666, 0x3f2666663f266666);
            v18 = v_select32x4(v23, v25, v24);
        } else {
            v26 = u128(0x3e8000003e800000, 0x3e8000003e800000);
            v27 = u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd);
            v18 = v_select32x4(v23, v27, v26);
        }
    }
    sub_142783050(((struct s_1400016d0_33 *)(a1->f0x1150_64)), ((struct s_1400eb5c0_0 *)(local_398)));
    v28 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0), *(uint128_t *)&local_398[64], *(uint128_u *)&local_398[32]);
    if (__builtin_expect(!!((uint8_t)sub_1454198d0(v5) != 0 && (*(uint8_t *)&local_398[96] & 2) == 0), 1)) {
        v28 = *(uint128_t *)&local_398[32];
    }
    v29 = sub_141084750(((struct s_1400016d0_33 *)(a1->f0x1150_64)));
    v30 = v29;
    sub_142780ef0(a1);
    if (__builtin_expect(!!(a1->f0x1124_32 == 0), 1)) {
        return 0;
    }
    *(uint64_u *)&local_438[96] = a2;
    v31 = a1->f0x1120_32;
    if (__builtin_expect(!!(((uint8_t)~v31 & 0xc) == 0), 0)) {
        return 0;
    }
    v32 = *(uint128_t *)&local_398[32];
    v33 = *(uint128_t *)&local_398[32];
    *(v256_u *)&local_308[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_308[32] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_308[84] = 0xbf800000;
    *(uint32_u *)&local_308[92] = 0;
    local_118 = v28;
    *(uint128_t *)local_308 = v33;
    local_108 = v32;
    sub_1427831f0(a1, &local_118, &local_108, ((struct s_1427831f0_3 *)(local_308)));
    a1->f0x11cc_32 = *(uint32_u *)&local_308[84];
    *(uint128_t *)(((char *)((void *)a1)) + 4496) = *(uint128_t *)&local_308[48];
    a1->f0x1140_32 = *(uint32_u *)&local_308[92];
    v34 = *(float_u *)&local_308[76];
    a1->f0x1280_f32 = v34;
    if (0.0f >= v34 || v34 >= a1->f0x1128_f32) {
        return 0;
    }
    v35 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    local_128 = *(uint128_t *)&local_308[48];
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rsqrtps(v37);
    local_138 = *(uint128_t *)&local_398[32];
    sub_1427836e0(a1, &local_138, &local_128, v34);
    v39 = ((char *)((void *)v5)) + 5440;
    v40 = v5->f0x1550_32;
    local_178 = *(uint128_t *)v39;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_178, v40, 1,   &v41);
    v42 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v5);
    sub_141083180(v5->f0x8_64, ((struct s_140008a30_3 *)(local_298)), v42, v41);
    *(uint32_u *)*(uint64_u *)&local_438[72] = *(uint32_u *)&local_298[4];
    v43 = (uint8_t)v31 & 8;
    if (v43 == 0 || (a1->f0x1120_32 & 0x80) == 0) {
        v44 = *(uint128_t *)&local_308[48];
    } else {
        v45 = (uint64_t)a1 + 4480;
        v46 = *(uint128_t *)v45;
        v44 = *(uint128_t *)&local_308[48];
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v46, 0)) & 7) != 0 && (v47 = v_shuffle32x4(v_fmul32x4(v44, v46), 0, 0, 1, 2, 7), v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), 0.70710677f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))))) {
            v49 = a1->f0x11d4_f32;
            v50 = *(float_u *)(local_438 + ((uint64_t)(v49 > 0.0f) << 2) + 372) + -0.5f;
            v51 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v50 < 0.0f), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), insert128(0x3ee66667, as_u32(f32_fma(f32_min_x86(1.0f, v50), 0.45000002f, 0.4f)), 0, 32));
            v52 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v51));
            v53 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v49), insert128(v51, as_u32(as_f32((uint32_t)v51) + v49), 0, 32), 0, 4, 2, 3), v_shuffle32x4(v52, v52, 0, 0, 0, 0));
            v54 = v_fcmp_olt32x4(v53, 0);
            v55 = movemask64x2(v_shuffle32x4(v54, v54, 0, 0, 5, 5));
            if ((v55 & 2) != 0) {
                v56 = 0x40a00000;
            } else {
                v56 = insert128(0x40a00000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v53, v53, 1, 1, 3, 3))), 40.0f, 5.0f)), 0, 32);
            }
            *(uint8_t *)&local_438[70] = v29;
            if ((v55 & 1) != 0) {
                v57 = 45.0f;
            } else {
                v57 = f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v53)), -50.0f, 45.0f);
            }
            v58 = *(uint128_t *)&local_308[48];
            *(uint8_t *)local_328 = 0;
            local_148 = v58;
            local_158 = *(uint128_t *)v45;
            sub_142783a00(local_298, &local_158, &local_148, v56, v57, ((uint64_t)(local_328)));
            *(uint128_t *)v45 = *(uint128_t *)local_298;
            if (*(uint8_t *)local_328 == 1) {
                v59 = *(ptr_u *)&local_438[72];
                *(float_u *)v59 = f32_max_x86(as_f32(*(uint32_u *)v59 & 0x7fffffff), 0.115f);
            }
            v30 = *(uint8_t *)&local_438[70];
        }
    }
    v60 = v_shuffle32x4(v_fmul32x4(v44, *(uint128_u *)(((char *)((void *)a1)) + 4448)), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    a1->f0x11f4_8 = 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
    v62 = ((char *)((void *)a1)) + 4480;
    v63 = *(uint128_t *)v62;
    v64 = movemask32x4(v_fcmp_oeq32x4(v63, 0));
    if ((~(uint8_t)v64 & 7) != 0) {
        v65 = v_shuffle32x4(v_fmul32x4(v63, v44), 0, 0, 1, 2, 7);
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
    } else {
        v67 = 0;
    }
    a1->f0x11f5_8 = v67;
    if ((uint8_t)sub_141084790(((struct s_1400016d0_33 *)(a1->f0x1150_64))) != 0) {
        v68 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
        v71 = as_f32(rsqrtss(as_u32(v70)));
        *(uint32_u *)*(uint64_u *)&local_438[72] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v70), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v71 * v71 * v70, -0.5f, 0.5f), v71, v71) * v70), 0, 32);
    }
    v72 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v7);
    if ((*(uint8_t *)&local_398[96] & 1) == 0) {
        if (((uint8_t)sub_1454198d0(v5) == 0 || (*(uint8_t *)&local_398[96] & 2) != 0) && (*(uint8_t *)&local_308[88] & 1) != 0) {
            v73 = (struct s_1427816d0_33 *)sub_14501ee50(((struct s_14044cb70_0 *)(v4)));
            if (v73 != NULL) {
                sub_141083180(v5->f0x8_64, ((struct s_140008a30_3 *)(local_298)), ((struct s_140341340_1 *)(((char *)((void *)v5)) + 5264)), v5->f0x1318_32);
                v74 = v5->f0x1550_32;
                v75 = *(uint32_u *)&local_298[4];
                local_188 = *(uint128_t *)v39;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_188, v74, 1,   &v76);
                sub_141083180(v5->f0x8_64, ((struct s_140008a30_3 *)(local_298)), v42, v76);
                *(uint32_u *)&local_298[16] = 4;
                v77 = *(uint32_u *)&local_298[4];
                *(uint32_u *)&local_298[36] = 4;
                *(uint32_u *)&local_298[56] = 4;
                *(uint32_u *)&local_298[76] = 4;
                *(uint128_t *)local_298 = 0;
                *(uint128_u *)&local_298[20] = 0;
                *(uint128_u *)&local_298[40] = 0;
                *(uint128_u *)&local_298[60] = 0;
                *(uint16_u *)&local_298[80] = 0;
                *(uint128_t *)local_328 = 0;
                *(uint8_t *)&local_298[82] = 1;
                *(uint8_t *)&local_328[16] = 1;
                VCALL(v73, 133)(v73, local_298);
                VCALL(v73, 134)(v73, local_328);
                ((__regs_t (*)(FD_ANYARGS))sub_144b58ae0)(a1->f0x1150_64, local_308, v75, v77, *(uint32_u *)&g_14abbef4c, local_298, local_328,   &v78);
                v79 = *(ptr_u *)&local_438[72];
                *(float_u *)v79 = f32_min_x86(as_f32((uint32_t)v78), *(float_u *)v79);
                v4 = v73;
            }
        }
    }
    v80 = *(uint128_t *)local_308;
    *(uint32_u *)&local_308[56] = 0;
    v81 = *(uint128_t *)&local_308[16];
    v82 = v_fsub32x4(v81, *(uint128_u *)&local_398[32]);
    v83 = v_shuffle32x4(v_fsub32x4(v80, v28), 0, 0, 1, 6, 3);
    v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    v87 = rsqrtps(v86);
    v88 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87);
    v89 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v86)), 0, 32) & insert128(v88, as_u32(as_f32((uint32_t)v88) * as_f32((uint32_t)v86)), 0, 32);
    v90 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v86), v_fmul32x4(v88, v83), 0x3f800000);
    v91 = (uint64_t)v72;
    v92 = v_fmul32x4(v_shuffle32x4(v90, v90, 1, 1, 6, 4), v_shuffle64x2(v91, v91, 0, 0));
    v93 = as_f32((uint32_t)v92) - as_f32((uint32_t)v_shuffle32x4(v92, v92, 3, 3, 7, 7));
    v94 = a1->f0x11f4_8 != 0 ? (uint32_t)(0.0f > v93) : (uint32_t)(v93 > 0.0f);
    v95 = (uint8_t)v94 != 0;
    v96 = *(float_u *)(v95 ? (uint64_t)&local_308[72] : (uint64_t)&local_308[68]);
    if (__builtin_expect(!!((v30 & (as_f32((uint32_t)v89) >= v96 + v96)) != 0), 0)) {
        return 0;
    }
    v97 = v_shuffle32x4(v82, 0, 0, 1, 6, 3);
    *(uint128_t *)&local_438[144] = v90;
    v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    v101 = as_f32(rsqrtss((uint32_t)v100));
    v102 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v100)), 0, 32) & insert128(v100, as_u32(f32_fma(f32_fma(-0.5f, v101 * v101 * as_f32((uint32_t)v100), 0.5f), v101, v101) * as_f32((uint32_t)v100)), 0, 32);
    v103 = as_f32((uint32_t)v102) / v96;
    *(float_u *)&local_438[92] = v103;
    v104 = ~insert128(v102, (uint32_t)-(int32_t)(v103 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v103)), 0, 32);
    sub_142783d10(a1, ((struct s_142783d10_1 *)(local_398)));
    v105 = *(uint128_t *)&local_308[48];
    v106 = *(uint128_t *)local_398;
    v107 = a1->f0x11f4_8;
    v108 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
    v109 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
    v110 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
    v111 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
    v112 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)));
    v113 = rsqrtps(v112);
    v114 = v_shuffle32x4(v_fmul32x4(v106, v105), 0, 0, 1, 2, 7);
    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
    v116 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v117 = v116 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v118 = v_fmul32x4(v116, v116);
    v119 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v117);
    v120 = v_fmuladd32x4(v_fmul32x4(v118, v118), v_fmuladd32x4(v117, v_fmuladd32x4(v117, v_fmuladd32x4(v117, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v117, v_fmuladd32x4(v117, v_fmuladd32x4(v117, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v121 = rsqrtps(v119);
    v122 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v119) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v121, v121), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v121, v121), v119);
    v123 = v_select32x4(v116, v_fmuladd32x4(v_fneg32x4(v120), v122, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v122, v120));
    v124 = v105 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint64_u *)&local_438[112] = 0x8000000080000000;
    *(uint64_u *)&local_438[120] = 0x8000000080000000;
    v125 = insert128(v123, as_u32(as_f32((uint32_t)v123) * 57.295776f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v126 = v107 != 0;
    if (v126) {
        v127 = v124;
    } else {
        v127 = v105;
    }
    v128 = *(uint64_u *)local_398;
    *(uint64_u *)&local_438[128] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_438[136] = 0x7fffffff7fffffff;
    *(uint128_t *)&local_308[96] = v104;
    v129 = v_fmul32x4(v_shuffle32x4(v127, v127, 1, 1, 6, 4), v_shuffle64x2(v128, v128, 0, 0));
    v130 = as_f32((uint32_t)v129) - as_f32((uint32_t)v_shuffle32x4(v129, v129, 3, 3, 7, 7));
    if (!(!((~(uint8_t)v94 & (0.0f > v130)) != 0))) {
        a1->f0x11d4_32 = (uint32_t)v104 ^ (uint32_t)*(uint128_u *)&local_438[112];
    } else {
        v131 = v130 > 0.0f;
        if (v95) {
            v132 = v104;
        } else {
            v132 = (uint32_t)v104 ^ (uint32_t)*(uint128_u *)&local_438[112];
        }
        a1->f0x11d4_32 = v132;
        if (((uint8_t)v94 & v131) == 0) {
            v133 = 0;
            v134 = 1.0f;
            goto L_b61;
        }
    }
    if ((uint8_t)(v126 ? (uint32_t)(135.0f >= as_f32((uint32_t)v125)) : (uint32_t)(as_f32((uint32_t)v125) >= 45.0f)) != 1) {
        v133 = 0;
        v134 = 1.0f;
    } else {
        v135 = as_f32((uint32_t)v125) * 0.025f;
        v136 = f32_max_x86(1.0f - *(float_u *)&local_438[92], 0.0f);
        if (v107 == 0) {
            v137 = v135 + -1.125f;
            v138 = as_f32((uint32_t)v_select32x4(insert128(v125, (uint32_t)-(int32_t)(v137 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v137), 0, 32) & insert128(0x40080000, as_u32(2.125f - v135), 0, 32)));
        } else {
            v139 = v135 + -2.375f;
            v138 = as_f32((uint32_t)~(int32_t)-(int32_t)(v139 < 0.0f) & as_u32(f32_min_x86(1.0f, v139)));
        }
        v134 = (v138 + v136) * 0.5f;
        if (__builtin_expect(!!(v30 != 0), 0)) {
            v134 = v134 + (1.0f - *(float_u *)&local_308[64]);
        }
        v133 = 1;
    }
L_b61:
    if (__builtin_expect(!!(v30 == 0), 1)) {
        *(uint8_t *)&local_438[70] = v30;
        v140 = a1->f0x11e8_32;
        *(uint32_u *)&local_438[84] = v94;
        *(uint8_t *)&local_438[71] = v107;
        v142 = (v31 & 8) >> 3;
        v141 = (v31 & 4) >> 2;
        v143 = v126 ? (uint32_t)(90.0f > as_f32((uint32_t)v125)) : (uint32_t)(as_f32((uint32_t)v125) > 90.0f);
        v144 = v126 ? v142 : v141;
        if (__builtin_expect(!!(v140 == 0), 0)) {
            if ((v133 | v143 | v144) != 1) {
                v145 = *(uint32_u *)&local_438[84];
                goto L_b94;
            }
            *(uint32_u *)&local_438[88] = v140;
            v146 = 0;
        } else {
            *(uint32_u *)&local_438[88] = v140;
            v147 = (uint32_t)sub_144dc06c0(v140);
            v148 = v147 > 499;
            v149 = v147 < 500;
            if (__builtin_expect(!!((uint8_t)(v149 ? (uint32_t)v148 : (v144 != 0 ? (uint32_t)v148 : (uint32_t)(v133 | v143))) == 0), 1)) {
                if (v148) {
                    v145 = *(uint32_u *)&local_438[84];
                    goto L_b94;
                }
                *(uint32_u *)*(uint64_u *)&local_438[72] = 0;
                goto L_14278250f;
            }
            v146 = v149;
        }
        if (v144 == 0) {
            v145 = *(uint32_u *)&local_438[84];
            if (v143 == 0) {
                v150 = v134 * *(float_u *)*(uint64_u *)&local_438[72];
                if (a1->f0x11f6_8 != 0) {
                    v151 = 0.5f;
                } else {
                    v151 = 0.115f;
                }
                if ((v146 | (v151 > v150)) == 0) goto L_b94;
                goto L_1427824f1;
            }
            if ((*(uint8_t *)&local_438[71] != 0 ? v141 : v142) != 0) goto L_1427824f1;
        } else {
            v145 = *(uint32_u *)&local_438[84];
            if ((v146 | (v143 ^ 1)) != 0) goto L_1427824f1;
            if (v143 == 0) goto L_b94;
        }
        v134 = 1.0f;
        goto L_b94;
    L_1427824f1:
        v152 = *(uint32_u *)&local_438[88];
        *(uint32_u *)*(uint64_u *)&local_438[72] = 0;
        if (v152 != 0) goto L_14278250f;
        a1->f0x11e8_32 = *(uint32_u *)&g_14abbef40;
        goto L_14278250f;
    L_b94:
        v30 = *(uint8_t *)&local_438[70];
        a1->f0x11f6_8 = 0;
        a1->f0x11e8_32 = 0;
    } else {
        v153 = as_f32((uint32_t)v125) > 90.0f;
        if (__builtin_expect(!!((((uint8_t)v31 >> 2) & (90.0f >= as_f32((uint32_t)v125))) != 0), 1)) {
            return 0;
        }
        *(uint8_t *)&local_438[71] = v107;
        if ((((uint8_t)v31 >> 3) & v153) != 0) {
            return 0;
        }
        v145 = v94;
    }
    v154 = *(ptr_u *)&local_438[72];
    *(float_u *)v154 = v134 * *(float_u *)v154;
    if (__builtin_expect(!!(!(as_f32((uint32_t)v125) > 90.0f)), 0)) {
        v124 = v105;
    }
    v155 = as_f32((uint32_t)v89) / v96;
    v156 = *(uint128_t *)&local_438[128];
    v157 = *(uint128_t *)&local_308[96];
    v158 = (void *)a5;
    v159 = *(uint8_t *)&local_438[71];
    v160 = as_f32((uint32_t)(~insert128(v89, (uint32_t)-(int32_t)(v155 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v155)), 0, 32)));
    v161 = v30 == 0;
    if (!v161) {
        if (!(v160 >= 0.55f)) {
            a1->f0x11dc_32 = 0;
        } else {
            v162 = *(float_u *)&local_308[64];
            v163 = v_shuffle32x4(insert128(0x40800000, as_u32(f32_fma(v160, 4.0f, -2.2f)), 0, 32), (uint128_t)as_u32(v162), 0, 4, 2, 3);
            v164 = v_fmul32x4(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v163), 0x420c00003e800000);
            v165 = v_select32x4(v_fcmp_olt32x4(v163, 0), 0x423400003f800000, v_shuffle32x4(v_fsub32x4(0x3f800000, v164), v_fadd32x4(v164, u128(0x4234000042340000, 0x4234000042340000)), 0, 5, 2, 3));
            if (!(!(f32_fma(-as_f32((uint32_t)v165), as_f32((uint32_t)v_shuffle32x4(v165, v165, 1, 1, 3, 3)), 90.0f) > as_f32(as_u32(90.0f - as_f32((uint32_t)v125)) & v156)))) {
                v166 = a1->f0x11dc_32;
                if (v166 == 0) {
                    a1->f0x11dc_32 = *(uint32_u *)&g_14abbef40;
                } else if ((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v166) >= as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v162 < 0.0f), u128(0x43fa000043fa0000, 0x43fa000043fa0000), insert128(0x443b8000, as_u32(f32_fma(f32_min_x86(1.0f, v162), 750.0f, 500.0f)), 0, 32)))) {
                    return 0;
                }
            } else {
                a1->f0x11dc_32 = 0;
            }
        }
    }
    v167 = v_fmul32x4(v72, *(uint128_u *)v62);
    local_1c8 = v106;
    local_1d8 = v124;
    v168 = v_shuffle32x4(v167, 0, 0, 1, 2, 7);
    v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
    v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
    v171 = f32_fma(as_f32((uint32_t)v157), 4.0f, -3.0f);
    v172 = (uint32_t)~(int32_t)-(int32_t)(v171 < 0.0f) & as_u32(f32_min_x86(1.0f, v171));
    local_1b8 = v_shuffle32x4(v172, v172, 0, 0, 0, 0);
    sub_145180510(local_298, &local_1b8, &local_1c8, &local_1d8);
    if (!(0.57357645f > as_f32((uint32_t)v170))) {
        v173 = 0.0f;
    } else if (0.0f > as_f32((uint32_t)v170)) {
        v173 = 1.0f;
    } else {
        v174 = as_f32((uint32_t)v170) * 1.7434467f;
        v173 = as_f32((uint32_t)v_select32x4(insert128(v170, (uint32_t)-(int32_t)(v174 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v174), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v174), 0, 32)));
    }
    v175 = *(uint128_t *)&local_438[112];
    v176 = f32_fma(v173, as_f32((uint32_t)v157) - v160, v160);
    v177 = *(float_u *)&local_308[80];
    v178 = !(v177 > 0.0f);
    if (!v178) {
        if (!(v176 > v177)) {
            if ((*(uint8_t *)&local_398[96] & 1) != 0) {
                if (a1->f0x11f7_8 == 1) {
                    a1->f0x11f7_8 = 0;
                    if (v159 != 0) {
                        v179 = v124 ^ v175;
                    } else {
                        v179 = v124;
                    }
                    *(uint128_t *)(((char *)((void *)a1)) + 4464) = v179;
                }
            }
            v176 = v176 * a1->f0x11b8_f32;
        } else {
            a1->f0x11f7_8 = 1;
            v176 = (as_f32((uint32_t)v_select32x4(insert128(v157, (uint32_t)-(int32_t)(v176 < v177), 0, 32), (uint128_t)as_u32(v177), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v176)), 0, 32))) - v177) / (1.0f - v177);
        }
    }
    v180 = (uint8_t)sub_140a422f0(v5->f0x14a0_32);
    v181 = v180 == 4;
    if (v180 == 3) {
        v182 = 0.6f;
    } else {
        v182 = *(float_u *)(g_146161f68 + ((uint64_t)v181 << 2));
    }
    v183 = a1->f0x11b0_f32;
    v184 = a1->f0x11b4_f32;
    v185 = f32_fma(v173, *(float_u *)&local_438[92] - v155, v155);
    if ((!(v185 > v182) | v30) == 0) {
        v186 = v185 - v182;
        if (1.0f > v183) {
            v187 = v186 / (1.0f - v182);
            v183 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v187 < 0.0f) & as_u32(f32_min_x86(1.0f, v187))), 1.0f - v183, v183);
        }
        if (1.0f > v184) {
            v188 = v186 / (1.0f - v182);
            v184 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v188 < 0.0f) & as_u32(f32_min_x86(1.0f, v188))), 1.0f - v184, v184);
        }
    }
    v189 = *(uint32_u *)&local_398[96];
    v190 = f32_fma(-v176, v176, 1.0f);
    v191 = (uint8_t)v189 & 1;
    if (v191 != 0) {
        if (v159 != 0) {
            v192 = v124 ^ v175;
        } else {
            v192 = v124;
        }
        v193 = ((char *)((void *)a1)) + 4464;
        v194 = *(uint128_t *)v193;
        v195 = (uint64_t)v192;
        v196 = v_fmul32x4(v_shuffle64x2(v195, v195, 0, 0), v_shuffle32x4(v194, v194, 1, 1, 6, 4));
        if (v30 != 0) {
            v197 = 0.25f;
        } else {
            v197 = 0.5f;
        }
        v198 = as_f32((uint32_t)v196) - as_f32((uint32_t)v_shuffle32x4(v196, v196, 3, 3, 7, 7));
        if (__builtin_expect(!!(v161), 1)) {
            v199 = 0.25f;
        } else {
            v199 = -0.2f;
        }
        if ((uint8_t)(v145 != 0 ? (uint32_t)(0.0f > v198) : (uint32_t)(v198 > 0.0f)) == 1) {
            v200 = f32_fma(f32_max_x86(0.0f, as_f32((uint32_t)v157)), v199, v197);
            v201 = f32_min_x86(1.0f, as_f32(as_u32(v198) & (uint32_t)*(uint128_u *)&local_438[128]));
            if (v178) {
                v202 = v201 + as_f32((uint32_t)v157);
                v203 = v200 * v202;
            } else if (!(as_f32((uint32_t)v157) > v177)) {
                v203 = 0.0f;
            } else {
                v204 = v201 + (f32_max_x86(v177, as_f32((uint32_t)v157)) - v177) / (1.0f - v177);
                v203 = v200 * v204;
            }
            v205 = (uint128_t)as_u32(v203 * 7.5f * *(float_u *)&g_14abbef4c);
            *(uint128_t *)v193 = v_fmuladd32x4(v_fsub32x4(v192, v194), v_shuffle32x4(v205, v205, 0, 0, 0, 0), v194);
        }
    }
    v206 = v183 + v184;
    v207 = v206 + -2.0f;
    v208 = f32_sqrt(v190);
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)v175 ^ as_u32(v207)), v207)) {
        v209 = v_fmuladd32x4(v124, v_shuffle32x4((uint128_t)as_u32(v208), (uint128_t)as_u32(v208), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v176), (uint128_t)as_u32(v176), 0, 0, 0, 0), *(uint128_u *)&local_438[144]));
    } else if (1e-6f >= f32_max_x86(as_f32((uint32_t)v175 ^ as_u32(v206)), v206)) {
        v209 = *(uint128_t *)local_298;
    } else {
        v210 = (uint128_t)as_u32(v183 * v176);
        v211 = (uint128_t)as_u32(v184 * v208);
        v212 = (uint128_t)as_u32(f32_fma(v206, -0.5f, 1.0f));
        v209 = v_fmuladd32x4(v_shuffle32x4(v212, v212, 0, 0, 0, 0), *(uint128_u *)local_298, v_fmuladd32x4(v124, v_shuffle32x4(v211, v211, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v210, v210, 0, 0, 0, 0), *(uint128_u *)&local_438[144])));
    }
    if (__builtin_expect(!!(!v161), 1)) {
        if (__builtin_expect(!!(v191 != 0), 0)) {
            if (v185 > 1.0f) {
                return 0;
            }
        } else {
            v213 = *(uint128_t *)local_298;
            v214 = v_shuffle32x4(v_fmul32x4(v213, v213), 0, 0, 1, 2, 7);
            v215 = v_shuffle32x4(v_fmul32x4(v124, v213), 0, 0, 1, 2, 7);
            v216 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
            v217 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
            v218 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
            v219 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
            v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
            v221 = v_fmul32x4(v220, v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7)));
            v222 = rsqrtps(v221);
            v223 = *(uint128_t *)&local_438[128];
            v224 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v222, v222), v221), u128(0x3f0000003f000000, 0x3f0000003f000000)), v222, v222), v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v225 = v223 & v224;
            v226 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v225);
            v227 = v_fmul32x4(v224, v224);
            v228 = v_fmuladd32x4(v_fmul32x4(v227, v227), v_fmuladd32x4(v225, v_fmuladd32x4(v225, v_fmuladd32x4(v225, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v225, v_fmuladd32x4(v225, v_fmuladd32x4(v225, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v229 = rsqrtps(v226);
            v230 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v226) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v229, v229), v226), u128(0x3f0000003f000000, 0x3f0000003f000000)), v229, v229), v226);
            if (as_f32((uint32_t)v223 & as_u32(as_f32((uint32_t)v_select32x4(v224, v_fmuladd32x4(v_fneg32x4(v228), v230, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v230, v228))) * 57.295776f)) > 90.0f) {
                return 0;
            }
            v231 = *(uint128_t *)&local_398[48];
            v232 = v_shuffle32x4(v_fmul32x4(v231, v231), 0, 0, 1, 2, 7);
            v233 = v_shuffle32x4(v_fmul32x4(v124, v231), 0, 0, 1, 2, 7);
            v234 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
            v235 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
            v236 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7)), v220);
            v237 = rsqrtps(v236);
            v238 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v237, v237), v236), u128(0x3f0000003f000000, 0x3f0000003f000000)), v237, v237), v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v239 = v223 & v238;
            v240 = v_fmul32x4(v238, v238);
            v241 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v239);
            v242 = v_fmuladd32x4(v_fmul32x4(v240, v240), v_fmuladd32x4(v239, v_fmuladd32x4(v239, v_fmuladd32x4(v239, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v239, v_fmuladd32x4(v239, v_fmuladd32x4(v239, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v243 = rsqrtps(v241);
            v244 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v241) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v243, v243), v241), u128(0x3f0000003f000000, 0x3f0000003f000000)), v243, v243), v241);
            v245 = v_select32x4(v238, v_fmuladd32x4(v_fneg32x4(v242), v244, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v242, v244));
            if (as_f32((uint32_t)(v223 & insert128(v245, as_u32(as_f32((uint32_t)v245) * 57.295776f), 0, 32))) > 90.0f) {
                return 0;
            }
        }
    }
    v246 = v_shuffle32x4(v209, 0, 0, 1, 6, 3);
    v247 = v_shuffle32x4(v_fmul32x4(v246, v246), 0, 0, 1, 2, 7);
    v248 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
    v249 = v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7));
    v250 = rsqrtps(v249);
    v251 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v250, v250), v249), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v250, v250), v246);
    v252 = atan2f(v251 ^ v175, v_shuffle32x4(v251, v251, 1, 1, 3, 3));
    v253 = *(ptr_u *)&local_438[96];
    v254 = *(ptr_u *)&local_438[104];
    *(uint32_u *)v253 = v252;
    *(uint32_u *)v254 = v5->f0x1408_32;
    if ((v189 & 3) == 2) {
        v255 = (struct s_1427816d0_36 *)sub_144ecfea0(v5);
        local_1e8 = *(uint128_t *)v255;
        v256 = v255->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1e8, v256, 1,   &v257);
        v258 = cosf(v257);
        v259 = as_u128(sinf(v257)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v260 = v_shuffle32x4(v_shuffle32x4(v259, v258, 0, 4, -1, -1), v259, 0, 1, -1, 4);
        v261 = v_shuffle32x4(v_fmul32x4(v260, *(uint128_u *)local_298), 0, 0, 1, 2, 7);
        v262 = v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7));
        v263 = v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7));
        v264 = v263 ^ u128(0x8000000080000000, 0x8000000080000000);
        v265 = f32_max_x86(as_f32((uint32_t)v264), as_f32((uint32_t)v263));
        v266 = as_f32((uint32_t)v_select32x4(insert128(v264, (uint32_t)-(int32_t)(v265 < 0.7f), 0, 32), u128(0x4100000041000000, 0x4100000041000000), insert128(0xc1200000, as_u32(f32_fma(f32_min_x86(1.0f, v265), -10.0f, 15.0f)), 0, 32))) * *(float_u *)&g_14abbef4c;
        local_208 = v260;
        local_1f8 = v_shuffle32x4((uint128_t)as_u32(v266), (uint128_t)as_u32(v266), 0, 0, 0, 0);
        local_218 = v251;
        sub_145180510(local_328, &local_1f8, &local_208, &local_218);
        v267 = atan2f((uint128_t)*(uint32_u *)local_328 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_328[4]);
        *(uint32_u *)v253 = v_select32x4(insert128(v267, (uint32_t)-(int32_t)(as_f32((uint32_t)v267) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v267) + 3.1415927f), v267, insert128(v267, as_u32(as_f32((uint32_t)v267) + 6.2831855f), 0, 32)), insert128(v267, as_u32(as_f32((uint32_t)v267) + -6.2831855f), 0, 32));
        v268 = *(uint128_t *)&local_398[32];
        local_238 = v124;
        local_228 = v268;
        sub_1427810e0(a1, &local_168, &local_228, &local_238);
        *(uint128_t *)v158 = local_168;
    }
    v269 = *(float_u *)v253;
    v270 = *(uint64_u *)&local_438[104];
    *(uint32_u *)v253 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v269 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v269 + 3.1415927f), (uint128_t)as_u32(v269), (uint128_t)as_u32(v269 + 6.2831855f)), (uint128_t)as_u32(v269 + -6.2831855f));
    v271 = *(float_u *)v270;
    *(uint32_u *)v270 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v271 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v271 + 3.1415927f), (uint128_t)as_u32(v271), (uint128_t)as_u32(v271 + 6.2831855f)), (uint128_t)as_u32(v271 + -6.2831855f));
    return 1;
L_14278250f:
    v272 = *(uint128_t *)&local_438[112];
    if (((uint8_t)v31 & 4) == 0) {
        v124 = v127;
    }
    if (v43 == 0) {
        v105 = v124;
    }
    v273 = atan2f(v105 ^ v272, v_shuffle32x4(v105, v105, 1, 1, 3, 3));
    v274 = (void *)a5;
    *(uint32_u *)*(uint64_u *)&local_438[96] = v_select32x4(insert128(v273, (uint32_t)-(int32_t)(as_f32((uint32_t)v273) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v273) + 3.1415927f), v273, insert128(v273, as_u32(as_f32((uint32_t)v273) + 6.2831855f), 0, 32)), insert128(v273, as_u32(as_f32((uint32_t)v273) + -6.2831855f), 0, 32));
    v275 = *(uint32_u *)&local_398[96];
    if (__builtin_expect(!!(((uint8_t)v275 & 2) == 0 || ((uint8_t)v275 & 1) != 0), 0)) {
        v270 = v275;
    } else {
        v270 = *(uint64_u *)&local_438[72];
        if (*(float_u *)v270 > 0.0f) {
            v276 = *(uint128_t *)&local_398[32];
            local_1a8 = v105;
            local_198 = v276;
            ((void (*)(FD_ANYARGS))sub_1427810e0)(a1, local_298, &local_198, &local_1a8,   &v270);
            *(uint128_t *)v274 = *(uint128_t *)local_298;
        }
    }
    a1->f0x11f6_8 = 1;
    return 1;
}

void sub_142783050(struct s_142783050_0 *a1, struct s_142783050_1 *a2)
{
    uint8_t v1;
    void *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v20, v21, v22;
    uint64_t v10, v17;
    struct s_142783050_32 *v18;
    uint32_t v19;
    uint8_t local_78[8];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = a2->f0x60_32;
    if ((v1 & 1) != 0) {
        v2 = (void *)a2->f0x58_64;
        VCALL(v2, 142)(v2, local_78, 0);
        v3 = (void *)a2->f0x58_64;
        v4 = v_shuffle32x4((uint128_t)*(uint64_u *)local_78, (uint128_t)*(uint32_u *)local_78, 0, 1, 5, 4);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmul32x4(v8, v8);
        VCALL(v3, 138)(v3, local_48, 0, v9);
        v10 = (uint64_t)local_48;
        v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v9, v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    } else {
        if ((v1 & 6) == 0) {
            if ((uint8_t)sub_141084790(a1) == 0) {
                v12 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = rsqrtps(v15);
                v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
                goto L_b7;
            }
        }
        v17 = ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
        if (v17 == 0) {
            return;
        }
        v18 = (struct s_142783050_32 *)sub_144e2c880(((void *)(v17)));
        local_58 = *(uint128_t *)v18;
        v19 = v18->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v19, 1,   &v20);
        v21 = cosf(v20);
        v22 = as_u128(sinf(v20)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v11 = v_shuffle32x4(v_shuffle32x4(v22, v21, 0, 4, -1, -1), v22, 0, 1, -1, 4);
    L_b7:
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_68, local_78);
        v10 = (uint64_t)local_78;
    }
    *(uint128_t *)(((char *)((void *)a2)) + 32) = *(uint128_t *)v10;
    *(uint128_t *)(((char *)((void *)a2)) + 64) = v11;
    return;
}

void sub_1427831f0(void *a1, void *a2, void *a3, struct s_1427831f0_3 *a4)
{
    void *v1, *v6, *v37, *v43, *v45;
    uint64_t v2, v35, v36;
    int64_t v3;
    uint32_t v4, v5, v25, v27, v44;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v22, v23, v26, v28, v29, v31, v32,
        v38, v39, v40, v46, v47, v48, v49, v50, v51, v52, v53, v56;
    float v15, v21, v24, v30, v33, v34, v41, v42, v54, v55, v57, v58, v59;
    bool v16;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = ((char *)(a1)) + 4388;
    if (__builtin_expect(!!(*(int32_u *)v1 < 2), 0)) {
        a4->f0x5c_32 = 0xffffffff;
    } else {
        local_160 = (uint64_t)a1 + 32;
        local_168 = 0x7f7fffff;
        local_16c = 0x7f7fffff;
        v2 = 8;
        v3 = 0;
        v4 = 0xffffffff;
        v5 = 0xffffffff;
        do {
            v6 = ((char *)(a1)) + (v2 << 2);
            v7 = *(uint128_t *)v6;
            v8 = v_fsub32x4(*(uint128_t *)(((char *)(v6)) + 64), v7);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = *(uint128_t *)a2;
            v14 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v11, v_fmul32x4(v12, v12)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12);
            v15 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)) & as_u32(as_f32((uint32_t)v11) * as_f32((uint32_t)v14)));
            v16 = !(v15 > 0.0f);
            if (v16) {
                v17 = 0;
            } else {
                local_f8 = v8;
                local_128 = v13;
                local_118 = v7;
                v17 = sub_144e9cad0(&local_118, &local_f8, &local_128);
            }
            v18 = (uint32_t)v17;
            v19 = v_fmuladd32x4(v8, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v7);
            v20 = v_fsub32x4(v19, v13);
            v21 = as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2));
            if (2.0f > f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21)) {
                v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                if (as_f32(local_168) > v24) {
                    *(uint128_t *)a4 = v19;
                    local_158 = v17;
                    local_168 = as_u32(v24);
                    *(uint128_t *)(((char *)((void *)a4)) + 32) = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v8, v14), 0x3f800000);
                    v25 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) + 4128);
                    local_164 = as_u32(as_f32((uint32_t)v17) * v15);
                    a4->f0x58_32 = v25;
                    v7 = *(uint128_t *)v6;
                    v5 = v3;
                }
            }
            v26 = *(uint128_t *)a3;
            if (v16) {
                v27 = 0;
            } else {
                local_108 = v8;
                local_148 = v26;
                local_138 = v7;
                v27 = (uint32_t)sub_144e9cad0(&local_138, &local_108, &local_148);
            }
            v28 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0), v8, v7);
            v29 = v_fsub32x4(v28, v26);
            v30 = as_f32((uint32_t)v_shuffle64x2(v29, v29, 1, 2));
            if (!(2.0f > f32_max_x86(as_f32(as_u32(v30) ^ 0x80000000), v30))) goto continue_b13;
            v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
            if (__builtin_expect(!!(as_f32(local_16c) > v33), 0)) {
                *(uint128_t *)(((char *)((void *)a4)) + 16) = v28;
                local_16c = as_u32(v33);
                v4 = v3;
            }
        continue_b13:
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < (int64_t)*(int32_u *)v1 - 1);
        a4->f0x5c_32 = v4;
        if (__builtin_expect(!!(v5 == -1), 0)) {
            return;
        }
        a4->f0x4c_32 = 0;
        if ((int32_t)v5 < 1) {
            v34 = 0.0f;
        } else {
            v35 = (uint64_t)v5 << 6;
            v36 = 0;
            v34 = 0.0f;
            do {
                v37 = ((char *)(a1)) + v36;
                v38 = v_fsub32x4(*(uint128_t *)(((char *)(v37)) + 96), *(uint128_u *)(((char *)(v37)) + 32));
                v36 = v36 + 64;
                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
                v42 = as_f32(rsqrtss(as_u32(v41)));
                v34 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v41) & as_u32(f32_fma(f32_fma(-0.5f, v42 * v42 * v41, 0.5f), v42, v42) * v41)) + v34;
                a4->f0x4c_f32 = v34;
            } while (v35 != v36);
        }
        v43 = (void *)local_160;
        v44 = local_158;
        a4->f0x4c_f32 = v34 + as_f32(local_164);
        v45 = ((char *)(v43)) + ((int64_t)(int32_t)v5 << 6);
        v46 = *(uint128_t *)(((char *)(v45)) + 16);
        v47 = v44;
        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v49 = v_fmuladd32x4(v48, v_fsub32x4(*(uint128_t *)(((char *)(v45)) + 80), v46), v46);
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = rsqrtps(v52);
        *(uint128_t *)(((char *)((void *)a4)) + 48) = v_fcmp_olt32x4(0, v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v49);
        v54 = *(float_u *)(((char *)(v45)) + 28);
        v55 = f32_fma(as_f32(v44), *(float_u *)(((char *)(v45)) + 92) - v54, v54);
        a4->f0x40_32 = (uint32_t)~(int32_t)-(int32_t)(v55 < 0.0f) & as_u32(f32_min_x86(1.0f, v55));
        v56 = *(uint64_u *)(((char *)(v45)) + 36);
        a4->f0x44_64 = v_fmuladd32x4(v48, v_fsub32x4((uint128_t)*(uint64_u *)(((char *)(v45)) + 100), v56), v56);
        v57 = *(float_u *)(((char *)(v45)) + 44);
        a4->f0x50_f32 = f32_fma(as_f32(v44), *(float_u *)(((char *)(v45)) + 108) - v57, v57);
        v58 = *(float_u *)(((char *)(v45)) + 48);
        v59 = *(float_u *)(((char *)(v45)) + 112);
        if (__builtin_expect(!!(!(v58 >= 0.0f) || !(v59 >= 0.0f)), 0)) {
            if (v58 >= 0.0f || v59 >= 0.0f) {
                a4->f0x54_f32 = v58;
            } else {
                a4->f0x54_32 = 0xbf800000;
            }
        } else {
            a4->f0x54_f32 = f32_fma(v59 - v58, as_f32(v44), v58);
        }
    }
    return;
}

void sub_1427836e0(struct s_1427836e0_0 *a1, void *a2, void *a3, uint128_t a4)
{
    float v1, v6, v7, v18, v19, v21, v22;
    uint64_t v2;
    uint128_t v3, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v23, v25, v26, v27, v28;
    int32_t v4;
    void *v24;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[80];

    a1->f0x11a8_32 = 0;
    *(v256_u *)&local_138[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    local_148 = *(uint128_t *)a2;
    sub_1427812a0(a1, &local_148, ((struct s_1427812a0_2 *)(local_138)));
    v1 = as_f32((uint32_t)a4) - *(float_u *)&local_138[76];
    v2 = *(uint64_u *)atan2f;
    v3 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), ~insert128(a4, (uint32_t)-(int32_t)(v1 == 0.0f), 0, 32) & 0x3f000000);
    v4 = 0xfffffffc;
    v5 = 0;
    v6 = 0.0f;
    do {
        v7 = f32_fma(as_f32((uint32_t)v3), (float)v4, as_f32((uint32_t)a4));
        if ((uint8_t)sub_1427840d0(a1, v7, &local_158, 0, 0) == 0) goto continue_b9;
        if ((uint8_t)sub_1427840d0(a1, v7 + as_f32((uint32_t)v3), &local_168, 0, 0) == 0) {
            v8 = v5;
        } else {
            v9 = local_168;
            v10 = v_shuffle32x4(v_fsub32x4(v9, local_158), 0, 0, 1, 6, 3);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10), v5);
            v15 = v_shuffle32x4(v_fmul32x4(v8, v5), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.001f), 0)) {
                v17 = ((fn_t)v2)(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v8, v8, 1, 1, 3, 3), &local_168, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac));
                v18 = as_f32((uint32_t)v17) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v2))(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v5, v5, 1, 1, 3, 3)));
                v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v20 = fmodf(v19 + v18, 6.2831855f);
                v21 = as_f32((uint32_t)v20) - v19;
                v22 = v6 + as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32)));
                a1->f0x11a8_f32 = v22;
                v6 = v22;
            }
            if (__builtin_expect(!!(v4 == 3), 1)) {
                v23 = v_fsub32x4(v9, *(uint128_u *)a2);
                v24 = ((char *)((void *)a1)) + 4448;
                *(uint128_t *)v24 = v23;
                v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = rsqrtps(v27);
                *(uint128_t *)v24 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v27), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v23), *(uint128_t *)a3);
            }
        }
        v5 = v8;
    continue_b9:
        v4 = v4 + 1;
    } while (v4 != 4);
    return;
}

void sub_142783a00(void *a1, void *a2, void *a3, float a4, uint32_t a5, uint64_t a6)
{
    uint128_t xmm13;
    float v1, v8, v9, v23;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;

    v1 = as_f32(a5);
    v2 = (void *)a6;
    v3 = v_fmul32x4((uint128_t)*(uint64_u *)a3, (uint128_t)*(uint64_u *)a2);
    if (-0.70710677f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
        return;
    }
    v4 = *(uint64_u *)a3;
    v5 = *(uint128_u *)a2;
    v6 = *(uint128_t *)a3;
    v7 = v_fmul32x4(v_shuffle32x4(v5, v5, 1, 1, 2, 0), v_shuffle64x2(v4, v4, 0, 0));
    v8 = as_f32((uint32_t)v7) - as_f32((uint32_t)v_shuffle32x4(v7, v7, 3, 3, 7, 7));
    if (!(v8 > 0.0f)) {
        v9 = v1 * 0.017453292f;
        if (v8 > v9) {
            *(uint128_t *)a1 = *(uint128_t *)a2;
            return;
        }
        v10 = (uint128_t)as_u32(f32_fma(-v1, 0.017453292f, -0.0f) * 0.63661975f);
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = v_ftosi_rtz32x4(v_fadd32x4(v11, (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v13 = v_sitof32x4(v12);
        v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0))));
        v15 = v_fmul32x4(v14, v14);
        v16 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = v_fmuladd32x4(v_fmul32x4(v14, v15), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
        v18 = v12 & u128(0x100000001, 0x100000001);
        v19 = v12 & u128(0x200000002, 0x200000002);
        v20 = v_select32x4(v_eq32x4(v18, 0), v17, v16);
        v21 = v_sub32x4(v12, u128(0xffffffffffffffff, 0xffffffffffffffff));
        v22 = v_select32x4(v_sub32x4(0, v18), v17, v16);
    } else {
        v23 = 0.017453292f * a4;
        if (v23 > v8) {
            *(uint128_t *)a1 = *(uint128_t *)a2;
            return;
        }
        v24 = (uint128_t)as_u32(a4 * 0.01111111f);
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = v_ftosi_rtz32x4(v_fadd32x4(v25, (v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v27 = v_sitof32x4(v26);
        v28 = v_fmuladd32x4(v27, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v27, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0)));
        v29 = v_fmul32x4(v28, v28);
        v30 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v31 = v_fmuladd32x4(v_fmul32x4(v28, v29), v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v28);
        v32 = v26 & u128(0x100000001, 0x100000001);
        v19 = v26 & u128(0x200000002, 0x200000002);
        v20 = v_select32x4(v_eq32x4(v32, 0), v31, v30);
        v21 = v_sub32x4(v26, v_eq32x4(xmm13, xmm13));
        v22 = v_select32x4(v_sub32x4(0, v32), v31, v30);
    }
    *(uint8_t *)v2 = 1;
    v33 = v_fmul32x4(v_select32x4(v_eq32x4(v19, 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), v6);
    v34 = v_fmul32x4(v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)), v6);
    v35 = v_shuffle32x4(v34, v34, 1, 0, 7, 7);
    v36 = v_fadd32x4(v33, v35);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v35, v33), v36, 0, 4, 1, 5), v_shuffle32x4(v6, v36, 2, 1, 5, 7), 2, 1, 4, 6);
    return;
}

void sub_142783d10(struct s_142783d10_0 *a1, struct s_142783d10_1 *a2)
{
    struct s_142783d10_33 *v1;
    uint32_t v2, v4, v6, v14, v24, v33, v39, v44;
    uint64_t v3;
    uint8_t v5;
    float v7, v8, v11, v12, v17, v19;
    uint128_t v9, v15, v16, v18, v20, v21, v22, v25, v26, v27, v28, v29, v30, v31, v34, v35, v36, v40,
        v41, v42, v45, v46, v47;
    struct s_144e2d5a0_0 *v10;
    struct s_142783d10_36 *v13;
    struct s_142783d10_34 *v23;
    struct s_142783d10_35 *v32;
    struct s_142783d10_32 *v37;
    struct s_142783d10_37 *v38;
    struct s_142783d10_38 *v43;
    uint8_t local_f0[8];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_142783d10_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x1150_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x60_32;
    if (((uint8_t)v2 & 1) == 0) {
        v3 = sub_1454198d0(v1);
        v4 = a2->f0x60_32;
        if ((uint8_t)v3 == 0) {
            if (((uint8_t)v4 & 2) == 0) {
                v5 = v4;
                goto L_b7;
            }
        } else if (((uint8_t)v4 & 2) == 0 && (a1->f0x1120_8 & 2) == 0) {
            return;
        }
        sub_141083180(v1->f0x8_64, ((struct s_140008a30_3 *)(local_f0)), ((struct s_140341340_1 *)(((char *)((void *)v1)) + 5264)), v1->f0x1318_32);
        v6 = v1->f0x1550_32;
        v7 = *(float_u *)local_f0;
        v8 = *(float_u *)&local_f0[4];
        local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 5440);
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v6, 1,   &v9);
        v10 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v1);
        sub_141083180(v1->f0x8_64, ((struct s_140008a30_3 *)(local_f0)), v10, v9);
        v11 = *(float_u *)local_f0;
        v12 = *(float_u *)&local_f0[4];
        v13 = (struct s_142783d10_36 *)sub_144ecfea0(v1);
        local_c8 = *(uint128_t *)v13;
        v14 = v13->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v14, 1,   &v15);
        v16 = sinf(v15);
        v17 = as_f32((uint32_t)as_u128(cosf(v15)));
        v18 = (uint128_t)as_u32(f32_fma(v17, v11, -(v12 * as_f32((uint32_t)v16))));
        v19 = f32_fma(as_f32((uint32_t)v16), v11, v12 * v17);
        v20 = (uint128_t)as_u32(f32_fma(v17, v7, -(v8 * as_f32((uint32_t)v16))));
        v21 = v_shuffle32x4(v_shuffle32x4(v20, (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v16), v7, v8 * v17)), 0, 4, -1, -1), v20, 0, 1, -1, 4);
        a2->f0x50_32 = (uint32_t)as_u128(atan2f(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v19));
        v22 = v_shuffle32x4(v_shuffle32x4(v18, (uint128_t)as_u32(v19), 0, 4, -1, -1), v18, 0, 1, -1, 4);
        goto L_b12;
    }
    v5 = v2;
L_b7:
    if ((v5 & 1) != 0) {
        v21 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        v22 = *(uint128_t *)(((char *)((void *)a1)) + 4480);
    } else {
        v23 = (struct s_142783d10_34 *)sub_144ecfea0(v1);
        local_98 = *(uint128_t *)v23;
        v24 = v23->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v24, 1,   &v25);
        v26 = cosf(v25);
        v27 = sinf(v25);
        v22 = *(uint128_t *)(((char *)((void *)a1)) + 4480);
        v28 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
        v21 = v_shuffle32x4(v_shuffle32x4(v28, v26, 0, 4, -1, -1), v28, 0, 1, -1, 4);
        v29 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)(v31 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v31))) {
            v32 = (struct s_142783d10_35 *)sub_145033e90(v1);
            local_a8 = *(uint128_t *)v32;
            v33 = v32->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v33, 1,   &v34);
            v35 = cosf(v34);
            v36 = as_u128(sinf(v34)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v22 = v_shuffle32x4(v_shuffle32x4(v36, v35, 0, 4, -1, -1), v36, 0, 1, -1, 4);
        }
    }
L_b12:
    v37 = (struct s_142783d10_32 *)a1->f0x1150_64;
    if ((uint8_t)sub_141084790(v37) != 0) {
        v38 = (struct s_142783d10_37 *)sub_144e2c880(v1);
        local_d8 = *(uint128_t *)v38;
        v39 = v38->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v39, 1,   &v40);
        v41 = cosf(v40);
        v42 = as_u128(sinf(v40)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v22 = v_shuffle32x4(v_shuffle32x4(v42, v41, 0, 4, -1, -1), v42, 0, 1, -1, 4);
    }
    if ((a2->f0x60_8 & 2) == 0) {
        if ((uint8_t)sub_142780fe0(v37) != 0) {
            v43 = (struct s_142783d10_38 *)sub_144ecfea0(v1);
            local_e8 = *(uint128_t *)v43;
            v44 = v43->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v44, 1,   &v45);
            v46 = cosf(v45);
            v47 = as_u128(sinf(v45)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v22 = v_shuffle32x4(v_shuffle32x4(v47, v46, 0, 4, -1, -1), v47, 0, 1, -1, 4);
        }
    }
    *(uint128_t *)(((char *)((void *)a2)) + 48) = v21;
    *(uint128_t *)a2 = v22;
    return;
}

int8_t sub_1427840d0(struct s_1427840d0_0 *a1, uint128_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v6, *v16, *v20;
    int32_t v2;
    uint64_t v4, v7;
    uint128_t v5, v8, v9, v10, v11, v18, v19, v21, v22, v23, v25, v28;
    float v12, v13, v14, v15, v24;
    uint8_t v17, v27;
    uint32_t v26;

    v1 = (void *)a5;
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)a2) || as_f32((uint32_t)a2) > a1->f0x1128_f32), 0)) {
        return 0;
    }
    v2 = a1->f0x1124_32;
    if (((a4 != NULL) & (v1 != NULL)) == 0) {
        if (v2 < 2) {
            return 0;
        }
        v3 = ((char *)((void *)a1)) + 32;
        v4 = (uint32_t)(v2 - 1);
        v5 = *(uint128_t *)v3;
        v6 = ((char *)((void *)a1)) + 96;
        v7 = 0;
        do {
            v8 = *(uint128_t *)v6;
            v9 = v_fsub32x4(v8, v5);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            v13 = as_f32(rsqrtss(as_u32(v12)));
            v14 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * v12, 0.5f), v13, v13) * v12));
            if (!(v14 > 0.0f)) goto continue_1427841ce;
            if (v14 > as_f32((uint32_t)a2)) {
                v15 = as_f32((uint32_t)a2);
                v16 = ((char *)(v3)) + (v7 << 6);
                goto L_b21;
            }
        continue_1427841ce:
            v7 = v7 + 1;
            v5 = v8;
            v6 = ((char *)(v6)) + 64;
            a2 = insert128(a2, as_u32(as_f32((uint32_t)a2) - v14), 0, 32);
        } while (v4 != v7);
        return 0;
    }
    if (v2 < 2) {
        return 0;
    }
    v16 = ((char *)((void *)a1)) + 32;
    v17 = 0;
    v18 = *(uint32_u *)a4;
    v4 = (uint32_t)(v2 - 1);
    for (;;) {
        v19 = *(uint128_t *)v16;
        v20 = ((char *)(v16)) + 64;
        v9 = v_fsub32x4(*(uint128_t *)v20, v19);
        v21 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = as_f32(rsqrtss((uint32_t)v23));
        v25 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v23)), 0, 32) & insert128(v23, as_u32(f32_fma(f32_fma(-0.5f, v24 * v24 * as_f32((uint32_t)v23), 0.5f), v24, v24) * as_f32((uint32_t)v23)), 0, 32);
        if ((v17 & 1) != 0) {
            v17 = 1;
        } else {
            v26 = (uint32_t)v_fcmp_olt32x4(0, v25) & (uint32_t)v_fcmp_olt32x4(v18, v25);
            if (__builtin_expect(!!(((uint8_t)v26 & 1) != 0), 0)) {
                *(float_u *)v1 = as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2)) * as_f32((uint32_t)v18) / as_f32((uint32_t)v25) + as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2));
            }
            v17 = v26;
            v18 = insert128(v18, as_u32(as_f32((uint32_t)v18) - as_f32((uint32_t)v25)), 0, 32);
        }
        if (as_f32((uint32_t)v25) > 0.0f) {
            if (as_f32((uint32_t)v25) > as_f32((uint32_t)a2)) {
                v15 = as_f32((uint32_t)a2);
                v14 = as_f32((uint32_t)v25);
                break;
            }
        }
        if (v4 == 1) {
            return 0;
        }
        v16 = v20;
        a2 = insert128(a2, as_u32(as_f32((uint32_t)a2) - as_f32((uint32_t)v25)), 0, 32);
        v4 = v4 - 1;
    }
L_b21:
    v27 = 1;
    if (a3 != NULL) {
        v28 = (uint128_t)as_u32(v15 / v14);
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v9, *(uint128_u *)v16);
    }
    return v27;
}

void sub_142784320(struct s_142784320_0 *a1, float a2, float a3)
{
    a1->f0x11b0_32 = as_u32(a2);
    a1->f0x11b4_32 = as_u32(a3);
    return;
}

void sub_142784340(struct s_142784340_0 *a1)
{
    a1->f0x11b0_64 = 0x3f0000003f000000;
    return;
}

void sub_142784360(struct s_142784360_0 *a1, uint128_t a2)
{
    a1->f0x11b8_32 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    return;
}

void sub_142784390(struct s_142784390_0 *a1)
{
    a1->f0x11b8_32 = 0;
    return;
}

void sub_1427843a0(struct s_1427843a0_0 *a1)
{
    a1->f0x11f3_8 = 0;
    sub_1427845a0(a1, 1); return;
}

void sub_1427843b0(struct s_1427843b0_0 *a1, struct s_1427843b0_1 *a2)
{
    float v1, v4, v5, v6;
    void *v2;
    uint32_t v3;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x1280_f32;
    if (0.0f > v1 || v1 >= a1->f0x1128_f32 + -2.5f) {
        v2 = ((char *)((void *)a1)) + 4720;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0) {
            *(uint128_t *)v2 = 0;
            sub_1427845a0(a1, 1); return;
        }
    } else {
        v3 = a1->f0x1268_32;
        if (v3 == 4) {
            if (a1->f0x1266_16 != 0) {
                local_5c = 0;
                *(uint128_t *)local_58 = 0;
                if (a1->f0x11f4_8 != 0) {
                    v4 = -2.0f;
                } else {
                    v4 = 2.0f;
                }
                if ((uint8_t)sub_1427840d0(a1, v4 + v1, local_58, ((char *)((void *)a1)) + 4736, ((uint64_t)(&local_5c))) == 0) {
                    sub_142784b40(((struct s_1400016d0_33 *)(a1->f0x1150_64)));
                    sub_1427845a0(a1, 0);
                    return;
                }
                *(float_u *)&local_58[8] = a2->f0x8_f32 + 0.5f - as_f32(local_5c) + *(float_u *)&local_58[8];
                *(uint128_t *)(((char *)((void *)a1)) + 4720) = *(uint128_t *)local_58;
            }
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 4720);
            sub_142784a60(a1, &local_48);
            sub_1427845a0(a1, 0);
            return;
        }
        if (v3 != 0) {
            return;
        }
        local_5c = 0;
        *(uint128_t *)local_58 = 0;
        if (a1->f0x11f4_8 != 0) {
            v5 = -2.5f;
        } else {
            v5 = 2.5f;
        }
        if ((uint8_t)sub_1427840d0(a1, v5 + v1, local_58, ((char *)((void *)a1)) + 4736, ((uint64_t)(&local_5c))) != 0) {
            v6 = a2->f0x8_f32;
            *(float_u *)&local_58[8] = v6 + 0.5f - as_f32(local_5c) + *(float_u *)&local_58[8];
            a2->f0x8_f32 = v6 + 0.7f;
            local_28 = *(uint128_t *)local_58;
            local_38 = *(uint128_t *)a2;
            sub_142784660(a1, ((struct s_142784660_1 *)(((char *)((void *)a1)) + 4680)), &local_38, &local_28);
        }
    }
    return;
}

void sub_1427845a0(struct s_1427845a0_0 *a1, uint8_t a2)
{
    void *v1;
    uint64_t v2, v3, v4;

    sub_144e71130(a1->f0x1260_32);
    a1->f0x1266_16 = 0;
    a1->f0x1268_32 = 0;
    v1 = (void *)a1->f0x1248_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x1264_16 << 6);
        if (a1->f0x1264_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x1248_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x1264_16);
        }
    }
    if (a2 == 0) {
        return;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 4720) = 0;
    sub_142784b40(((struct s_1400016d0_33 *)(a1->f0x1150_64))); return;
}

void sub_142784660(struct s_142784660_0 *a1, struct s_142784660_1 *a2, void *a3, void *a4)
{
    struct s_142784660_32 *v1, *v13, *v20, *v22;
    uint64_t v2, v3, v4, v6, v14, v15, v16, v17, v19, v26;
    uint32_t v5;
    v256_t v7, v8, v9, v10, v11, v12;
    uint16_t v18;
    void *v21, *v25;
    uint128_t v23, v24;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    sub_144e71130(a2->f0x18_32);
    a2->f0x1e_16 = 0;
    a2->f0x20_32 = 0;
    v1 = (struct s_142784660_32 *)a2->f0x0_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a2->f0x1c_16 << 6);
        if (a2->f0x1c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a2->f0x0_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a2->f0x1c_16);
        }
    }
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v5 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 2;
            if (v5 >= 257) {
                *(uint32_u *)&local_8c8[32] = v5;
            }
            memcpy(local_8a0, local_d90, v6);
            *(uint32_u *)&local_8c8[36] = v5;
        }
        v7 = *(v256_u *)&local_d90[1024];
        v8 = *(v256_u *)&local_d90[1101];
        v9 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v10 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v8;
        *(v256_u *)&local_8a0[1088] = v9;
        *(v256_u *)&local_8a0[1024] = v7;
        v11 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v10;
        v12 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v11;
        *(v256_u *)&local_428[48] = v12;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(ptr_u *)&local_428[376] = a2;
    if (__builtin_expect(!!(a2->f0x20_32 == 3), 0)) {
        sub_144e71130(a2->f0x18_32);
        a2->f0x1e_16 = 0;
        a2->f0x20_32 = 0;
        v13 = (struct s_142784660_32 *)a2->f0x0_64;
        if (v13 == NULL) goto L_b22;
        memset(v13, 0, (uint32_t)a2->f0x1c_16 << 6);
        if (a2->f0x1c_16 != 0) {
            v14 = 0;
            v15 = 42;
            do {
                v14 = v14 + 1;
                v16 = a2->f0x0_64 + v15;
                *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                *(uint8_t *)v16 = 0;
                *(uint16_u *)(v16 - 2) = 0xffff;
                v15 = v15 + 64;
            } while (v14 < a2->f0x1c_16);
        }
    }
    v17 = a2->f0x0_64;
    if (__builtin_expect(!!(v17 == 0), 0)) {
    L_b22:
        sub_144ec6720();
        v18 = a2->f0x1c_16;
        v19 = (uint32_t)v18 << 6;
        v20 = (struct s_142784660_32 *)sub_144f97130(v19);
        if (__builtin_expect(!!(v18 != 0 && v20 != NULL), 1)) {
            v21 = ((char *)((void *)v20)) + v19;
            v22 = v20;
            do {
                *(v256_u *)(((char *)((void *)v22)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v22 = v256(0, 0, 0, 0);
                v22->f0x20_64 = 0xffffffff00000000;
                v22->f0x28_16 = 0xffff;
                v22 = ((struct s_1400dd220_37 *)(((char *)((void *)v22)) + 64));
            } while (v22 != v21);
        }
        a2->f0x0_64 = (uint64_t)v20;
        sub_144ec6670();
        a2->f0x24_8 = 1;
        v17 = a2->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v17)), a2->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = a2;
    v23 = *(uint128_t *)a4;
    v24 = *(uint128_t *)a3;
    v25 = (void *)sub_144febb80(local_8c8);
    local_dd8 = v23;
    local_dc8 = v24;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v25, &local_dc8, &local_dd8, 0);
    ((void (*)(FD_ANYARGS))sub_1400d0320)(local_8c8, a1->f0x1150_64, 0, 0);
    *(uint64_u *)&local_8a0[1096] = 8196;
    *(uint64_u *)&local_8a0[1112] = 2560;
    sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0);
    *(uint128_t *)(((char *)((void *)a1)) + 4720) = *(uint128_t *)a4;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v26 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v26 && v26 != 0), 0)) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return;
}

void sub_142784a60(struct s_142784a60_0 *a1, void *a2)
{
    struct s_142784a60_32 *v1;
    uint64_t v2;
    uint128_t local_438;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    v1 = (struct s_142784a60_32 *)a1->f0x1150_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144da6540(v1->f0x9c_32)));
        if (v2 != 0) {
            sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
            *(uint32_u *)&local_428[144] = 0xe4df46d5;
            local_438 = *(uint128_t *)a2;
            sub_145338810(((struct s_1401013c0_1 *)(local_428)), &local_438);
            sub_140908a10(((struct s_140908a10_0 *)(local_288)), 0, 56, 1000, ((uint64_t)(local_428)), 1, 1);
            sub_1452a2530(((struct s_1400016d0_33 *)(a1->f0x1150_64)), ((void *)(v2 + 4100)), ((struct s_1401013c0_1 *)(local_288)), 1);
            sub_1452a2430(local_100);
            sub_1452a2430(local_2a0);
        }
    }
    return;
}

void sub_142784b40(struct s_142784b40_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        v2 = ((uint64_t)(sub_144da6540(v1)));
        if (v2 != 0) {
            sub_14541a710(v1, ((void *)(v2 + 4100)), 0); return;
        }
    }
    return;
}

void sub_142784b80(struct s_142784b80_0 *a1)
{
    uint32_t v1, v4, v5, v7, v8, v12, v13, v14, v16, v17, v18, v22, v23, v25, v26, v27;
    struct s_142784b80_33 *v2;
    struct s_142784b80_32 *v3;
    void *v6, *v19, *v20, *v21, *v28;
    uint64_t v9;
    struct s_141199710_1 *v10;
    struct s_142784b80_34 *v11;
    struct s_142784b80_35 *v15;
    struct s_142784b80_36 *v24;

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                v2 = NULL;
            } else {
                v2 = (struct s_142784b80_33 *)sub_144f20050(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
                if (v2 != NULL) {
                    v7 = atomic_add32((uint64_t)&v2->f0x109c_32, 0xffffffff);
                }
            }
        }
    }
    v8 = a1->f0x8_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v12 = v11->f0x30_32;
            v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
            v10 = (struct s_141199710_1 *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0);
        }
    }
    v14 = a1->f0x0_32;
    if (v14 != 0x1ffff) {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02df88));
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((v14 ^ v17) <= 0x1ffff && (v18 = v15->f0x30_32, (v17 & v18) == v18)) {
            v19 = (void *)v15->f0x0_64;
            if (v19 != NULL) {
                v20 = ((char *)(v19)) + v16 * v15->f0x8_32;
                v21 = ((char *)(v20)) + 24;
                *(uint8_t *)v21 = *(uint8_t *)v21 & 0xfe;
                if (v2 == NULL || v10 == NULL) {
                    *(uint64_u *)(((char *)(v20)) + 16) = 0x1ffff0001ffff;
                    *(uint32_u *)(((char *)(v20)) + 4) = 0xffffffff;
                    sub_1452a2760(((struct s_14011c6a0_32 *)(v20)), 0, 0xffffffff);
                } else {
                    *(uint32_u *)(((char *)(v20)) + 16) = a1->f0x4_32;
                    *(uint32_u *)(((char *)(v20)) + 20) = a1->f0x8_32;
                    v22 = a1->f0xc_32;
                    *(uint32_u *)(((char *)(v20)) + 4) = v22;
                    sub_1411995e0(((struct class_14651ebd0 *)(v2)), ((struct s_14011c6a0_32 *)(v20)), v10, v22);
                }
            }
        }
    }
    v23 = a1->f0x10_32;
    if (__builtin_expect(!!(v23 == 0x1ffff), 1)) {
        return;
    }
    v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafe0));
    v25 = v23 & 0x1ffff;
    v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
    if ((v23 ^ v26) <= 0x1ffff) {
        v27 = v24->f0x30_32;
        if ((v26 & v27) == v27) {
            v28 = (void *)v24->f0x0_64;
            if (v28 != NULL) {
                sub_140874390(((struct s_140792b20_0 *)(((char *)(v28)) + v25 * v24->f0x8_32))); return;
            }
        }
    }
    return;
}

void sub_142784d80(struct s_142784d80_0 *a1, struct s_142784d80_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
        a1->f0x8_64 = a2->f0x8_64;
        a1->f0x10_32 = a2->f0x10_32;
    }
    return;
}

int32_t sub_142784da0(uint32_t a1)
{
    struct s_142784da0_32 *v1;
    float v2;
    uint64_t v3, v4, v7;
    struct s_142784da0_34 *v5;
    struct s_142784da0_36 *v6;
    int16_t v8;

    v1 = (struct s_142784da0_32 *)sub_144e63d10(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x648_f32;
    if (v2 == -1000000.0f) {
        return 0;
    }
    v3 = v1->f0x688_64;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        return 0;
    }
    v5 = ((struct s_142784da0_34 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((struct s_140039400_35 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
    if (v6 == NULL) {
        return 0;
    }
    v7 = v3 >> 32;
    if ((uint16_t)(v3 >> 32) == 0xfffe || v6->f0x10_8 != 6) {
        return sub_14509bdf0(v3, v1->f0x680_64);
    }
    v8 = (uint16_t)sub_1403dc2f0(v5, v7);
    if (v8 == 0xffff || v8 >= v6->f0x9a_16 || *(uint64_u *)(v6->f0x70_64 + ((uint64_t)v8 << 3)) == 0) {
        return 0;
    }
    v3 = v1->f0x688_64;
    return sub_14509bdf0(v3, v1->f0x680_64);
}

float sub_142784e70(struct s_142784e70_0 *a1, int32_t a2, float a3)
{
    void *v1;
    float v2;

    if ((int32_t)(a1->f0x1124_32 - 1) <= a2) {
        return *(float_u *)(((char *)((void *)a1)) + ((int64_t)a2 << 6) + 68);
    }
    v1 = ((char *)((void *)a1)) + ((int64_t)a2 << 6);
    v2 = *(float_u *)(((char *)(v1)) + 68);
    return f32_fma(*(float_u *)(((char *)(v1)) + 132) - v2, a3, v2);
}

float sub_142784eb0(struct s_142784eb0_0 *a1, int32_t a2, float a3)
{
    void *v1;
    float v2;

    if ((int32_t)(a1->f0x1124_32 - 1) <= a2) {
        return *(float_u *)(((char *)((void *)a1)) + ((int64_t)a2 << 6) + 72);
    }
    v1 = ((char *)((void *)a1)) + ((int64_t)a2 << 6);
    v2 = *(float_u *)(((char *)(v1)) + 72);
    return f32_fma(*(float_u *)(((char *)(v1)) + 136) - v2, a3, v2);
}

int8_t sub_142784ef0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ef6280(a1);
    if (v1 == 0) {
        v2 = 0;
    } else if ((*(uint8_t *)(v1 + 70) & 0x20) != 0) {
        v2 = 1;
    } else {
        v2 = (*(uint8_t *)(v1 + 210) & 0x20) >> 5;
    }
    return v2;
}

int8_t sub_142784f20(struct s_142784f20_0 *a1)
{
    uint8_t v1;
    uint16_t v2;
    void *v3, *v5, *v9;
    uint64_t v4, v6;
    uint32_t v7, v8;
    struct s_142784f20_33 *v10;
    struct s_142784f20_34 *v11;

    v1 = 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = a1->f0x1c_16;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = (uint32_t)v2 << 6;
    v5 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(uint32_u *)(((char *)(v3)) + v6 + 32);
        v9 = ((char *)(v5)) + ((uint32_t)(uint16_t)v8 << 4);
        if (*(uint16_u *)(((char *)(v9)) + 8) == (uint16_t)(v8 >> 16)) {
            v10 = ((struct s_142784f20_33 *)(*(ptr_u *)v9));
            if (v10 != NULL) {
                v11 = (struct s_142784f20_34 *)v10->f0x48_64;
                if (v11->f0x30_8 == 4) {
                    if (__builtin_expect(!!(v11->f0xc0_16 == 12 || v11->f0xc2_16 == 12), 0)) {
                        if ((v11->f0x36_8 & 6) == 0 && (v11->f0x31_8 & 0x41) == 0) goto continue_b9;
                    }
                }
            }
        }
        v7 = v7 + 1;
    continue_b9:
        v6 = v6 + 64;
    } while (v4 != v6);
    return v7 == 0;
}

void sub_142784fc0(struct s_142784fc0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64;
    int32_t v65, v86;
    void *v66, *v70, *v81, *v95, *v103, *v105, *v118;
    uint64_t v67, v68, v76, v101, v102;
    float v69, v74, v75, v78, v80, v83, v84, v85;
    uint128_t v71, v72, v73, v77, v79, v82, v87, v88, v89, v90, v91, v92, v93, v94, v96, v97, v98, v99,
        v100, v104, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v119, v120,
        v121, v122;

    v1 = a1->f0x2bc_32;
    v3 = a1->f0x3c_32;
    v2 = a1->f0xffc_32;
    v4 = a1->f0x7c_32;
    v5 = a1->f0xbc_32;
    v6 = a1->f0xfc_32;
    v7 = a1->f0x13c_32;
    v8 = a1->f0x17c_32;
    v9 = a1->f0x1bc_32;
    v10 = a1->f0x1fc_32;
    v11 = a1->f0x23c_32;
    v12 = a1->f0x27c_32;
    v13 = a1->f0x33c_32;
    v14 = a1->f0x37c_32;
    v15 = a1->f0x3bc_32;
    v16 = a1->f0x3fc_32;
    v17 = a1->f0x2fc_32;
    v18 = a1->f0x43c_32;
    v19 = a1->f0x47c_32;
    v20 = a1->f0x4bc_32;
    v21 = a1->f0x4fc_32;
    v22 = a1->f0x53c_32;
    v23 = a1->f0x57c_32;
    v24 = a1->f0x5bc_32;
    v25 = a1->f0x5fc_32;
    v26 = a1->f0x63c_32;
    v27 = a1->f0x67c_32;
    v28 = a1->f0x6bc_32;
    v29 = a1->f0x6fc_32;
    v30 = a1->f0x73c_32;
    v31 = a1->f0x77c_32;
    v32 = a1->f0x7bc_32;
    v33 = a1->f0x7fc_32;
    v34 = a1->f0x83c_32;
    v35 = a1->f0x87c_32;
    v36 = a1->f0x8bc_32;
    v37 = a1->f0x8fc_32;
    v38 = a1->f0x93c_32;
    v39 = a1->f0x97c_32;
    v40 = a1->f0x9bc_32;
    v41 = a1->f0x9fc_32;
    v42 = a1->f0xa3c_32;
    v43 = a1->f0xa7c_32;
    v44 = a1->f0xabc_32;
    v45 = a1->f0xafc_32;
    v46 = a1->f0xb3c_32;
    v47 = a1->f0xb7c_32;
    v48 = a1->f0xbbc_32;
    v49 = a1->f0xbfc_32;
    v50 = a1->f0xc3c_32;
    v51 = a1->f0xc7c_32;
    v52 = a1->f0xcbc_32;
    v53 = a1->f0xcfc_32;
    v54 = a1->f0xd3c_32;
    v55 = a1->f0xd7c_32;
    v56 = a1->f0xdbc_32;
    v57 = a1->f0xdfc_32;
    v58 = a1->f0xe3c_32;
    v59 = a1->f0xe7c_32;
    v60 = a1->f0xebc_32;
    v61 = a1->f0xefc_32;
    v62 = a1->f0xf3c_32;
    v63 = a1->f0xf7c_32;
    v64 = a1->f0xfbc_32;
    a1->f0x1120_32 = a1->f0x1120_32 | 1;
    v65 = a1->f0x1124_32;
    if (v65 < 2) {
        return;
    }
    v66 = ((char *)((void *)a1)) + 32;
    a1->f0x1128_32 = 0;
    v67 = (int64_t)v65 << 6;
    v68 = 64;
    v69 = 0.0f;
    do {
        v70 = ((char *)((void *)a1)) + v68;
        v71 = v_fsub32x4(*(uint128_t *)(((char *)(v70)) + 32), *(uint128_u *)(((char *)(v70)) - 32));
        v68 = v68 + 64;
        v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)));
        v75 = as_f32(rsqrtss(as_u32(v74)));
        v69 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v74) & as_u32(f32_fma(f32_fma(-0.5f, v75 * v75 * v74, 0.5f), v75, v75) * v74)) + v69;
        a1->f0x1128_f32 = v69;
    } while (v67 != v68);
    a1->f0x0_64 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x7f7fffff7f7fffff;
    a1->f0x10_64 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0xff7fffffff7fffff;
    v76 = 0;
    v77 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v78 = 3.4028235e38f;
    v79 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    v80 = -3.4028235e38f;
    do {
        v81 = ((char *)((void *)a1)) + v76;
        v82 = *(uint64_u *)(((char *)(v81)) + 32);
        v83 = *(float_u *)(((char *)(v81)) + 40);
        v76 = v76 + 64;
        v77 = v_fmin_x86_32x4(v77, v82);
        v84 = f32_min_x86(v78, v83);
        v79 = v_fmax_x86_32x4(v79, v82);
        v85 = f32_max_x86(v80, v83);
        v78 = v84;
        v80 = v85;
    } while (v67 != v76);
    a1->f0x0_64 = v77;
    a1->f0x8_f32 = v84;
    a1->f0x10_64 = v79;
    a1->f0x18_f32 = v85;
    v86 = v65 - 1;
    v87 = *(uint128_t *)v66;
    v88 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v89 = v_fsub32x4(v88, v87);
    v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = rsqrtps(v92);
    v94 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93);
    a1->f0x40_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v92)) & as_u32(as_f32((uint32_t)v94) * as_f32((uint32_t)v92));
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fcmp_olt32x4(0, v92) & v_fmul32x4(v94, v89);
    v95 = ((char *)(v66)) + ((uint64_t)(uint32_t)v86 << 6);
    v96 = v_fsub32x4(*(uint128_t *)v95, *(uint128_u *)(((char *)(v66)) + ((uint64_t)(uint32_t)(v65 - 2) << 6)));
    v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
    v100 = rsqrtps(v99);
    *(uint128_t *)(((char *)(v95)) + 16) = v_fcmp_olt32x4(0, v99) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v96);
    if (v65 != 2) {
        v101 = ((uint64_t)(uint32_t)(v86 > 2 ? v86 : 2) << 6) - 64;
        v102 = 0;
        v103 = ((char *)((void *)a1)) + 4136;
        do {
            v104 = v_fsub32x4(v88, v87);
            v105 = ((char *)((void *)a1)) + v102;
            v106 = *(uint128_t *)(((char *)(v105)) + 160);
            v107 = v_fsub32x4(v106, v88);
            v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
            v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
            v111 = rsqrtps(v110);
            v112 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v111, v111), v110), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111);
            *(uint32_u *)(((char *)(v105)) + 128) = (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v110)) & as_u32(as_f32((uint32_t)v112) * as_f32((uint32_t)v110));
            v113 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
            v116 = rsqrtps(v115);
            v117 = v_fadd32x4(v_fcmp_olt32x4(0, v115) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), v104), v_fcmp_olt32x4(0, v110) & v_fmul32x4(v112, v107));
            v118 = ((char *)(v105)) + 112;
            *(uint128_t *)v118 = v117;
            if ((*(uint8_t *)(((char *)(v103)) - 8) & 2) == 0 && (*(uint8_t *)(((char *)(v103)) - 4) & 2) == 0 && (*(uint8_t *)v103 & 2) == 0) {
                *(uint32_u *)(((char *)(v105)) + 120) = 0;
                v117 = *(uint128_t *)v118;
            }
            v119 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
            v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
            v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
            v122 = rsqrtps(v121);
            *(uint128_t *)v118 = v_fcmp_olt32x4(0, v121) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v122, v122), v121), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122), v117);
            v102 = v102 + 64;
            v87 = v88;
            v88 = v106;
            v103 = ((char *)(v103)) + 4;
        } while (v101 != v102);
    }
    a1->f0x3c_32 = v3;
    a1->f0x7c_32 = v4;
    a1->f0xbc_32 = v5;
    a1->f0xfc_32 = v6;
    a1->f0x13c_32 = v7;
    a1->f0x17c_32 = v8;
    a1->f0x1bc_32 = v9;
    a1->f0x1fc_32 = v10;
    a1->f0x23c_32 = v11;
    a1->f0x27c_32 = v12;
    a1->f0x2bc_32 = v1;
    a1->f0x2fc_32 = v17;
    a1->f0x33c_32 = v13;
    a1->f0x37c_32 = v14;
    a1->f0x3bc_32 = v15;
    a1->f0x3fc_32 = v16;
    a1->f0x43c_32 = v18;
    a1->f0x47c_32 = v19;
    a1->f0x4bc_32 = v20;
    a1->f0x4fc_32 = v21;
    a1->f0x53c_32 = v22;
    a1->f0x57c_32 = v23;
    a1->f0x5bc_32 = v24;
    a1->f0x5fc_32 = v25;
    a1->f0x63c_32 = v26;
    a1->f0x67c_32 = v27;
    a1->f0x6bc_32 = v28;
    a1->f0x6fc_32 = v29;
    a1->f0x73c_32 = v30;
    a1->f0x77c_32 = v31;
    a1->f0x7bc_32 = v32;
    a1->f0x7fc_32 = v33;
    a1->f0x83c_32 = v34;
    a1->f0x87c_32 = v35;
    a1->f0x8bc_32 = v36;
    a1->f0x8fc_32 = v37;
    a1->f0x93c_32 = v38;
    a1->f0x97c_32 = v39;
    a1->f0x9bc_32 = v40;
    a1->f0x9fc_32 = v41;
    a1->f0xa3c_32 = v42;
    a1->f0xa7c_32 = v43;
    a1->f0xabc_32 = v44;
    a1->f0xafc_32 = v45;
    a1->f0xb3c_32 = v46;
    a1->f0xb7c_32 = v47;
    a1->f0xbbc_32 = v48;
    a1->f0xbfc_32 = v49;
    a1->f0xc3c_32 = v50;
    a1->f0xc7c_32 = v51;
    a1->f0xcbc_32 = v52;
    a1->f0xcfc_32 = v53;
    a1->f0xd3c_32 = v54;
    a1->f0xd7c_32 = v55;
    a1->f0xdbc_32 = v56;
    a1->f0xdfc_32 = v57;
    a1->f0xe3c_32 = v58;
    a1->f0xe7c_32 = v59;
    a1->f0xebc_32 = v60;
    a1->f0xefc_32 = v61;
    a1->f0xf3c_32 = v62;
    a1->f0xf7c_32 = v63;
    a1->f0xfbc_32 = v64;
    a1->f0xffc_32 = v2;
    return;
}

void sub_142785b10(uint32_t a1)
{
    uint32_t v1;
    struct s_142785b10_32 *v2, *v3;
    uint64_t v4;

    if (a1 != 8) {
        return;
    }
    v1 = *(uint32_u *)&g_14a922bac;
    v2 = ((struct s_141993580_32 *)(*(ptr_u *)&g_14a922bb0));
    if (v1 == 0) {
        *(uint32_u *)&g_14a922bac = 0;
        *(uint64_u *)&g_14690c2a0 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)&g_14690c2a0)) + 8) = 0x7f7fffff7f7fffff;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    } else {
        v3 = v2;
        v4 = 0;
        do {
            if ((v3->f0x1130_8 & 0x1f) != 0) {
                sub_141083140(((struct s_141083140_0 *)(v3)));
            }
            v4 = v4 + 1;
            v3 = ((struct s_141993580_32 *)(((char *)((void *)v3)) + 4416));
        } while (v4 < v1);
        *(uint32_u *)&g_14a922bac = 0;
        *(uint64_u *)&g_14690c2a0 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)&g_14690c2a0)) + 8) = 0x7f7fffff7f7fffff;
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint64_u *)&g_14a922bb0 = 0;
    *(uint32_u *)&g_14a922ba8 = 0;
    return;
}

void sub_142785bc0(void)
{
    struct s_14277ccb0_0 *v1;

    v1 = ((struct s_140a4e3c0_0 *)(*(ptr_u *)&g_147894cf0));
    if (v1 != NULL) {
        sub_14277ccb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
        *(uint64_u *)&g_147894cf0 = 0;
    }
    return;
}

void *sub_142785c00(void)
{
    return *(ptr_u *)&g_147894cf0;
}

void sub_142785c10(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 > 6) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v1);
    } else {
        v1 = *(uint32_u *)(g_1462eb440 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}

int32_t sub_142785c50(struct s_142785c50_0 *a1, struct s_142785c50_1 *a2, uint32_t a3)
{
    uint16_t v1;
    struct s_142785c50_32 *v2, *v5;
    uint32_t v3, v8;
    uint64_t v4, v6;
    void *v7;
    struct s_142785c50_34 *v9;
    int32_t v10;
    struct s_1404a2380_0 *v11;
    uint32_t local_1c;

    sub_142785c10(&local_1c, a3);
    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_142785c50_32 *)a1->f0x8_64;
    v3 = local_1c;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_142785c50_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v5->f0x0_32 == v3) {
        v9 = ((struct s_140026960_0 *)(*(ptr_u *)&g_14a9ec8e0));
        v10 = (uint32_t)sub_1452afef0(v9, 0, *(uint32_u *)*(uint64_u *)(v5->f0x8_64 + 32));
        if (v10 < 1) {
            return 0;
        }
        v11 = ((struct s_1404a2380_0 *)(*(ptr_u *)(v9->f0x20_64 + ((uint64_t)(uint32_t)v10 << 3))));
        if (v11 != NULL) {
            if ((uint8_t)sub_1404a2380(v11, *(uint64_u *)(a2->f0x20_64 + 96), 0) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_142785d20(struct s_142785d20_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_142785d20_32 *v2, *v5;
    uint32_t v3, v8;
    uint64_t v4, v6;
    void *v7;
    uint32_t local_c;

    sub_142785c10(&local_c, a2);
    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142785d20_32 *)a1->f0x8_64;
    v3 = local_c;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_142785d20_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    return;
}

void sub_142785da0(struct s_142785da0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_142785da0_32 *v2, *v5;
    uint32_t v3, v8;
    uint64_t v4, v6;
    void *v7;
    uint32_t local_c;

    sub_142785c10(&local_c, a2);
    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142785da0_32 *)a1->f0x8_64;
    v3 = local_c;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_142785da0_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    return;
}

int32_t sub_142785e20(struct s_142785e20_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_142785e20_32 *v2, *v5;
    uint32_t v3, v8, v9;
    uint64_t v4, v6;
    void *v7;
    uint32_t local_14;

    sub_142785c10(&local_14, a2);
    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_142785e20_32 *)a1->f0x8_64;
    v3 = local_14;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_142785e20_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v5->f0x0_32 != v3) {
        v9 = 0;
    } else {
        v9 = *(uint32_u *)(v5->f0x8_64 + 24);
    }
    return v9;
}

int8_t sub_142785ea0(void)
{
    return *(uint32_u *)&g_147894e58 != 0;
}

void sub_142785eb0(void)
{
    uint32_t v1;
    struct class_1463da560 *v2;
    int32_t v3, v5;
    uint64_t v4;

    if (*(int32_u *)&g_147894e58 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((struct class_1463da560 *)(*(ptr_u *)(g_147894dd8 + ((uint64_t)v1 << 3))));
        sub_1453ebea0(v2);
        if ((uint8_t)sub_142785f30(v2) == 0) {
            v3 = *(uint32_u *)&g_147894e58;
        } else {
            v2->vt->vf0_deleting_dtor(v2, 1);
            v4 = *(int32_u *)&g_147894e58;
            v3 = v4 - 1;
            *(uint32_u *)&g_147894e58 = v3;
            *(uint64_u *)(g_147894dd8 + ((int64_t)(int32_t)v1 << 3)) = *(uint64_u *)(g_147894dd0 + (v4 << 3));
            v1 = v1 - 1;
        }
        v5 = v1 + 1;
        v1 = v5;
    } while ((int32_t)v1 < v3);
    return;
}

int32_t sub_142785f30(struct class_1463da560 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint16_t v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x18_8 != 0) {
        return v1;
    }
    v2 = a1->f0x10_16;
    if (v2 != 6) {
        if (v2 == 7) {
            return v1;
        }
        v3 = f32_to_i64_trunc(*(float_u *)(a1->f0x40_64 + 4));
        if ((uint32_t)sub_144dc06c0(a1->f0x64_32) > v3) {
            return v1;
        }
    }
    return 0;
}

void sub_142785f70(struct s_1450caf90_0 *a1)
{
    int32_t v1, v5, v7;
    uint32_t v2, v6, v9, v10, v13, v15;
    uint64_t v3, v4, v11;
    void *v8, *v12;
    struct s_1450cb0e0_0 *v14;
    uint64_t local_10;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint32_u *)&g_147894d80;
    if (v1 >= 1) {
        v2 = *(uint32_u *)&g_147894d7c;
        v3 = (uint32_t)-v1;
        v4 = 1;
        for (;;) {
            v5 = v2 + (uint32_t)v4;
            if (*(uint64_u *)(g_147894cf8 + ((int64_t)(int32_t)(v5 - ((v5 > -1 ? (uint32_t)v5 : (uint32_t)(v2 + v4 + 15)) & 0xfffffff0)) << 3)) == (uint64_t)a1) {
                v6 = *(uint32_u *)&g_147894dcc;
                v7 = (uint32_t)v4 + v6;
                v8 = ((char *)((void *)g_147894d88)) + ((int64_t)(int32_t)(v7 - ((v7 > -1 ? (uint32_t)v7 : (uint32_t)(v4 + v6 + 15)) & 0xfffffff0)) << 2);
                *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
                return;
            }
            if ((uint32_t)(v3 + v4 + 1) != 1) {
                v4 = (uint32_t)v4 + 1;
            } else {
                break;
            }
        }
        if (v1 == 16) {
            *(uint32_u *)&g_147894d80 = 15;
            *(uint32_u *)&g_147894d7c = v2 == 15 ? 0 : v2 + 1;
            *(uint32_u *)&g_147894dd0 = *(uint32_u *)&g_147894dd0 - 1;
            v9 = *(uint32_u *)&g_147894dcc;
            *(uint32_u *)&g_147894dcc = v9 == 15 ? 0 : v9 + 1;
        }
    }
    local_10 = (uint64_t)a1;
    sub_1450caf90(a1, &local_10);
    v10 = *(uint32_u *)&g_147894d80;
    if (v10 != 16) {
        v11 = *(int32_u *)&g_147894d7c;
        v12 = ((char *)((void *)g_147894cf8)) + (v11 << 3);
        if ((void *)v12 == &local_10) {
            v13 = v10;
        } else {
            sub_145302dc0(v12, ((struct s_1400016d0_33 *)(local_10)));
            v11 = *(uint32_u *)&g_147894d7c;
            v13 = *(uint32_u *)&g_147894d80;
        }
        *(uint32_u *)&g_147894d7c = (uint32_t)v11 != 0 ? (uint32_t)v11 - 1 : 15;
        *(uint32_u *)&g_147894d80 = v13 + 1;
    }
    v14 = (struct s_1450cb0e0_0 *)local_10;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, &local_10);
    }
    if (*(uint32_u *)&g_147894dd0 != 16) {
        *(uint32_u *)(g_147894d88 + ((int64_t)*(int32_u *)&g_147894dcc << 2)) = 1;
        v15 = *(uint32_u *)&g_147894dcc;
        *(uint32_u *)&g_147894dcc = v15 != 0 ? v15 - 1 : 15;
        v8 = (void *)&g_147894dd0;
        *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
    }
    return;
}

void sub_142786100(uint64_t a1)
{
    int32_t v1, v5, v7;
    uint32_t v2, v6;
    uint64_t v3, v4, v8;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147894d80;
    if (v1 < 1) {
        return;
    }
    v2 = *(uint32_u *)&g_147894d7c;
    v3 = (uint32_t)-v1;
    v4 = 1;
    for (;;) {
        v5 = v2 + (uint32_t)v4;
        if (*(uint64_u *)(g_147894cf8 + ((int64_t)(int32_t)(v5 - ((v5 > -1 ? (uint32_t)v5 : (uint32_t)(v2 + v4 + 15)) & 0xfffffff0)) << 3)) == a1) break;
        if ((uint32_t)(v3 + v4 + 1) == 1) {
            return;
        }
        v4 = (uint32_t)v4 + 1;
    }
    v6 = *(uint32_u *)&g_147894dcc;
    v7 = (uint32_t)v4 + v6;
    v8 = ((int64_t)(int32_t)(v7 - ((v7 > -1 ? (uint32_t)v7 : (uint32_t)(v4 + v6 + 15)) & 0xfffffff0)) << 2) + (uint64_t)g_147894d88;
    *(uint32_u *)v8 = *(uint32_u *)v8 - 1;
    return;
}

int32_t sub_142786180(uint64_t a1)
{
    uint32_t v1, v5, v7;
    uint32_t v2, v6;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_147894d80;
    if (v1 < 1) {
        return 0;
    }
    v2 = *(uint32_u *)&g_147894d7c;
    v3 = (uint32_t)-v1;
    v4 = 1;
    for (;;) {
        v5 = v2 + (uint32_t)v4;
        if (*(uint64_u *)(g_147894cf8 + ((int64_t)(int32_t)(v5 - ((v5 > -1 ? (uint32_t)v5 : (uint32_t)(v2 + v4 + 15)) & 0xfffffff0)) << 3)) == a1) break;
        if ((uint32_t)(v3 + v4 + 1) == 1) {
            return 0;
        }
        v4 = (uint32_t)v4 + 1;
    }
    v6 = *(uint32_u *)&g_147894dcc;
    v7 = (uint32_t)v4 + v6;
    return *(uint32_u *)(g_147894d88 + ((int64_t)(int32_t)(v7 - ((v7 > -1 ? (uint32_t)v7 : (uint32_t)(v4 + v6 + 15)) & 0xfffffff0)) << 2));
}

void sub_142786200(struct s_142786200_0 *a1)
{
    struct s_142786200_32 *v1;
    uint32_t v2;
    struct s_142786200_34 *v3;
    struct s_142786200_35 *v4;

    v1 = (struct s_142786200_32 *)sub_144e59150(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = *(uint32_u *)(((char *)(sub_144ef6450(v1->f0x15c_16))) + 56);
        v3 = (struct s_142786200_34 *)sub_1454e2760(v2);
        if (v3 != NULL) {
            v4 = (struct s_142786200_35 *)sub_1452da260(a1);
            if (v4 != NULL) {
                v4->f0x15b0_32 = v3->f0x8_32;
            }
        }
    }
    return;
}

void sub_142786260(struct s_142786260_0 *a1)
{
    struct s_142786260_32 *v1;
    uint32_t v2;
    struct s_142786260_34 *v3;
    struct s_142786260_35 *v4;

    v1 = (struct s_142786260_32 *)sub_144e59150(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = *(uint32_u *)(((char *)(sub_144ef6450(v1->f0x15c_16))) + 56);
        v3 = (struct s_142786260_34 *)sub_1454e2760(v2);
        if (v3 != NULL) {
            v4 = (struct s_142786260_35 *)sub_1452da260(a1);
            if (v4 != NULL) {
                v4->f0x15f0_32 = v3->f0x40_32;
            }
        }
    }
    return;
}

void sub_1427862c0(struct s_1427862c0_0 *a1, float a2, uint32_t a3)
{
    a1->f0x570_32 = as_u32(a2);
    a1->f0x574_32 = a3 + *(uint32_u *)&g_14abbef40;
    return;
}

void sub_1427862e0(struct s_1427862e0_0 *a1, uint32_t a2)
{
    struct s_1427862e0_32 *v1;
    uint32_t v2, v4, v5, v7;
    struct s_1427862e0_34 *v3;
    uint64_t v6;

    v1 = (struct s_1427862e0_32 *)sub_144e59150(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(((char *)(sub_144ef6450(v1->f0x15c_16))) + 56);
    v3 = (struct s_1427862e0_34 *)sub_1454e2760(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x1b4_32;
    a1->f0x750_32 = v4;
    v5 = a1->f0x758_32;
    if (v5 != 0) {
        v6 = v5;
    } else {
        v7 = a1->f0x754_32;
        if (v7 != 0) {
            v6 = v7;
        } else {
            v6 = v4 != 0 ? v4 : 0xd6ff6d61;
        }
    }
    sub_140fc68b0(((struct s_1404c2bb0_0 *)(((char *)((void *)a1)) + 1760)), v6, 1); return;
}

void sub_142786360(struct s_142786360_0 *a1, float a2, uint32_t a3)
{
    a1->f0x580_32 = as_u32(a2);
    a1->f0x584_32 = a3 + *(uint32_u *)&g_14abbef40;
    return;
}

int32_t sub_142786380(uint32_t a1)
{
    return (a1 >> 8) & 1 ? 1 : (a1 >> 8) & 2;
}

int8_t sub_1427863a0(struct s_1427863a0_0 *a1, struct s_144ff9ef0_0 *a2, void *a3, void *a4)
{
    float v1;
    uint128_t v2, v3, v4, v5;
    uint32_t v6;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;

    local_4c = 0;
    local_50 = 0;
    sub_1405bc7f0(a1, &local_4c, &local_50, 0);
    if ((*(uint8_t *)(sub_144e63d10(a1->f0x9c_32) + 564) & 0x40) == 0) {
        v1 = as_f32(local_50);
    } else {
        v1 = 20.0f;
    }
    v2 = (uint128_t)as_u32(v1 * v1);
    sub_144ff9ee0(a2, &local_48, 0);
    v3 = v_fsub32x4(*(uint128_t *)a3, local_48);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))));
    if (v6 == 0) {
        *(uint8_t *)a4 = 0;
    }
    return (uint8_t)v6 == 0;
}

void sub_142786460(void)
{
    struct s_14591efb0_0 *v1;

    sub_145ebbe00();
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147894ee8));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_147894ee8 = 0;
    return;
}

struct class_1466731a0 *class_1466731a0::deleting_dtor(uint32_t a2)
{
    ((struct class_1466731d0 *)((struct class_1466731d0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int32_t class_1466731a0::vf1()
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    this->f0x30_32 = v1;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x34_64 = 0;
    this->f0x3d_8 = 0;
    return v1;
}

float class_1466731a0__vf4(uint64_t a1, float a2)
{
    return f32_max_x86(a2, 0.75f);
}

void sub_142786500(struct s_142786500_0 *a1)
{
    a1->f0x10_64 = sub_1409e4b60(a1, 4);
    return;
}

void sub_142786520(struct s_142786520_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_142780660_0 *v2;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a5;
    v2 = (struct s_142780660_0 *)sub_1409e4b70(((struct s_14081c390_0 *)(a1)), 0, 1);
    if (v2 == NULL) {
        return;
    }
    local_48 = *(uint128_t *)a3;
    local_58 = *(uint128_t *)a2;
    sub_142780660(v2, &local_58, &local_48, a4, v1);
    sub_140d00510(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1648))), ((void *)(a1->f0x0_64))); return;
}

void sub_1427865c0(struct s_1427865c0_0 *a1, uint32_t a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint128_t v1;
    struct s_142780d00_0 *v2;
    uint128_t local_48;

    v1 = a5;
    v2 = (struct s_142780d00_0 *)sub_1409e4b70(((struct s_14081c390_0 *)(a1)), a2, 1);
    if (v2 == NULL) {
        return;
    }
    local_48 = *(uint128_t *)a3;
    sub_142780d00(v2, &local_48, a4, v1);
    sub_140d00510(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1648))), ((void *)(a1->f0x0_64))); return;
}

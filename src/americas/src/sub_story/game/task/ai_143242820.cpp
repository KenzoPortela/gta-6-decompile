#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143242820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/animation/animation_140371ae0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_140be9480.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/network/network_1419bce10.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1f530.h"
#include "americas/src/sub_story/game/weapons/weapons_141d20660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/task/ai_1432425c0.h"
#include "americas/src/sub_story/game/task/ai_143242810.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144e9e090.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cce80.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aacdd0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aacf10.h"
#include "americas/src/sub_story/game/task/ai_145aad650.h"
#include "americas/src/sub_story/game/task/ai_145aad680.h"
#include "americas/src/sub_story/game/task/ai_145ed6d80.h"

void sub_143242820(struct s_143242840_0 *a1)
{
    sub_145aacdd0(a1);
    sub_143242840(a1); return;
}

void sub_143242840(struct s_143242840_0 *a1)
{
    if (a1->f0x27930_8 != 10) {
        a1->f0x27930_16 = 266;
        a1->f0x2c48c_32 = (uint32_t)sub_1400708d0();
        sub_143242880(((struct s_143242880_0 *)(a1))); return;
    }
    return;
}

void sub_143242880(struct s_143242880_0 *a1)
{
    void *v1, *v4;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    int64_t v5;

    if (a1->f0x2bce9_8 == 1) {
        v1 = (void *)a1->f0x27950_64;
        if (v1 != NULL) {
            if ((int32_t)a1->f0x28b40_32 >= 1) {
                v2 = *(uint128_t *)(((char *)((void *)a1)) + 0x28c10);
                v3 = *(uint128_t *)(((char *)((void *)a1)) + 0x28c30);
                v4 = ((char *)((void *)a1)) + 0x28340;
                v5 = 0;
                do {
                    v6 = *(uint128_t *)(((char *)(v1)) + 112);
                    v5 = v5 + 1;
                    v7 = v_fsub32x4(*(uint128_t *)v4, v3);
                    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v9 = v_shuffle32x4(v_fmul32x4(v2, v7), 0, 0, 1, 2, 7);
                    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                    v11 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)(((char *)((void *)a1)) + 0x28c00)), 0, 0, 1, 2, 7);
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)(((char *)((void *)a1)) + 0x28c20)), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    *(uint128_t *)v4 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), *(uint128_u *)(((char *)(v1)) + 96), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), *(uint128_u *)(((char *)(v1)) + 80), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), *(uint128_u *)(((char *)(v1)) + 64), v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v6))));
                    v4 = ((char *)(v4)) + 32;
                } while (v5 < (int32_t)a1->f0x28b40_32);
            }
        }
    }
    sub_1432429c0(((struct s_1432429c0_0 *)(a1)));
    sub_143242a10(((struct s_143242a10_0 *)(a1)));
    sub_143242a40(((struct s_1402422a0_32 *)(((char *)((void *)a1)) + 0x27940))); return;
}

void sub_1432429c0(struct s_1432429c0_0 *a1)
{
    float v1;

    v1 = a1->f0x28c40_f32;
    if (v1 >= 0.0f) {
        *(float_u *)&g_146bf46fc = v1;
        a1->f0x28c40_32 = 0xbf800000;
    }
    if ((uint8_t)sub_143a918a0() == 0) {
        return;
    }
    sub_143a91890(3, 0); return;
}

void sub_143242a10(struct s_143242a10_0 *a1)
{
    uint32_t v1;

    sub_145aad100(((struct s_145aad100_0 *)(((char *)((void *)a1)) + 0x2bd20)));
    v1 = a1->f0x2c488_32;
    if (a1->f0x2c1e8_32 != v1) {
        a1->f0x2c1e8_32 = v1;
    }
    return;
}

void sub_143242a40(struct s_143242a40_0 *a1)
{
    int32_t v1, v3, v4, v9, v11;
    void *v2, *v10;
    uint64_t v5, v6, v8;
    struct s_143242b20_1 *v7;

    v1 = a1->f0x43c_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 1088;
    v3 = 0;
    v4 = v1;
    do {
        if ((uint8_t)sub_143242b10(*(uint8_t *)(((char *)(v2)) + (uint64_t)v3 * 24 + 17)) == 0) goto continue_b8;
        v5 = (int32_t)v3;
        v6 = v4;
        v7 = ((struct class_1466fdec8 *)(((char *)(v2)) + v5 * 24 + 24));
        if ((uint64_t)v7 != (uint64_t)v2 + v6 * 24) {
            v8 = (v6 << 3) + (v6 << 4) - ((v5 << 3) + (v5 << 4)) - 24;
            do {
                sub_143242b20(((struct class_1466fdec8 *)(((char *)((void *)v7)) - 24)), v7);
                v7 = ((struct class_1466fdec8 *)(((char *)((void *)v7)) + 24));
                v8 = v8 - 24;
            } while (v8 != 0);
            v4 = a1->f0x43c_32;
        }
        v9 = v4 - 1;
        a1->f0x43c_32 = v9;
        v10 = ((char *)(v2)) + (uint64_t)v9 * 24;
        VCALL(v10, 0)(v10, 0);
        v3 = v3 - 1;
        v4 = a1->f0x43c_32;
    continue_b8:
        v11 = v3 + 1;
        v3 = v11;
    } while (v3 < v4);
    return;
}

int8_t sub_143242b10(uint8_t a1)
{
    return (uint8_t)(a1 - 1) < 3;
}

struct s_143242b20_0 *sub_143242b20(struct s_143242b20_0 *a1, struct s_143242b20_1 *a2)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a1->f0x10_8 = a2->f0x10_8;
    a1->f0x12_8 = a2->f0x12_8;
    a1->f0x13_8 = a2->f0x13_8;
    return a1;
}

void sub_143242b70(struct s_143242b70_0 *a1, uint128_t a2)
{
    uint128_t v1;

    v1 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) + 3.1415927f), a2, insert128(a2, as_u32(as_f32((uint32_t)a2) + 6.2831855f), 0, 32)), insert128(a2, as_u32(as_f32((uint32_t)a2) + -6.2831855f), 0, 32));
    a1->f0xc_32 = (a1->f0xc_32 & 0xfffffe00) | (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32), insert128(v1, as_u32(as_f32((uint32_t)v1) + 6.2831855f), 0, 32), v1)) * 57.295776f);
    return;
}

uint64_t sub_143242bf0(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 1)(a1);
}

int8_t sub_143242c00(void *a1, uint8_t a2)
{
    uint8_t local_4[4];

    return sub_143242c20(a1, a2, local_4);
}

int8_t sub_143242c20(void *a1, uint8_t a2, void *a3)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;

    *(uint32_u *)a3 = 0;
    if (__builtin_expect(!!(a2 > 25), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ada900)), 1, 359, 0xe56a2564);
        v1 = 0;
    } else {
        v2 = a2;
        v3 = ((char *)(a1)) + v2 * 24;
        *(uint32_u *)a3 = *(uint32_u *)(((char *)(v3)) + 472);
        v1 = *(uint8_t *)(((char *)(v3)) + 464);
    }
    return v1;
}

int8_t sub_143242c80(void *a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 > 25), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ada900)), 1, 372, 0xe56a2564);
        v1 = 0;
    } else {
        v2 = (uint32_t)a2 << 4;
        v1 = *(uint8_t *)(((char *)(a1)) + v2 + 48);
    }
    return v1;
}

int8_t sub_143242cc0(struct s_143242ce0_0 *a1)
{
    bool v1;

    v1 = (uint8_t)((uint8_t)sub_143242ce0(a1) - 1) < 2;
    return v1;
}

int8_t sub_143242ce0(struct s_143242ce0_0 *a1)
{
    uint8_t v1, v2;

    v1 = a1->f0x27930_8;
    if (v1 == 0) {
        v2 = v1;
    } else {
        if (v1 != 10) {
            return a1->f0x2bce8_8 + 1;
        }
        v2 = 4 - ((int32_t)a1->f0x28b40_32 > 0);
    }
    return v2;
}

int8_t sub_143242d10(void *a1, uint8_t a2)
{
    bool v1;

    v1 = (uint8_t)sub_143242c80(a1, a2) != 0;
    return v1;
}

int8_t sub_143242d30(void *a1, uint8_t a2)
{
    bool v1;

    v1 = (uint8_t)sub_143242c00(a1, a2) != 0;
    return v1;
}

int8_t sub_143242d50(struct s_143242ce0_0 *a1)
{
    bool v1;

    v1 = (uint8_t)((uint8_t)sub_143242ce0(a1) - 3) < 2;
    return v1;
}

void sub_143242d70(struct s_143242d70_0 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    int32_t v1;
    void *v2, *v3, *v4;

    v1 = a1->f0x27920_32;
    if (__builtin_expect(!!(v1 == 128), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ada900)), 1, 168, 0xcf8038aa); return;
    }
    a1->f0x27920_32 = v1 + 1;
    v2 = ((char *)((void *)a1)) + ((int64_t)v1 << 4);
    v3 = ((char *)(v2)) + 0x27120;
    *(uint128_t *)v3 = *(uint128_t *)a2;
    sub_143242b70(((struct s_140006c10_32 *)(v3)), a3);
    sub_143242e10(((struct s_140006c10_32 *)(v3)), a4);
    v4 = ((char *)(v2)) + 0x2712c;
    *(uint32_u *)v4 = (*(uint32_u *)v4 & 0xfff9ffff) | 0x40000;
    return;
}

void sub_143242e10(struct s_143242e10_0 *a1, uint128_t a2)
{
    a1->f0xc_32 = ((uint32_t)f32_to_i64_trunc(as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2)) * 100.0f), 0, 32)))) << 19) | (a1->f0xc_32 & 0xfc07ffff);
    return;
}

void sub_143242e50(struct s_143242e50_0 *a1, int32_t a2, struct s_143242e50_2 *a3, void *a4)
{
    void *v1, *v12;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15;

    if ((int32_t)a1->f0x28b40_32 <= a2) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ada900)), 1, 188, 0x5f8a6650); return;
    }
    v1 = ((char *)((void *)a1)) + ((uint64_t)(uint32_t)a2 << 5);
    v2 = *(uint128_t *)(((char *)(v1)) + 0x28340);
    *(uint128_t *)a3 = v2;
    if (a1->f0x27950_64 != 0) {
        v3 = v_fsub32x4(v2, *(uint128_u *)(((char *)((void *)a1)) + 0x281e0));
        v4 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(((char *)((void *)a1)) + 0x281b0)), 0, 0, 1, 2, 7);
        v5 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(((char *)((void *)a1)) + 0x281c0)), 0, 0, 1, 2, 7);
        v6 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(((char *)((void *)a1)) + 0x281d0)), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v6, v5, 0, 2, 4, 6), v_shuffle32x4(v6, v5, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v4, v5, 0, 2, 4, 6), v_shuffle32x4(v4, v5, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
        v12 = (void *)a1->f0x27950_64;
        v13 = *(uint128_t *)(((char *)(v12)) + 112);
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v15 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), *(uint128_u *)(((char *)(v12)) + 96), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), *(uint128_u *)(((char *)(v12)) + 80), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), *(uint128_u *)(((char *)(v12)) + 64), v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13))));
        *(uint128_t *)a3 = v15;
        a3->f0x8_f32 = as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2)) + a1->f0x27948_f32;
    }
    *(float_u *)a4 = (float)(int32_t)(*(uint32_u *)(((char *)(v1)) + 0x2834c) & 0x1ff) * 0.017453292f;
    return;
}

int8_t sub_143242f70(struct s_143242ce0_0 *a1)
{
    bool v1;

    v1 = (uint8_t)sub_143242ce0(a1) == 3;
    return v1;
}

void sub_143242f90(struct s_143242f90_0 *a1)
{
    a1->f0x27920_32 = 0;
    return;
}

int8_t sub_143242fa0(struct s_143242fa0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_143242ff0(a1);
    v2 = 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0 && a1->f0xc_8 == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ada900)), 4, 818, 0xfc52ea6d);
        v2 = 0;
    }
    return v2;
}

int8_t sub_143242ff0(void *a1)
{
    if ((uint8_t)sub_143242d10(a1, 7) != 0) {
        return 1;
    }
    if ((uint8_t)sub_143242d30(a1, 7) != 0) {
        return 1;
    }
    if ((uint8_t)sub_143242d10(a1, 8) != 0) {
        return 1;
    }
    if ((uint8_t)sub_143242d30(a1, 8) != 0) {
        return 1;
    }
    if ((uint8_t)sub_143242d10(a1, 9) != 0) {
        return 1;
    }
    if ((uint8_t)sub_143242d30(a1, 9) != 0) {
        return 1;
    }
    if ((uint8_t)sub_143242d10(a1, 10) != 0) {
        return 1;
    }
    if ((uint8_t)sub_143242d30(a1, 10) != 0) {
        return 1;
    }
    if ((uint8_t)sub_143242d10(a1, 11) != 0) {
        return 1;
    }
    if ((uint8_t)sub_143242d30(a1, 11) != 0) {
        return 1;
    }
    if ((uint8_t)sub_143242d10(a1, 12) != 0) {
        return 1;
    }
    if ((uint8_t)sub_143242d30(a1, 12) != 0) {
        return 1;
    }
    if ((uint8_t)sub_143242d10(a1, 13) != 0) {
        return 1;
    }
    if ((uint8_t)sub_143242d30(a1, 13) != 0) {
        return 1;
    }
    if ((uint8_t)sub_143242d10(a1, 14) != 0) {
        return 1;
    }
    if ((uint8_t)sub_143242d30(a1, 14) != 0) {
        return 1;
    }
    if ((uint8_t)sub_143242d10(a1, 15) != 0) {
        return 1;
    }
    if ((uint8_t)sub_143242d30(a1, 15) != 0) {
        return 1;
    }
    if ((uint8_t)sub_143242d10(a1, 16) != 0) {
        return 1;
    }
    if ((uint8_t)sub_143242d30(a1, 16) != 0) {
        return 1;
    }
    if ((uint8_t)sub_143242d10(a1, 17) == 0) {
        if ((uint8_t)sub_143242d30(a1, 17) == 0) {
            if ((uint8_t)sub_143242d10(a1, 18) == 0) {
                return sub_143242d30(a1, 18);
            }
        }
    }
    return 1;
}

void class_1463dbfa8::sub_143243190(struct s_1400016d0_33 *a2)
{
    struct class_1463dc6b0 *v1, *v2;

    v1 = (struct class_1463dc6b0 *)this->f0x8_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    v2 = (struct class_1463dc6b0 *)sub_144f97130(24);
    if (v2 != NULL) {
        v2->vt = ((struct class_1463dc6b0_vtbl *)((void *)&g_1463dc6b0));
        v2->f0x8_64 = (uint64_t)a2;
        sub_1450caf90(a2, ((char *)((void *)v2)) + 8);
        v2->f0x10_8 = 0;
    }
    this->f0x8_64 = (uint64_t)v2;
    return;
}

struct class_1463dc6b0 *class_1463dc6b0::deleting_dtor(uint32_t a2)
{
    struct s_1432431f0_32 *v1, *v2, *v3;

    this->vt = ((struct class_1463dc6b0_vtbl *)((void *)&g_1463dc6b0));
    if (this->f0x10_8 == 1) {
        v1 = (struct s_1432431f0_32 *)this->f0x8_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    if (__builtin_expect(!!(this->f0x8_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1432431f0_32 *)this->f0x8_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_1452dfd90(v2, ((char *)((void *)this)) + 8);
        }
        this->f0x8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_1432431f0_32 *)this->f0x8_64;
        if (v3 != NULL) {
            sub_1450cb0e0(v3, ((char *)((void *)this)) + 8);
        }
    }
    this->f0x8_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

uint64_t class_1463dc6b0::vf3(void *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t local_18;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_18 = *(uint128_t *)a2;
        v2 = VCALL(v1, 22)(v1, &local_18);
    }
    return v2;
}

void *class_1463dc6b0::vf4(void *a2)
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        VCALL(v1, 15)(v1);
    }
    return a2;
}

uint64_t class_1463dc6b0::vf5(uint64_t a2)
{
    void *v1;
    uint8_t local_18[16];

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 13)(v1, local_18, a2);
    }
    return a2;
}

void class_1463dc6b0::vf6()
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 12)(v1); return;
}

void sub_143243340(struct s_143243340_0 *a1, struct class_1463dbfa8 *a2)
{
    void *v1, *v2, *v7, *v8, *v13;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    uint64_t v5, v6, v10;
    struct s_143243340_32 *v9;
    uint128_t v11;
    uint32_t v12;

    sub_1432435d0(a1);
    if (__builtin_expect(!!(a1->f0x43c_32 != a1->f0x438_32), 1)) {
        v1 = (void *)a2->f0x8_64;
        if (v1 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)   == 1) {
                v2 = (void *)sub_143243660(((struct class_1466fdec8 *)(a2)));
                if (__builtin_expect(!!(v2 == NULL), 0)) {
                    v3 = (struct s_1457d1ec0_0 *)&g_146ada900;
                    v4 = 1;
                    v5 = 239;
                    v6 = 0xb0789ebc;
                    sub_1457d1ec0(v3, v4, v5, v6); return;
                }
                if (!(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 25))(v2)) >= 1e-6f)) {
                    v3 = (struct s_1457d1ec0_0 *)&g_146ada900;
                    v4 = 1;
                    v5 = 244;
                    v6 = 0x4f74e0b0;
                    sub_1457d1ec0(v3, v4, v5, v6); return;
                }
                if ((uint8_t)sub_1432436b0(a1, v2) != 0) {
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ada900)), 1, 249, 0xc2053ee8);
                    sub_143243720(a1, v2);
                }
            } else {
                v7 = (void *)a2->f0x8_64;
                if (v7 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 2))(v7)   != 2) {
                        v8 = (void *)a2->f0x8_64;
                        if (v8 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 2))(v8)   == 3) {
                                v9 = (struct s_143243340_32 *)sub_143243830(((struct class_1466fdec8 *)(a2)));
                                if (__builtin_expect(!!(v9 == NULL), 0)) {
                                    v3 = (struct s_1457d1ec0_0 *)&g_146ada900;
                                    v4 = 1;
                                    v5 = 275;
                                    v6 = 0xb0789ebc;
                                    sub_1457d1ec0(v3, v4, v5, v6); return;
                                }
                                if (__builtin_expect(!!(!(v9->f0x80_f32 >= 1e-6f)), 0)) {
                                    v3 = (struct s_1457d1ec0_0 *)&g_146ada900;
                                    v4 = 1;
                                    v5 = 280;
                                    v6 = 0x4e10d060;
                                    sub_1457d1ec0(v3, v4, v5, v6); return;
                                }
                                if ((uint8_t)sub_143243880(a1, v9) != 0) {
                                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ada900)), 1, 285, 0x71bf2a6);
                                    sub_1432438f0(a1, v9);
                                }
                            }
                        }
                    } else {
                        v10 = ((uint64_t)(((struct class_1463dbfa8 *)(a2))->sub_1432437e0()));
                        if (__builtin_expect(!!(v10 == 0), 1)) {
                            return;
                        }
                        v11 = *(uint128_t *)v10;
                        if ((v_fcmp_une32x4(v11, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v3 = (struct s_1457d1ec0_0 *)&g_146ada900;
                            v4 = 1;
                            v5 = 262;
                            v6 = 0xb6b4e5e1;
                            sub_1457d1ec0(v3, v4, v5, v6); return;
                        }
                        if (!(as_f32((uint32_t)v_shuffle32x4(v11, v11, 3, 3, 7, 7)) >= 1e-6f)) {
                            v3 = (struct s_1457d1ec0_0 *)&g_146ada900;
                            v4 = 1;
                            v5 = 267;
                            v6 = 0x30e88622;
                            sub_1457d1ec0(v3, v4, v5, v6); return;
                        }
                    }
                }
            }
        }
        v12 = a1->f0x43c_32;
        a1->f0x43c_32 = v12 + 1;
        v13 = ((char *)((void *)a1)) + (uint64_t)v12 * 24 + 1088;
        ((struct class_1463dbfa8 *)((struct class_1463dbfa8 *)v13))->ctor();
        *(ptr_u *)v13 = (void *)&g_1463dbfa8;
        sub_143242b20(((struct class_1466fdec8 *)(v13)), ((struct class_1466fdec8 *)(a2))); return;
    }
    v3 = (struct s_1457d1ec0_0 *)&g_146ada900;
    v4 = 1;
    v5 = 231;
    v6 = 0x75721acd;
    sub_1457d1ec0(v3, v4, v5, v6); return;
}

void sub_1432435d0(struct s_1432435d0_0 *a1)
{
    void *v1, *v4, *v7;
    uint32_t v2, v5, v6, v8;
    uint64_t v3;

    if (a1->f0x43c_32 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 1088;
    v2 = 0;
    do {
        v3 = v2;
        v4 = ((char *)(v1)) + v3 * 24;
        if ((uint8_t)sub_143242bf0(((void *)(*(uint64_u *)(((char *)(v4)) + 8)))) != 0) goto continue_b6;
        v5 = a1->f0x43c_32 - 1;
        if (__builtin_expect(!!(v5 == v2), 0)) {
            v6 = v3;
        } else {
            sub_143242b20(((struct class_1466fdec8 *)(v4)), ((struct class_1466fdec8 *)(((char *)(v1)) + (uint64_t)v5 * 24)));
            v3 = a1->f0x43c_32 - 1;
            v6 = v3;
        }
        a1->f0x43c_32 = v6;
        v2 = v2 - 1;
        v7 = ((char *)(v1)) + v3 * 24;
        VCALL(v7, 0)(v7, 0);
    continue_b6:
        v8 = v2 + 1;
        v2 = v8;
    } while (v2 < a1->f0x43c_32);
    return;
}

void *sub_143243660(struct s_143243660_0 *a1)
{
    struct s_143243660_32 *v1;

    v1 = (struct s_143243660_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)   == 1) {
            return *(ptr_u *)(a1->f0x8_64 + 8);
        }
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ada900)), 1, 2100, 0xc1c08719);
    return NULL;
}

int8_t sub_1432436b0(struct s_1432436b0_0 *a1, void *a2)
{
    struct s_1432436b0_32 *v1;
    uint64_t v2, v4;
    void *v3;

    if (a1->f0x43c_32 == 0) {
        return 0;
    }
    v1 = ((struct class_1466fdec8 *)(((char *)((void *)a1)) + 1088));
    v2 = 0;
    do {
        v3 = (void *)v1->f0x8_64;
        if (v3 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3)   != 1) goto continue_b5;
        v4 = ((uint64_t)(sub_143243660(v1)));
        if (v4 == (uint64_t)a2) {
            return 1;
        }
    continue_b5:
        v2 = v2 + 1;
        v1 = ((struct class_1466fdec8 *)(((char *)((void *)v1)) + 24));
    } while (v2 < a1->f0x43c_32);
    return 0;
}

void sub_143243720(struct s_143243720_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    struct s_143243720_32 *v2, *v3;
    uint64_t v4, v5, v7;
    void *v6, *v10;

    v1 = a1->f0x43c_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct class_1466fdec8 *)(((char *)((void *)a1)) + 1088));
    v3 = v2;
    v4 = v1;
    v5 = 0;
    do {
        v6 = (void *)v3->f0x8_64;
        if (v6 == NULL) goto continue_b7;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 2))(v6, v4)   == 1) {
            v7 = ((uint64_t)(sub_143243660(v3)));
            v8 = a1->f0x43c_32;
            if (__builtin_expect(!!(v7 != (uint64_t)a2), 1)) {
                v4 = v8;
                goto continue_b7;
            }
            v9 = v8 - 1;
            if (v9 != (uint32_t)v5) {
                sub_143242b20(v3, ((struct class_1466fdec8 *)(((char *)((void *)v2)) + (uint64_t)v9 * 24)));
                v5 = a1->f0x43c_32 - 1;
            }
            a1->f0x43c_32 = v5;
            v10 = ((char *)((void *)v2)) + (uint64_t)(uint32_t)v5 * 24;
            VCALL(v10, 0)(v10, 0); return;
        }
        v4 = a1->f0x43c_32;
    continue_b7:
        v5 = v5 + 1;
        v3 = ((struct class_1466fdec8 *)(((char *)((void *)v3)) + 24));
    } while (v5 < (uint32_t)v4);
    return;
}

void *class_1463dbfa8::sub_1432437e0()
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)   == 2) {
            return (void *)(this->f0x8_64 + 16);
        }
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ada900)), 1, 2105, 0x5ad1b334);
    return NULL;
}

void *sub_143243830(struct s_143243830_0 *a1)
{
    struct s_143243830_32 *v1;

    v1 = (struct s_143243830_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)   == 3) {
            return *(ptr_u *)(a1->f0x8_64 + 8);
        }
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ada900)), 1, 2110, 0xb90f6ebb);
    return NULL;
}

int8_t sub_143243880(struct s_143243880_0 *a1, void *a2)
{
    struct s_143243880_32 *v1;
    uint64_t v2, v4;
    void *v3;

    if (a1->f0x43c_32 == 0) {
        return 0;
    }
    v1 = ((struct class_1466fdec8 *)(((char *)((void *)a1)) + 1088));
    v2 = 0;
    do {
        v3 = (void *)v1->f0x8_64;
        if (v3 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3)   != 3) goto continue_b5;
        v4 = ((uint64_t)(sub_143243830(v1)));
        if (v4 == (uint64_t)a2) {
            return 1;
        }
    continue_b5:
        v2 = v2 + 1;
        v1 = ((struct class_1466fdec8 *)(((char *)((void *)v1)) + 24));
    } while (v2 < a1->f0x43c_32);
    return 0;
}

void sub_1432438f0(struct s_1432438f0_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    struct s_1432438f0_32 *v2, *v3;
    uint64_t v4, v5, v7;
    void *v6, *v10;

    v1 = a1->f0x43c_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct class_1466fdec8 *)(((char *)((void *)a1)) + 1088));
    v3 = v2;
    v4 = v1;
    v5 = 0;
    do {
        v6 = (void *)v3->f0x8_64;
        if (v6 == NULL) goto continue_b7;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 2))(v6, v4)   == 3) {
            v7 = ((uint64_t)(sub_143243830(v3)));
            v8 = a1->f0x43c_32;
            if (__builtin_expect(!!(v7 != (uint64_t)a2), 1)) {
                v4 = v8;
                goto continue_b7;
            }
            v9 = v8 - 1;
            if (v9 != (uint32_t)v5) {
                sub_143242b20(v3, ((struct class_1466fdec8 *)(((char *)((void *)v2)) + (uint64_t)v9 * 24)));
                v5 = a1->f0x43c_32 - 1;
            }
            a1->f0x43c_32 = v5;
            v10 = ((char *)((void *)v2)) + (uint64_t)(uint32_t)v5 * 24;
            VCALL(v10, 0)(v10, 0); return;
        }
        v4 = a1->f0x43c_32;
    continue_b7:
        v5 = v5 + 1;
        v3 = ((struct class_1466fdec8 *)(((char *)((void *)v3)) + 24));
    } while (v5 < (uint32_t)v4);
    return;
}

void sub_1432439b0(struct s_1432439b0_0 *a1)
{
    struct s_14139b230_0 *v1;
    uint32_t v2, v5, v8;
    uint64_t v3, v4, v7, v10;
    void *v6, *v9;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;

    v1 = (struct s_14139b230_0 *)a1->f0x810_64;
    v2 = a1->f0x80c_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        do {
            sub_14139b230(v1);
            v1 = ((struct s_14139b230_0 *)(((char *)((void *)v1)) + 12));
            v3 = v3 - 12;
        } while (v3 != 0);
        v1 = (struct s_14139b230_0 *)a1->f0x810_64;
    }
    a1->f0x80c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x808_32 = 0;
    a1->f0x810_64 = 0;
    if (a1->f0x802_16 != 0) {
        v4 = a1->f0x7f8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    ((struct class_1463dbfa8 *)((struct class_1463dbfa8 *)((uint64_t)a1 + 1992)))->dtor();
    v5 = a1->f0x5c4_32;
    if (v5 != 0) {
        v6 = ((char *)((void *)a1)) + 1480;
        v7 = (uint64_t)v5 << 5;
        do {
            VCALL(v6, 0)(v6, 0);
            v6 = ((char *)(v6)) + 32;
            v7 = v7 - 32;
        } while (v7 != 0);
    }
    a1->f0x5c0_64 = 16;
    v8 = a1->f0x43c_32;
    if (v8 != 0) {
        v9 = ((char *)((void *)a1)) + 1088;
        v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
        do {
            VCALL(v9, 0)(v9, 0);
            v9 = ((char *)(v9)) + 24;
            v10 = v10 - 24;
        } while (v10 != 0);
    }
    a1->f0x438_64 = 16;
    v11 = (struct s_1450cb0e0_0 *)a1->f0x10_64;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, ((char *)((void *)a1)) + 16);
    }
    a1->f0x10_64 = 0;
    v12 = (struct s_1450cb0e0_0 *)a1->f0x0_64;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, a1);
    }
    a1->f0x0_64 = 0;
    return;
}

void sub_143243af0(struct s_143243af0_0 *a1, struct s_143243af0_1 *a2)
{
    struct s_143243af0_32 *v1;
    uint32_t v2;
    struct s_143243af0_33 *v3;
    struct s_140cad790_1 *v4;
    uint8_t v5;
    uint64_t v6;

    a1->f0xb_32 = 0;
    a1->f0x8_32 = 0;
    sub_14546b690(a1, a2);
    if (a2->f0x30_8 != 3) {
        return;
    }
    a1->f0xc_8 = 1;
    v1 = (struct s_143243af0_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0x3f800000;
    } else {
        v3 = (struct s_143243af0_33 *)v1->f0x928_64;
        if (v3 == NULL) {
            v2 = 0x3f800000;
        } else {
            v2 = v3->f0x28_32;
        }
    }
    a1->f0x8_32 = v2;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if ((void *)v4 == a2) {
        a1->f0xd_8 = 1;
        v5 = 1;
    } else {
        if (v4 == NULL) {
            return;
        }
        v5 = 1;
        if ((uint8_t)sub_144fe0120(a2, v4, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
            v6 = sub_140cad6d0(a2, v4, 1, 0, 0, 0, 1, 1, 1, 1);
            v5 = (uint8_t)v6 << 1;
        }
    }
    a1->f0xe_8 = v5;
    return;
}

void sub_143243bd0(struct s_143243bd0_0 *a1, uint64_t a2)
{
    struct s_143243bd0_32 *v1;
    uint32_t v2, v7, v14, v15;
    void *v3, *v4, *v10, *v11;
    uint64_t v5, v6, v12, v13, v16, v17;
    struct s_143243bd0_33 *v8;
    uint32_t v9;

    a1->f0xb_32 = 0;
    a1->f0x8_32 = 0;
    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149a631e8));
    if (__builtin_expect(!!(((a2 == 0) | (v1 == NULL)) != 0), 0)) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v3)) + v6);
            v8 = ((struct s_140077e60_33 *)(((char *)(v4)) + v7));
            if (*(uint64_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_140077e60_33 *)(((char *)(v11)) + v15));
            v16 = *(uint64_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return;
            }
        }
    }
    if (v8 != NULL && v8->f0x19_8 == 1) {
        v17 = ((uint64_t)(sub_144e9e090(((void *)(v8->f0x10_64)))));
        *(uint128_t *)(((char *)((void *)a1)) + 2016) = v_fsub32x4(*(uint128_t *)(v17 + 16), *(uint128_u *)v17);
    }
    return;
}

void sub_143243cd0(void *a1, uint8_t a2, uint8_t a3, float a4)
{
    void *v1;

    if (__builtin_expect(!!(a2 > 25), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ada900)), 1, 137, 0xe56a2564); return;
    }
    v1 = ((char *)(a1)) + (uint64_t)a2 * 24;
    *(uint8_t *)(((char *)(v1)) + 464) = a3;
    *(float_u *)(((char *)(v1)) + 472) = a4;
    return;
}

void sub_143243d10(void *a1, uint8_t a2, uint8_t a3)
{
    if (__builtin_expect(!!(a2 > 25), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ada900)), 1, 148, 0xe56a2564); return;
    }
    *(uint8_t *)(((char *)(a1)) + ((uint32_t)a2 << 4) + 48) = a3;
    return;
}

void sub_143243d40(struct s_143243d40_0 *a1, struct class_1466fdec8 *a2)
{
    struct class_1463dc6b0 *v1, *v7, *v8;
    void *v2, *v13, *v14, *v15;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    uint64_t v5, v6, v10;
    struct s_143243d40_32 *v9;
    uint128_t v11;
    uint32_t v12;

    sub_143243fd0(a1);
    if (__builtin_expect(!!(a1->f0x5c4_32 != a1->f0x5c0_32), 1)) {
        v1 = (struct class_1463dc6b0 *)a2->f0x8_64;
        if (v1 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf2)(v1)   == 1) {
                v2 = (void *)sub_143243660(a2);
                if (__builtin_expect(!!(v2 == NULL), 0)) {
                    v3 = (struct s_1457d1ec0_0 *)&g_146ada900;
                    v4 = 1;
                    v5 = 168;
                    v6 = 0xb0789ebc;
                    sub_1457d1ec0(v3, v4, v5, v6); return;
                }
                if (!(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 25))(v2)) >= 1e-6f)) {
                    v3 = (struct s_1457d1ec0_0 *)&g_146ada900;
                    v4 = 1;
                    v5 = 173;
                    v6 = 0x4f74e0b0;
                    sub_1457d1ec0(v3, v4, v5, v6); return;
                }
                if ((uint8_t)sub_143244080(a1, v2) != 0) {
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ada900)), 1, 178, 0xd6c10e4d);
                    sub_1432440f0(a1, v2);
                }
            } else {
                v7 = (struct class_1463dc6b0 *)a2->f0x8_64;
                if (__builtin_expect(!!(v7 != NULL), 0)) {
                    if (((uint8_t (*)(FD_ANYARGS))v7->vt->vf2)(v7)   != 2) {
                        v8 = (struct class_1463dc6b0 *)a2->f0x8_64;
                        if (v8 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))v8->vt->vf2)(v8)   == 3) {
                                v9 = (struct s_143243d40_32 *)sub_143243830(a2);
                                if (v9 == NULL) {
                                    v3 = (struct s_1457d1ec0_0 *)&g_146ada900;
                                    v4 = 1;
                                    v5 = 204;
                                    v6 = 0xb0789ebc;
                                    sub_1457d1ec0(v3, v4, v5, v6); return;
                                }
                                if (!(v9->f0x80_f32 >= 1e-6f)) {
                                    v3 = (struct s_1457d1ec0_0 *)&g_146ada900;
                                    v4 = 1;
                                    v5 = 209;
                                    v6 = 0x4f74e0b0;
                                    sub_1457d1ec0(v3, v4, v5, v6); return;
                                }
                                if ((uint8_t)sub_1432441d0(a1, v9) != 0) {
                                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ada900)), 1, 214, 0xd6c10e4d);
                                    sub_143244240(a1, v9);
                                }
                            }
                        }
                    } else {
                        v10 = ((uint64_t)(((struct class_1463dbfa8 *)(a2))->sub_1432437e0()));
                        if (v10 == 0) {
                            return;
                        }
                        v11 = *(uint128_t *)v10;
                        if ((v_fcmp_une32x4(v11, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v3 = (struct s_1457d1ec0_0 *)&g_146ada900;
                            v4 = 1;
                            v5 = 191;
                            v6 = 0xb6b4e5e1;
                            sub_1457d1ec0(v3, v4, v5, v6); return;
                        }
                        if (!(as_f32((uint32_t)v_shuffle32x4(v11, v11, 3, 3, 7, 7)) >= 1e-6f)) {
                            v3 = (struct s_1457d1ec0_0 *)&g_146ada900;
                            v4 = 1;
                            v5 = 196;
                            v6 = 0x30e88622;
                            sub_1457d1ec0(v3, v4, v5, v6); return;
                        }
                    }
                }
            }
        }
        v12 = a1->f0x5c4_32;
        a1->f0x5c4_32 = v12 + 1;
        v13 = ((char *)((void *)a1)) + ((uint64_t)v12 << 5);
        v14 = ((char *)(v13)) + 1480;
        ((struct class_1463dbfa8 *)((struct class_1463dbfa8 *)v14))->ctor();
        *(ptr_u *)v14 = (void *)&g_1466fdec8;
        ((struct class_1463dbfa8 *)((struct class_1463dbfa8 *)v14))->vf1();
        v15 = ((char *)(v13)) + 1504;
        *(uint32_u *)v15 = 0;
        sub_143242b20(((struct class_1466fdec8 *)(v14)), a2);
        *(uint32_u *)v15 = a2->f0x18_32;
        return;
    }
    v3 = (struct s_1457d1ec0_0 *)&g_146ada900;
    v4 = 1;
    v5 = 160;
    v6 = 0x88414daf;
    sub_1457d1ec0(v3, v4, v5, v6); return;
}

void sub_143243fd0(struct s_143243fd0_0 *a1)
{
    void *v1, *v4, *v6, *v8;
    uint32_t v2, v5, v9;
    uint64_t v3, v7;

    if (a1->f0x5c4_32 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 1480;
    v2 = 0;
    do {
        v3 = v2;
        v4 = ((char *)(v1)) + (v3 << 5);
        if ((uint8_t)sub_143242bf0(((void *)(*(uint64_u *)(((char *)(v4)) + 8)))) != 0) goto continue_b7;
        v5 = a1->f0x5c4_32 - 1;
        if (v5 != v2) {
            v6 = ((char *)(v1)) + ((uint64_t)v5 << 5);
            sub_143242b20(((struct class_1466fdec8 *)(v4)), ((struct class_1466fdec8 *)(v6)));
            *(uint32_u *)(((char *)(v4)) + 24) = *(uint32_u *)(((char *)(v6)) + 24);
            v7 = a1->f0x5c4_32 - 1;
            v3 = v7;
        } else {
            v7 = v5;
        }
        a1->f0x5c4_32 = v3;
        v2 = v2 - 1;
        v8 = ((char *)(v1)) + (v7 << 5);
        VCALL(v8, 0)(v8, 0);
    continue_b7:
        v9 = v2 + 1;
        v2 = v9;
    } while (v2 < a1->f0x5c4_32);
    return;
}

int8_t sub_143244080(struct s_143244080_0 *a1, void *a2)
{
    struct s_143244080_32 *v1;
    uint64_t v2, v4;
    void *v3;

    if (a1->f0x5c4_32 == 0) {
        return 0;
    }
    v1 = ((struct class_1466fdec8 *)(((char *)((void *)a1)) + 1480));
    v2 = 0;
    do {
        v3 = (void *)v1->f0x8_64;
        if (v3 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3)   != 1) goto continue_b5;
        v4 = ((uint64_t)(sub_143243660(v1)));
        if (v4 == (uint64_t)a2) {
            return 1;
        }
    continue_b5:
        v2 = v2 + 1;
        v1 = ((struct class_1466fdec8 *)(((char *)((void *)v1)) + 32));
    } while (v2 < a1->f0x5c4_32);
    return 0;
}

void sub_1432440f0(struct s_1432440f0_0 *a1, void *a2)
{
    uint32_t v1, v5, v8;
    struct s_1432440f0_32 *v2, *v3;
    uint64_t v4, v7, v9;
    void *v6, *v10, *v11;

    v1 = a1->f0x5c4_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct class_1466fdec8 *)(((char *)((void *)a1)) + 1480));
    v3 = v2;
    v4 = 0;
    v5 = v1;
    do {
        v6 = (void *)v3->f0x8_64;
        if (v6 == NULL) goto continue_b7;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 2))(v6)   == 1) {
            v7 = ((uint64_t)(sub_143243660(v3)));
            v8 = a1->f0x5c4_32;
            if (__builtin_expect(!!(v7 != (uint64_t)a2), 1)) {
                v5 = v8;
                goto continue_b7;
            }
            v9 = v8 - 1;
            if (v4 != v9) {
                v10 = ((char *)((void *)v2)) + (v9 << 5);
                sub_143242b20(v3, ((struct class_1466fdec8 *)(v10)));
                v3->f0x18_32 = *(uint32_u *)(((char *)(v10)) + 24);
                v4 = a1->f0x5c4_32 - 1;
                v9 = v4;
            }
            a1->f0x5c4_32 = v9;
            v11 = ((char *)((void *)v2)) + (v4 << 5);
            VCALL(v11, 0)(v11, 0); return;
        }
        v5 = a1->f0x5c4_32;
    continue_b7:
        v4 = v4 + 1;
        v3 = ((struct class_1466fdec8 *)(((char *)((void *)v3)) + 32));
    } while (v4 < v5);
    return;
}

int8_t sub_1432441d0(struct s_1432441d0_0 *a1, void *a2)
{
    struct s_1432441d0_32 *v1;
    uint64_t v2, v4;
    void *v3;

    if (a1->f0x5c4_32 == 0) {
        return 0;
    }
    v1 = ((struct class_1466fdec8 *)(((char *)((void *)a1)) + 1480));
    v2 = 0;
    do {
        v3 = (void *)v1->f0x8_64;
        if (v3 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3)   != 3) goto continue_b5;
        v4 = ((uint64_t)(sub_143243830(v1)));
        if (v4 == (uint64_t)a2) {
            return 1;
        }
    continue_b5:
        v2 = v2 + 1;
        v1 = ((struct class_1466fdec8 *)(((char *)((void *)v1)) + 32));
    } while (v2 < a1->f0x5c4_32);
    return 0;
}

void sub_143244240(struct s_143244240_0 *a1, void *a2)
{
    uint32_t v1, v5, v8;
    struct s_143244240_32 *v2, *v3;
    uint64_t v4, v7, v9;
    void *v6, *v10, *v11;

    v1 = a1->f0x5c4_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct class_1466fdec8 *)(((char *)((void *)a1)) + 1480));
    v3 = v2;
    v4 = 0;
    v5 = v1;
    do {
        v6 = (void *)v3->f0x8_64;
        if (v6 == NULL) goto continue_b7;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 2))(v6)   == 3) {
            v7 = ((uint64_t)(sub_143243830(v3)));
            v8 = a1->f0x5c4_32;
            if (__builtin_expect(!!(v7 != (uint64_t)a2), 1)) {
                v5 = v8;
                goto continue_b7;
            }
            v9 = v8 - 1;
            if (v4 != v9) {
                v10 = ((char *)((void *)v2)) + (v9 << 5);
                sub_143242b20(v3, ((struct class_1466fdec8 *)(v10)));
                v3->f0x18_32 = *(uint32_u *)(((char *)(v10)) + 24);
                v4 = a1->f0x5c4_32 - 1;
                v9 = v4;
            }
            a1->f0x5c4_32 = v9;
            v11 = ((char *)((void *)v2)) + (v4 << 5);
            VCALL(v11, 0)(v11, 0); return;
        }
        v5 = a1->f0x5c4_32;
    continue_b7:
        v4 = v4 + 1;
        v3 = ((struct class_1466fdec8 *)(((char *)((void *)v3)) + 32));
    } while (v4 < v5);
    return;
}

struct class_1466fdec8 *class_1466fdec8::deleting_dtor(uint32_t a2)
{
    ((struct class_1463dbfa8 *)((struct class_1463dbfa8 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t class_1466fdec8::vf1()
{
    uint64_t v1;

    v1 = ((struct class_1463dbfa8 *)((struct class_1463dbfa8 *)this))->vf1();
    this->f0x18_32 = 0;
    return v1;
}

void sub_143244370(struct s_143244370_0 *a1, uint32_t a2, float a3)
{
    uint16_t v1, v66;
    struct s_143244370_32 *v2, *v4, *v9, *v67;
    uint64_t v3, v5, v8, v10, v21, v23, v31, v32, v48, v50, v58, v59;
    void *v6, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v38, *v39, *v40, *v41, *v42, *v43, *v44,
        *v45, *v65;
    uint32_t v7;
    uint128_t v19, v20, v22, v24, v26, v30, v34, v37, v46, v47, v49, v51, v53, v57, v61, v64;
    v256_t v25, v27, v28, v29, v33, v35, v36, v52, v54, v55, v56, v60, v62, v63;

    v1 = a1->f0x800_16;
    v2 = (struct s_143244370_32 *)a1->f0x7f8_64;
    if (v1 != 0) {
        v3 = v1;
        v4 = v2;
        do {
            v5 = v3 >> 1;
            v6 = ((char *)((void *)v4)) + (v5 << 3);
            v7 = *(uint32_u *)v6;
            v3 = v7 >= a2 ? v5 : ~v5 + v3;
            v4 = (struct s_143244370_32 *)(v7 < a2 ? (uint64_t)v6 + 8 : (uint64_t)v4);
        } while ((int64_t)v3 > 0);
        if ((uint64_t)v4 != (uint64_t)v2 + ((uint64_t)v1 << 3) && v4->f0x0_32 == a2) {
            v4->f0x4_32 = as_u32(a3);
            return;
        }
    }
    a1->f0x7f0_8 = 0;
    if (v1 != a1->f0x802_16) {
        v8 = v1;
        v9 = v2;
    } else {
        v9 = (struct s_143244370_32 *)sub_144d9c140(4, ((uint64_t)v1 << 3) + 128);
        v10 = (uint32_t)v1 << 3;
        memcpy(v9, v2, v10);
        v11 = ((char *)((void *)v9)) + v10;
        v12 = ((char *)(v11)) + 16;
        v13 = ((char *)(v11)) + 24;
        v14 = ((char *)(v11)) + 8;
        v15 = ((char *)(v11)) + 32;
        v16 = ((char *)(v11)) + 40;
        v17 = ((char *)(v11)) + 48;
        v18 = ((char *)(v11)) + 56;
        v19 = v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)(uint64_t)v14, 0, 2);
        v20 = v_eq64x2(v19, 0);
        v21 = v_truncsats32to16x4(v20);
        v22 = v_eq32x4(v20, v20);
        v23 = v_truncsats32to16x4((((uint128_t)v21 << 64) | v21) ^ v22);
        if (((uint8_t)v23 & 1) != 0) {
            *(uint32_u *)v11 = 0;
        }
        v24 = v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)(uint64_t)v16, 0, 2);
        if (((uint8_t)(v23 >> 16) & 1) != 0) {
            *(uint32_u *)v14 = 0;
        }
        v25 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)(uint64_t)v13, 0, 2), v19);
        v26 = v_truncsats32to16x8(v_eq64x4(v25, v256(0, 0, 0, 0)));
        v27 = concat256_128(v_truncsats32to16x8(v25), v26);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), 128) ^ v22) & 1) != 0) {
            *(uint32_u *)v12 = 0;
        }
        v28 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v18, 0, 2), v24);
        v29 = concat256_128(v_truncsats32to16x8(v28), v26);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128) ^ v22) >> 16) & 1) != 0) {
            *(uint32_u *)v13 = 0;
        }
        v30 = v_eq64x2(v24, 0);
        v31 = v_truncsats32to16x4(v30);
        v32 = v_truncsats32to16x4((((uint128_t)v31 << 64) | v31) ^ v_eq32x4(v30, v30));
        if (((uint8_t)(v32 >> 32) & 1) != 0) {
            *(uint32_u *)v15 = 0;
        }
        if (((uint8_t)(v32 >> 48) & 1) != 0) {
            *(uint32_u *)v16 = 0;
        }
        v33 = v_eq64x4(v28, v256(0, 0, 0, 0));
        v34 = v_truncsats32to16x8(v33);
        v35 = concat256_128(v34, v34);
        v36 = v_shuffle64x4(v35, v35, 0, 2, 1, 3);
        v37 = v_eq32x4(trunc128_256(v36), trunc128_256(v36));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v36, 128) ^ v37) >> 32) & 1) != 0) {
            *(uint32_u *)v17 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v33, v33, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v37) >> 48) & 1) != 0) {
            *(uint32_u *)v18 = 0;
        }
        v38 = ((char *)(v11)) + 80;
        v39 = ((char *)(v11)) + 88;
        v40 = ((char *)(v11)) + 64;
        v41 = ((char *)(v11)) + 72;
        v42 = ((char *)(v11)) + 96;
        v43 = ((char *)(v11)) + 104;
        v44 = ((char *)(v11)) + 112;
        v45 = ((char *)(v11)) + 120;
        v46 = v_shuffle64x2((uint128_t)(uint64_t)v40, (uint128_t)(uint64_t)v41, 0, 2);
        v47 = v_eq64x2(v46, 0);
        v48 = v_truncsats32to16x4(v47);
        v49 = v_eq32x4(v47, v47);
        v50 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ v49);
        if (((uint8_t)v50 & 1) != 0) {
            *(uint32_u *)v40 = 0;
        }
        v51 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
        if (((uint8_t)(v50 >> 16) & 1) != 0) {
            *(uint32_u *)v41 = 0;
        }
        v52 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v38, (uint128_t)(uint64_t)v39, 0, 2), v46);
        v53 = v_truncsats32to16x8(v_eq64x4(v52, v256(0, 0, 0, 0)));
        v54 = concat256_128(v_truncsats32to16x8(v52), v53);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 128) ^ v49) & 1) != 0) {
            *(uint32_u *)v38 = 0;
        }
        v55 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v44, (uint128_t)(uint64_t)v45, 0, 2), v51);
        v56 = concat256_128(v_truncsats32to16x8(v55), v53);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), 128) ^ v49) >> 16) & 1) != 0) {
            *(uint32_u *)v39 = 0;
        }
        v57 = v_eq64x2(v51, 0);
        v58 = v_truncsats32to16x4(v57);
        v59 = v_truncsats32to16x4((((uint128_t)v58 << 64) | v58) ^ v_eq32x4(v57, v57));
        if (((uint8_t)(v59 >> 32) & 1) != 0) {
            *(uint32_u *)v42 = 0;
        }
        if (((uint8_t)(v59 >> 48) & 1) != 0) {
            *(uint32_u *)v43 = 0;
        }
        v60 = v_eq64x4(v55, v256(0, 0, 0, 0));
        v61 = v_truncsats32to16x8(v60);
        v62 = concat256_128(v61, v61);
        v63 = v_shuffle64x4(v62, v62, 0, 2, 1, 3);
        v64 = v_eq32x4(trunc128_256(v63), trunc128_256(v63));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v63, 128) ^ v64) >> 32) & 1) != 0) {
            *(uint32_u *)v44 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v60, v60, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v64) >> 48) & 1) != 0) {
            *(uint32_u *)v45 = 0;
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x802_16 = v1 + 16;
        a1->f0x7f8_64 = (uint64_t)v9;
        v8 = a1->f0x800_16;
    }
    a1->f0x800_16 = v8 + 1;
    v65 = ((char *)((void *)v9)) + ((uint64_t)(uint16_t)v8 << 3);
    *(uint32_u *)v65 = a2;
    *(float_u *)(((char *)(v65)) + 4) = a3;
    if (a1->f0x7f0_8 != 0) {
        return;
    }
    v66 = a1->f0x800_16;
    if (v66 != 0) {
        v67 = (struct s_143244370_32 *)a1->f0x7f8_64;
        sub_141d4f830(v67, ((struct s_141402fa0_32 *)(((char *)((void *)v67)) + ((uint64_t)v66 << 3))), v66);
    }
    a1->f0x7f0_8 = 1;
    return;
}

int8_t class_1463dc6f0::vf3(void *a2)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v2 = v_fsub32x4(v1, *(uint128_u *)a2);
    v3 = v_fmul32x4(v1, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_shuffle32x4(v3, v3, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void *class_1463dc6f0::vf5(void *a2)
{
    uint128_t v1;

    v1 = this->f0x1c_32;
    *(uint128_t *)a2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return a2;
}

uint128_t class_1463dc6f0::vf6(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v2 = this->f0x1c_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fadd32x4(v3, v1);
    *(uint128_t *)a2 = v_fsub32x4(v1, v3);
    *(uint128_t *)a3 = v4;
    return v4;
}

void class_1463dbfa8::sub_1432448a0(void *a2)
{
    struct class_1463dc6f0 *v1, *v2;
    uint128_t v3;

    v1 = (struct class_1463dc6f0 *)this->f0x8_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    v2 = (struct class_1463dc6f0 *)sub_144f97130(32);
    if (v2 != NULL) {
        v3 = *(uint128_t *)a2;
        v2->vt = ((struct class_1463dc6f0_vtbl *)((void *)&g_1463dc6f0));
        *(uint128_t *)(((char *)((void *)v2)) + 16) = v3;
    }
    this->f0x8_64 = (uint64_t)v2;
    return;
}

int8_t class_1463dc6f0::vf1()
{
    return (v_fcmp_une32x4(0, *(uint128_u *)(((char *)((void *)this)) + 16)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

struct s_143244910_0 *sub_143244910(struct s_143244910_0 *a1)
{
    uint32_t v1, v2, v3, v4;
    uint128_t v5;
    struct s_141d1f530_0 *v6;
    uint64_t v7;
    uint8_t local_20[16];

    a1->f0x57_8 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 28) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 63) = 0;
    a1->f0x4c_64 = 0;
    sub_143244d00(((struct s_143244d00_0 *)(((char *)((void *)a1)) + 96)));
    sub_143244d00(((struct s_143244d00_0 *)(((char *)((void *)a1)) + 2304)));
    sub_143244d00(((struct s_143244d00_0 *)(((char *)((void *)a1)) + 4512)));
    sub_143244d00(((struct s_143244d00_0 *)(((char *)((void *)a1)) + 6720)));
    sub_143244d00(((struct s_143244d00_0 *)(((char *)((void *)a1)) + 8928)));
    a1->f0x2b80_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2b84);
    a1->f0x2ba0_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2ba4);
    a1->f0x2bc0_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2bc4);
    a1->f0x2be0_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2be4);
    a1->f0x2c00_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2c04);
    a1->f0x2c20_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2c24);
    a1->f0x2c40_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2c44);
    a1->f0x2c60_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2c64);
    a1->f0x2c80_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2c84);
    a1->f0x2ca0_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2ca4);
    a1->f0x2cc0_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2cc4);
    a1->f0x2ce0_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2ce4);
    a1->f0x2d00_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2d04);
    a1->f0x2d20_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2d24);
    a1->f0x2d40_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2d44);
    a1->f0x2d60_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2d64);
    a1->f0x2d80_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2d84);
    a1->f0x2da0_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2da4);
    a1->f0x2dc0_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2dc4);
    a1->f0x2de0_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2de4);
    a1->f0x2e00_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2e04);
    a1->f0x2e20_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2e24);
    a1->f0x2e40_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2e44);
    a1->f0x2e60_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2e64);
    a1->f0x2e80_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2e84);
    a1->f0x2ea0_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2ea4);
    a1->f0x2ec0_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2ec4);
    a1->f0x2ee0_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2ee4);
    a1->f0x2f00_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2f04);
    a1->f0x2f20_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2f24);
    a1->f0x2f40_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2f44);
    a1->f0x2f60_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 0x2f64);
    a1->f0x2f80_32 = 0;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&a1->f0x2f90_64))->ctor(0xc92b8ef5);
    a1->f0x2f90_64 = (uint64_t)&g_1465b5c40;
    a1->f0x2fc0_32 = 500;
    a1->f0x2fc4_8 = 0;
    v1 = a1->f0x2f9c_32;
    if ((a1->f0x2fb0_64 | a1->f0x2fa0_64) == 0) {
        v2 = a1->f0x2f98_32;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)a1->f0x2fb8_64))(((char *)((void *)a1)) + 0x2fa0);
    }
    a1->f0x2fc0_32 = (uint32_t)sub_1451cce80(v2 + v1, 500);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&a1->f0x2fc8_64))->ctor(0xb508956);
    a1->f0x2fc8_64 = (uint64_t)&g_14652cdd0;
    a1->f0x2ff8_32 = 0x3e800000;
    a1->f0x2ffc_8 = 0;
    v3 = a1->f0x2fd4_32;
    if ((a1->f0x2fe8_64 | a1->f0x2fd8_64) == 0) {
        v4 = a1->f0x2fd0_32;
    } else {
        v4 = ((uint32_t (*)(FD_ANYARGS))((fn_t)a1->f0x2ff0_64))(((char *)((void *)a1)) + 0x2fd8);
    }
    ((void (*)(FD_ANYARGS))sub_1419bce10)(v4 + v3,   &v5);
    a1->f0x2ff8_32 = v5;
    v6 = (struct s_141d1f530_0 *)sub_144f97130(0x2c490);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        sub_141d1f530(v6);
        v7 = sub_144f97130(4);
        if (__builtin_expect(!!(v7 != 0), 0)) {
            *(uint32_u *)v7 = 1;
        }
    }
    *(uint64_u *)local_20 = a1->f0x0_64;
    *(uint64_u *)&local_20[8] = a1->f0x8_64;
    a1->f0x0_64 = (uint64_t)v6;
    a1->f0x8_64 = v7;
    sub_145ed6d80(((struct s_145ed6d80_0 *)(local_20)));
    return a1;
}

struct s_143244d00_0 *sub_143244d00(struct s_143244d00_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v10;
    v256_t v3, v4, v5, v6, v7, v8;
    uint16_t v9;
    struct s_143244d00_34 *v11, *v13;
    void *v12;
    uint8_t local_538[40];
    uint8_t local_510[1272];

    a1->f0x610_32 = 0;
    *(uint128_u *)&a1->f0x618_64 = 0;
    a1->f0x628_64 = (uint64_t)a1 + 1584;
    a1->f0x620_32 = 6;
    a1->f0x660_64 = 128;
    sub_14010a590(((struct s_14010a590_0 *)(local_538)));
    if (*(uint8_t *)(*(uint64_u *)local_538 + 30) != 3) {
        memcpy(a1, local_538, 1312);
    } else {
        *(v256_u *)a1 = *(v256_u *)local_538;
        a1->f0x20_64 = 256;
        v1 = *(uint32_u *)&local_538[36];
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                a1->f0x20_32 = v1;
            }
            memcpy(((char *)((void *)a1)) + 40, local_510, v2);
            a1->f0x24_32 = v1;
        }
        v3 = *(v256_u *)&local_510[1024];
        v4 = *(v256_u *)&local_510[1056];
        v5 = *(v256_u *)&local_510[1088];
        *(v256_u *)(((char *)((void *)a1)) + 1141) = *(v256_u *)&local_510[1101];
        *(v256_u *)(((char *)((void *)a1)) + 1128) = v5;
        *(v256_u *)(((char *)((void *)a1)) + 1096) = v4;
        *(v256_u *)(((char *)((void *)a1)) + 1064) = v3;
        v6 = *(v256_u *)&local_510[1176];
        v7 = *(v256_u *)&local_510[1208];
        v8 = *(v256_u *)&local_510[1240];
        *(v256_u *)(((char *)((void *)a1)) + 1184) = *(v256_u *)&local_510[1144];
        *(v256_u *)(((char *)((void *)a1)) + 1216) = v6;
        *(v256_u *)(((char *)((void *)a1)) + 1248) = v7;
        *(v256_u *)(((char *)((void *)a1)) + 1280) = v8;
    }
    a1->f0x0_64 = (uint64_t)a1 + 1184;
    *(uint128_t *)&a1->f0x870_64 = 0;
    a1->f0x880_64 = 0;
    a1->f0x888_64 = 0x1ffffffff;
    a1->f0x890_32 = 0;
    a1->f0x894_8 = 0;
    a1->f0x898_32 = 0;
    a1->f0x868_32 = 512;
    a1->f0x4bf_8 = (a1->f0x4bf_8 & 0xfc) + 1;
    a1->f0x4a8_64 = sub_1452b3730(512);
    a1->f0x618_64 = (uint64_t)&a1->f0x870_64;
    sub_144ec6720();
    v9 = a1->f0x88c_16;
    v10 = (uint32_t)v9 << 6;
    v11 = (struct s_143244d00_34 *)sub_144f97130(v10);
    if (__builtin_expect(!!(v9 != 0 && v11 != NULL), 1)) {
        v12 = ((char *)((void *)v11)) + v10;
        v13 = v11;
        do {
            *(v256_u *)(((char *)((void *)v13)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v13 = v256(0, 0, 0, 0);
            v13->f0x20_64 = 0xffffffff00000000;
            v13->f0x28_16 = 0xffff;
            v13 = ((struct s_1400dd220_37 *)(((char *)((void *)v13)) + 64));
        } while (v13 != v12);
    }
    a1->f0x870_64 = (uint64_t)v11;
    sub_144ec6670();
    a1->f0x894_8 = 1;
    sub_144f65500(((struct class_146208640 *)(a1->f0x0_64)), ((void *)(a1->f0x870_64)), a1->f0x88c_16, 0);
    *(ptr_u *)(a1->f0x0_64 + 16) = ((char *)((void *)a1)) + 2160;
    a1->f0x89c_32 = 0xffffffff;
    return a1;
}

void sub_143244f70(struct s_143244f70_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_143244f70_32 *v4, *v5;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_143244f70_32 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_143244f70_32 *)v4->f0x18_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x8_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a1->f0x0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_143244fe0(struct s_143244fe0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10;
    int32_t v11, v12, v13, v15, v19, v20, v21;
    struct s_145ed6d80_0 *v14;
    uint64_t v16, v18, v22, v23, v25, v26;
    struct s_145ed6d80_0 *v17;
    struct s_145ed6d80_0 *v24;

    ((struct class_14630bae0 *)((struct class_14630bae0 *)((uint64_t)a1 + 0x2fc8)))->dtor();
    ((struct class_14630bae0 *)((struct class_14630bae0 *)((uint64_t)a1 + 0x2f90)))->dtor();
    v1 = ((char *)((void *)a1)) + 8928;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 0x2b50)));
    a1->f0x2940_64 = 128;
    a1->f0x2904_32 = 0;
    v2 = (void *)a1->f0x2908_64;
    if (__builtin_expect(!!((uint64_t)a1 + 0x2910 != (uint64_t)v2 && v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x2900_32 = 6;
    a1->f0x2908_64 = 0;
    sub_144f67c80(((struct s_140095710_0 *)(v1)));
    v3 = ((char *)((void *)a1)) + 6720;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 8880)));
    a1->f0x20a0_64 = 128;
    a1->f0x2064_32 = 0;
    v4 = (void *)a1->f0x2068_64;
    if (__builtin_expect(!!((uint64_t)a1 + 8304 != (uint64_t)v4 && v4 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x2060_32 = 6;
    a1->f0x2068_64 = 0;
    sub_144f67c80(((struct s_140095710_0 *)(v3)));
    v5 = ((char *)((void *)a1)) + 4512;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 6672)));
    a1->f0x1800_64 = 128;
    a1->f0x17c4_32 = 0;
    v6 = (void *)a1->f0x17c8_64;
    if (__builtin_expect(!!((uint64_t)a1 + 6096 != (uint64_t)v6 && v6 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    a1->f0x17c0_32 = 6;
    a1->f0x17c8_64 = 0;
    sub_144f67c80(((struct s_140095710_0 *)(v5)));
    v7 = ((char *)((void *)a1)) + 2304;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 4464)));
    a1->f0xf60_64 = 128;
    a1->f0xf24_32 = 0;
    v8 = (void *)a1->f0xf28_64;
    if (__builtin_expect(!!((uint64_t)a1 + 3888 != (uint64_t)v8 && v8 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0xf20_32 = 6;
    a1->f0xf28_64 = 0;
    sub_144f67c80(((struct s_140095710_0 *)(v7)));
    v9 = ((char *)((void *)a1)) + 96;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 2256)));
    a1->f0x6c0_64 = 128;
    a1->f0x684_32 = 0;
    v10 = (void *)a1->f0x688_64;
    if ((uint64_t)a1 + 1680 != (uint64_t)v10 && v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    a1->f0x680_32 = 6;
    a1->f0x688_64 = 0;
    sub_144f67c80(((struct s_140095710_0 *)(v9)));
    sub_143245310(((struct s_14046d820_33 *)(((char *)((void *)a1)) + 64)));
    sub_143245310(((struct s_14046d820_33 *)(((char *)((void *)a1)) + 40)));
    v11 = a1->f0x14_32;
    if (v11 != 0) {
        v12 = a1->f0x18_32;
        v13 = a1->f0x10_32;
        v14 = (struct s_145ed6d80_0 *)a1->f0x20_64;
        v15 = v11 + v12;
        if (v15 <= v13) {
            v16 = (uint64_t)v12 << 4;
            v17 = ((struct s_145ed6d80_0 *)(((char *)((void *)v14)) + v16));
            v18 = ((uint64_t)v15 << 4) - v16;
            do {
                sub_145ed6d80(v17);
                v17 = ((struct s_145ed6d80_0 *)(((char *)((void *)v17)) + 16));
                v18 = v18 - 16;
            } while (v18 != 0);
        } else {
            v19 = a1->f0x1c_32;
            if (v19 == 0) {
                v20 = v12;
                v21 = v13;
            } else {
                v22 = (uint64_t)v19 << 4;
                do {
                    sub_145ed6d80(v14);
                    v14 = ((struct s_145ed6d80_0 *)(((char *)((void *)v14)) + 16));
                    v22 = v22 - 16;
                } while (v22 != 0);
                v20 = a1->f0x18_32;
                v21 = a1->f0x10_32;
                v14 = (struct s_145ed6d80_0 *)a1->f0x20_64;
            }
            if (v20 != v21) {
                v23 = (uint64_t)v20 << 4;
                v24 = ((struct s_145ed6d80_0 *)(((char *)((void *)v14)) + v23));
                v25 = ((uint64_t)v21 << 4) - v23;
                do {
                    sub_145ed6d80(v24);
                    v24 = ((struct s_145ed6d80_0 *)(((char *)((void *)v24)) + 16));
                    v25 = v25 - 16;
                } while (v25 != 0);
            }
        }
        a1->f0x14_32 = 0;
    }
    a1->f0x18_64 = 0;
    v26 = a1->f0x20_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0x10_32 = 0;
    a1->f0x20_64 = 0;
    sub_145ed6d80(((struct s_145ed6d80_0 *)(a1))); return;
}

void sub_143245310(struct s_143245310_0 *a1)
{
    uint32_t v1, v3, v7, v10, v12;
    uint64_t v2, v9, v11, v15, v16, v17;
    struct s_143245310_32 *v4, *v6;
    void *v5;
    struct s_143245310_33 *v8;
    struct s_143245310_34 *v13, *v14;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_143245310_32 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
            if (v4 != NULL) {
                do {
                    v5 = (void *)v4->f0x10_64;
                    v6 = (struct s_143245310_32 *)v4->f0x18_64;
                    if (v5 == NULL) goto continue_b20;
                    v7 = atomic_add32((uint64_t)v5, 0xffffffff);
                    if (v7 != 1) goto continue_b20;
                    v8 = (struct s_143245310_33 *)v4->f0x8_64;
                    if (__builtin_expect(!!(v8 != NULL), 0)) {
                        v8->f0x2c47c_32 = 0;
                        v9 = v8->f0x2c480_64;
                        if (v9 != 0) {
                            sub_144d9c130(v9);
                        }
                        v8->f0x2c478_32 = 0;
                        v8->f0x2c480_64 = 0;
                        v10 = v8->f0x2c468_32;
                        if (v10 != 0) {
                            v11 = 0;
                            v12 = v10;
                            do {
                                v13 = ((struct s_143245310_34 *)(*(ptr_u *)(v8->f0x2c460_64 + (v11 << 3))));
                                if (v13 == NULL) goto continue_b13;
                                do {
                                    v14 = (struct s_143245310_34 *)v13->f0x18_64;
                                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 32);
                                    v13 = v14;
                                } while (v13 != NULL);
                                v12 = v8->f0x2c468_32;
                            continue_b13:
                                v11 = v11 + 1;
                            } while (v11 < v12);
                        }
                        v15 = v8->f0x2c460_64;
                        if (v15 != 0) {
                            sub_144d9c130(v15);
                        }
                        v8->f0x2c460_64 = 0;
                        v8->f0x2c470_32 = 0;
                        v8->f0x2c468_32 = 0;
                        ((struct class_1463dbfb8 *)((struct class_1463dbfb8 *)((uint64_t)v8 + 0x2bd20)))->dtor();
                        sub_140be96c0(((struct s_1401013c0_1 *)(((char *)((void *)v8)) + 0x282c8)));
                        CloseHandle(((void *)(v8->f0x282c0_64)));
                        sub_1432439b0(((struct s_1432439b0_0 *)(((char *)((void *)v8)) + 0x27940)));
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 144);
                    }
                    v16 = v4->f0x10_64;
                    if (v16 != 0) {
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 4);
                    }
                continue_b20:
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                    v4 = v6;
                } while (v4 != NULL);
                v3 = a1->f0x8_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v17 = a1->f0x0_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}

void *sub_1432454c0(struct s_1432454c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v6, v7;
    struct s_1432454c0_32 *v2;
    void *v5;
    struct s_1432454c0_33 *v8;

    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = ((struct s_1432454c0_32 *)(*(ptr_u *)(a1->f0x28_64 + ((uint64_t)(a2 % v1) << 3))));
        for (; v2 != NULL; v2 = ((struct s_1432454c0_32 *)(v2->f0x18_64))) {
            if (v2->f0x0_32 == a2) {
                return (void *)v2->f0x8_64;
            }
        }
    }
    v3 = a1->f0x14_32;
    v4 = a1->f0x10_32;
    v5 = (void *)a1->f0x20_64;
    v6 = a1->f0x18_32;
    v7 = v3;
    while (v7 != 0) {
        v8 = ((struct s_1432454c0_33 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)(v6 - (v6 < v4 ? 0 : v4)) << 4))));
        if (v8->f0x2c488_32 == a2) {
            return (void *)v8;
        }
        v6 = v6 + 1;
        v7 = v7 - 1;
    }
    return NULL;
}

void *sub_143245540(struct s_143245540_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v3, v4, v6, v7, v9;
    struct s_143245540_32 *v2;
    void *v5;
    struct s_143245540_33 *v8;

    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = ((struct s_143245540_32 *)(*(ptr_u *)(a1->f0x28_64 + ((uint64_t)(a2 % v1) << 3))));
        for (; v2 != NULL; v2 = ((struct s_143245540_32 *)(v2->f0x18_64))) {
            if (v2->f0x0_32 == a2) {
                return (void *)v2->f0x8_64;
            }
        }
    }
    if (a3 != 0) {
        v3 = a1->f0x14_32;
        v4 = a1->f0x10_32;
        v5 = (void *)a1->f0x20_64;
        v6 = a1->f0x18_32;
        v7 = v3;
        while (v7 != 0) {
            v8 = ((struct s_1432454c0_33 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)(v6 - (v6 < v4 ? 0 : v4)) << 4))));
            if (v8->f0x2c488_32 == a2) {
                return (void *)v8;
            }
            v6 = v6 + 1;
            v7 = v7 - 1;
        }
    }
    if (a4 == 0) {
        return NULL;
    }
    v9 = a1->f0x48_32;
    if (v9 == 0) {
        return NULL;
    }
    v2 = ((struct s_143245540_32 *)(*(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a2 % v9) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    do {
        if (v2->f0x0_32 == a2) {
            return (void *)v2->f0x8_64;
        }
        v2 = (struct s_143245540_32 *)v2->f0x18_64;
    } while (v2 != NULL);
    return NULL;
}

void *sub_143245600(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_143245600_32 *v1;

    if (a2 == 0) {
        return NULL;
    }
    v1 = ((struct s_143245600_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    if (v1 == NULL) {
        return NULL;
    }
    while (v1->f0x0_32 != a3) {
        v1 = (struct s_143245600_32 *)v1->f0x18_64;
        if (v1 == NULL) {
            return NULL;
        }
    }
    return (void *)v1->f0x8_64;
}

void sub_143245640(struct s_1432454c0_0 *a1, uint32_t a2)
{
    struct s_143242840_0 *v1;

    v1 = (struct s_143242840_0 *)sub_1432454c0(a1, a2);
    if (v1 != NULL) {
        if ((uint8_t)sub_143242cc0(v1) != 0) {
            sub_143242820(v1); return;
        }
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ada900)), 1, 738, 0x46c05f75); return;
}

int32_t sub_143245690(struct s_143245540_0 *a1, uint32_t a2)
{
    struct s_143242ce0_0 *v1;

    v1 = (struct s_143242ce0_0 *)sub_143245540(a1, a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_143242f70(v1);
}

void sub_1432456c0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_143242e50_2 *v1;
    void *v2;
    struct s_143242e50_0 *v3;

    v1 = (struct s_143242e50_2 *)a5;
    v2 = (void *)a6;
    v3 = (struct s_143242e50_0 *)sub_143245600(a1, a2, a3);
    if (v3 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ada900)), 1, 771, 0x75457462); return;
    }
    sub_143242e50(v3, a4, v1, v2); return;
}

int32_t sub_143245720(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_143245720_32 *v1;
    uint32_t v2;

    v1 = (struct s_143245720_32 *)sub_143245600(a1, a2, a3);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ada900)), 1, 790, 0x75457462);
        v2 = 0;
    } else {
        v2 = v1->f0x28b40_32;
    }
    return v2;
}

void *sub_143245760(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    void *v2;

    v1 = ((uint64_t)(sub_143245600(a1, a2, a3)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ada900)), 1, 809, 0x75457462);
        v2 = NULL;
    } else {
        v2 = (void *)(v1 + ((uint64_t)a4 << 5) + 0x28340);
    }
    return v2;
}

int32_t sub_1432457b0(struct s_143245540_0 *a1, uint32_t a2)
{
    struct s_143242ce0_0 *v1;

    v1 = (struct s_143242ce0_0 *)sub_143245540(a1, a2, 1, 1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_143242ce0(v1);
}

int32_t sub_1432457e0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_143242ce0_0 *v1;

    v1 = (struct s_143242ce0_0 *)sub_143245600(a1, a2, a3);
    if (v1 == NULL) {
        return 0;
    }
    return sub_143242d50(v1);
}

int32_t sub_143245810(struct s_143245540_0 *a1, uint32_t a2)
{
    struct s_143242ce0_0 *v1;

    v1 = (struct s_143242ce0_0 *)sub_143245540(a1, a2, 1, 0);
    if (v1 == NULL) {
        return 0;
    }
    return sub_143242cc0(v1);
}

int8_t sub_143245840(struct s_143245540_0 *a1, uint32_t a2)
{
    bool v1;

    v1 = sub_143245540(a1, a2, 1, 0) != 0;
    return v1;
}

void sub_143245860(struct s_143245860_0 *a1, uint32_t a2)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    int64_t v3, v4, v16, v18, v19, v24, v25, v29, v30, v31, v39;
    struct s_143245860_32 *v5, *v38;
    uint32_t v6, v7, v9, v11, v12, v13, v14, v15, v22, v23, v28, v35, v36, v37;
    struct s_145ed6d80_0 *v8, *v10, *v34;
    struct s_145ed6d80_0 *v17;
    void *v20, *v21, *v26, *v27, *v32, *v33;
    uint8_t local_40[16];

    if (__builtin_expect(!!((uint8_t)sub_143242fa0(((struct s_140088aa0_34 *)(a1->f0x0_64 + 0x27940))) == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ada900)), 1, 1258, 0x4bbc3711);
        v1 = (struct s_1457d1ec0_0 *)&g_146ada900;
        v2 = 4;
        v3 = 1260;
        v4 = 0x94fc88c;
    } else if (sub_1432454c0(a1, a2) != 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ada900)), 1, 1269, 0xd73243c4);
        v1 = (struct s_1457d1ec0_0 *)&g_146ada900;
        v2 = 4;
        v3 = 1271;
        v4 = 0x9c2b86c9;
    } else {
        if (__builtin_expect(!!(a2 != 0), 1)) {
            v5 = (struct s_143245860_32 *)a1->f0x0_64;
            v5->f0x2c488_32 = a2;
            if (v5->f0x2c1e8_32 != a2) {
                v5->f0x2c1e8_32 = a2;
            }
            v7 = a1->f0x14_32;
            v6 = a1->f0x10_32;
            if (v7 != v6) {
                v8 = (struct s_145ed6d80_0 *)a1->f0x20_64;
                v9 = v6;
            } else {
                v11 = (v7 > 1 ? v7 >> 1 : 1) + v7;
                v10 = (struct s_145ed6d80_0 *)a1->f0x20_64;
                v8 = (struct s_145ed6d80_0 *)sub_144d9c140(8, (uint64_t)v11 << 4);
                v12 = a1->f0x14_32;
                if (v12 != 0) {
                    v13 = a1->f0x18_32;
                    v14 = a1->f0x10_32;
                    v15 = v12 + v13;
                    v16 = (uint64_t)v13 << 4;
                    v17 = ((struct s_145ed6d80_0 *)(((char *)((void *)v10)) + v16));
                    if (v15 <= v14) {
                        v18 = ((uint64_t)v15 << 4) - v16;
                        v19 = 0;
                        do {
                            v20 = ((char *)((void *)v8)) + v19;
                            if (v20 != NULL) {
                                v21 = ((char *)((void *)v17)) + v19;
                                *(uint128_u *)v21 = 0;
                                *(uint128_u *)v20 = *(uint128_u *)v21;
                            }
                            v19 = v19 + 16;
                        } while (v18 != v19);
                        do {
                            sub_145ed6d80(v17);
                            v17 = ((struct s_145ed6d80_0 *)(((char *)((void *)v17)) + 16));
                            v18 = v18 - 16;
                        } while (v18 != 0);
                    } else {
                        if (v13 == v14) {
                            v22 = v13;
                            v23 = v13;
                        } else {
                            v24 = ((uint64_t)v14 << 4) - v16;
                            v25 = 0;
                            do {
                                v26 = ((char *)((void *)v8)) + v25;
                                if (v26 != NULL) {
                                    v27 = ((char *)((void *)v17)) + v25;
                                    *(uint128_u *)v27 = 0;
                                    *(uint128_u *)v26 = *(uint128_u *)v27;
                                }
                                v25 = v25 + 16;
                            } while (v24 != v25);
                            do {
                                sub_145ed6d80(v17);
                                v17 = ((struct s_145ed6d80_0 *)(((char *)((void *)v17)) + 16));
                                v24 = v24 - 16;
                            } while (v24 != 0);
                            v22 = a1->f0x10_32;
                            v23 = a1->f0x18_32;
                        }
                        v28 = a1->f0x1c_32;
                        if (v28 != 0) {
                            v29 = (uint64_t)v28 << 4;
                            v30 = ((uint64_t)(v22 - v23) << 4) + (uint64_t)v8;
                            v31 = 0;
                            do {
                                v32 = (void *)(v30 + v31);
                                if (v32 != NULL) {
                                    v33 = ((char *)((void *)v10)) + v31;
                                    *(uint128_u *)v32 = *(uint128_u *)v33;
                                    *(uint128_u *)v33 = 0;
                                }
                                v31 = v31 + 16;
                            } while (v29 != v31);
                            v34 = v10;
                            do {
                                sub_145ed6d80(v34);
                                v34 = ((struct s_145ed6d80_0 *)(((char *)((void *)v34)) + 16));
                                v29 = v29 - 16;
                            } while (v29 != 0);
                        }
                    }
                    a1->f0x18_32 = 0;
                    v35 = a1->f0x14_32;
                    a1->f0x1c_32 = v35 - (v35 >= v11 ? v11 : 0);
                }
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                a1->f0x20_64 = (uint64_t)v8;
                a1->f0x10_32 = v11;
                v9 = v11;
            }
            v36 = a1->f0x1c_32;
            if (v8 != NULL) {
                *(uint128_u *)(((char *)((void *)v8)) + ((uint64_t)v36 << 4)) = *(uint128_t *)a1;
                *(uint128_t *)a1 = 0;
            }
            v37 = v36 + 1;
            a1->f0x1c_32 = v37 - (v37 >= v9 ? v9 : 0);
            a1->f0x14_32 = a1->f0x14_32 + 1;
            v38 = (struct s_143245860_32 *)sub_144f97130(0x2c490);
            if (v38 == NULL) {
                v39 = 0;
            } else {
                sub_141d1f530(((struct s_141d1f530_0 *)(v38)));
                v39 = sub_144f97130(4);
                if (v39 != 0) {
                    *(uint32_u *)v39 = 1;
                }
            }
            *(uint64_u *)local_40 = a1->f0x0_64;
            *(uint64_u *)&local_40[8] = a1->f0x8_64;
            a1->f0x0_64 = (uint64_t)v38;
            a1->f0x8_64 = v39;
            sub_145ed6d80(((struct s_145ed6d80_0 *)(local_40)));
            return;
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ada900)), 1, 1275, 0x6d510782);
        v1 = (struct s_1457d1ec0_0 *)&g_146ada900;
        v2 = 4;
        v3 = 1277;
        v4 = 0x1a4d489;
    }
    sub_1457d1ec0(v1, v2, v3, v4); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/stats/stats_14003a7d0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400542f0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4170.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/camera/camera_140137a60.h"
#include "americas/src/sub_story/game/network/network_14016be90.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/network/network_14016c3e0.h"
#include "americas/src/sub_story/game/network/network_14016c440.h"
#include "americas/src/sub_story/game/renderer/renderer_14016cf00.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/network/network_14016cf50.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_140174d20.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/peds/peds_14044bc90.h"
#include "americas/src/sub_story/game/peds/peds_14044bcb0.h"
#include "americas/src/sub_story/game/peds/peds_14044bcd0.h"
#include "americas/src/sub_story/game/peds/peds_14044bcf0.h"
#include "americas/src/sub_story/game/peds/peds_14044bd10.h"
#include "americas/src/sub_story/game/audio/audio_1407a4e40.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1870.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_141734500.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/renderer/renderer_143400120.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/audio/audio_144348e90.h"
#include "americas/src/sub_story/game/audio/audio_14437eb80.h"
#include "americas/src/sub_story/game/control/control_144cd5f10.h"
#include "americas/src/sub_story/game/peds/peds_144cd7cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144dd5810.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144dec2a0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/physics/physics_144e4a420.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f389f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f38a80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f38b80.h"
#include "americas/src/sub_story/game/peds/peds_144f64ca0.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_144f9e980.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9ec60.h"
#include "americas/src/sub_story/game/audio/audio_144fc23a0.h"
#include "americas/src/sub_story/game/camera/camera_144ff9810.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/task/ai_1452f8e50.h"
#include "americas/src/sub_story/game/animation/animation_1453aea30.h"
#include "americas/src/sub_story/game/peds/peds_14546d4f0.h"
#include "americas/src/sub_story/game/system/system_1456aa260.h"

int8_t class_1466781c0::vf2(struct s_140006c10_32 *a2)
{
    int32_t v1, v5, v8, v12;
    uint16_t v2, v3, v16, v17;
    struct s_145026bd0_32 *v4;
    uint64_t v6, v7, v9, v10, v14, v18;
    void *v11, *v15;
    uint32_t v13;

    v1 = this->f0x18_32;
    v2 = this->f0x8_16;
    if ((*(uint8_t *)(*(uint64_u *)(v1 > -1 ? (uint64_t)&g_149fe5f78 : (uint64_t)&g_149fe64f0) + ((uint32_t)v1 & 0x7fffffff) + 8) & 8) != 0) {
        v3 = (uint32_t)v2 | 8;
    } else {
        v3 = (uint32_t)v2 & 0xfff7;
    }
    this->f0x8_16 = v3;
    v4 = (struct s_145026bd0_32 *)((struct s_145026d60_2 * (*)(FD_ANYARGS))sub_145026d20)(this, 120);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = this->f0x18_32;
        v6 = *(uint64_u *)&g_149fe5f78;
        v7 = *(uint64_u *)&g_149fe64f0;
        v8 = *(uint32_u *)((v5 < 0 ? v7 : v6) + ((uint64_t)(uint32_t)v5 & 0x7fffffff) + 28);
        v9 = (uint64_t)(uint32_t)v8 & 0x7fffffff;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = (v8 < 0 ? v7 : v6) + v9;
            v11 = (void *)(v10 + 8);
            *(uint8_t *)v11 = *(uint8_t *)v11 | 0x20;
            v12 = *(uint32_u *)(v10 + 28);
            for (;;) {
                v13 = (uint32_t)v12 & 0x7fffffff;
                if (v13 == 0) break;
                v14 = (v12 < 0 ? v7 : v6) + v13;
                v15 = (void *)(v14 + 8);
                *(uint8_t *)v15 = *(uint8_t *)v15 | 0x20;
                v12 = *(uint32_u *)(v14 + 28);
            }
        }
        v16 = this->f0x8_16;
        if (__builtin_expect(!!(((uint8_t)v16 & 8) != 0), 0)) {
            v17 = (uint32_t)v16 & 0xffef;
        } else {
            v17 = (uint32_t)v16 | 0x10;
        }
        this->f0x8_16 = v17;
    } else {
        v18 = *(uint64_u *)(v4->f0x0_64 + 16);
        if (v18 != (uint64_t)class_146727850__vf2) {
            if (v18 != (uint64_t)class_146721410__vf2) {
                if (v18 != (uint64_t)sub_140004380) {
                    ((fn_t)v18)(v4);
                }
            } else {
                class_146721410__vf2((struct class_146721410 *)v4);
            }
        } else {
            class_146727850__vf2((struct class_146727850 *)v4);
        }
    }
    this->f0x48_32 = a2->f0xc_32;
    return 1;
}

uint64_t class_146727850__vf2(struct class_146727850 *self)
{
    return sub_145026d80(self);
}

struct s_145026d60_2 *sub_145026d20(struct s_145026d20_0 *a1)
{
    struct class_146402000 *v1;
    struct s_145026d60_2 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1->f0x4d_8 == 0), 1)) {
        return (struct s_145026d60_2 *)a1->f0x40_64;
    }
    v1 = ((struct class_146402000 *)(*(ptr_u *)&g_149fe6508));
    v2 = (struct s_145026d60_2 *)a1->f0x40_64;
    v3 = (uint64_t)v1->vt->vf4;
    if (v3 == (uint64_t)class_146402000__vf4) {
        return ((struct s_145026d60_2 *)(class_146402000__vf4(((uint64_t)((struct class_146402000 *)__noarg)), 96, v2)));
    }
    return ((struct s_145026d60_2 *)(((fn_t)v3)(v1, (uint32_t)(int8_t)a1->f0x4c_8, v2)));
}

uint64_t class_146402000__vf4(uint64_t a1, uint64_t a2, struct s_145026d60_2 *a3)
{
    if (a3 == NULL) {
        return 0;
    }
    if ((a3->f0x4a_8 & 1) != 0) {
        a3 = (struct s_145026d60_2 *)a3->f0x50_64;
    }
    return (uint64_t)a3;
}

uint64_t sub_145026d80(struct class_146727850 *a1)
{
    struct s_145026d80_32 *v1, *v4;
    uint64_t v2, v5, v7;
    void *v3, *v6;

    ((struct class_146727850 *)(a1))->sub_145026e60();
    if (__builtin_expect(!!((a1->f0xa9d_8 & 0x20) == 0), 0)) {
        v1 = (struct s_145026d80_32 *)a1->f0x6c8_64;
        v2 = sub_14016c3e0(v1->f0x16_16, ((struct s_14016c3e0_1 *)(v1->f0x30_64)));
        a1->f0xa9d_8 = (a1->f0xa9d_8 & 0x7f) | ((uint8_t)v2 << 7);
    }
    if (a1->f0x380_32 != 4 || (a1->f0x5fa_8 & 2) == 0) {
        sub_145026ee0(a1, 0);
    }
    v3 = (void *)a1->f0x40_64;
    v4 = (struct s_145026d80_32 *)sub_144ee2e60(v3, 14);
    if ((uint8_t)(uint64_t)v4 != 0) {
        return (uint64_t)v4;
    }
    v4 = (struct s_145026d80_32 *)a1->f0x6c8_64;
    if (v4->f0x4c_8 == 28) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144fc2800)(((uint64_t)v3 & 0xffffffffffffff00) | a1->f0x5fa_8, 14)   != 0) {
            v5 = a1->f0x6e0_64;
            v6 = ((char *)((void *)a1)) + 80;
            v7 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1450278b0)(a1, 14)));
            sub_145026e70(((struct s_14016c040_0 *)(v6)), ((struct class_1467236a0 *)(a1->f0x30_64)), v7, v5);
        }
        v4 = (struct s_145026d80_32 *)((struct class_146727850 *)(a1))->sub_14016c440();
        a1->f0xa9e_8 = (a1->f0xa9e_8 & 0xfe) | (uint8_t)(uint64_t)v4;
    }
    return (uint64_t)v4;
}

void class_146727850::sub_145026e60()
{
    this->f0xa9e_8 = this->f0xa9e_8 & 0xfc;
    return;
}

void sub_145026e70(struct s_145026e70_0 *a1, struct s_144cd7cb0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;

    v1 = sub_145026ec0(a1->f0x58c_8, a1->f0x58d_8);
    sub_14016be90(((struct s_14016be90_0 *)(a1)), a2, (uint32_t)v1, a3, a4);
    return;
}

int32_t sub_145026ec0(uint8_t a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1 != 9 ? (uint32_t)a1 : 7;
    return (uint8_t)v1 != 7 ? v1 : (uint32_t)a2;
}

void sub_145026ee0(struct s_145026ee0_0 *a1, uint64_t a2)
{
    struct s_145026ee0_32 *v1;
    uint128_t v2;
    uint64_t v3;
    void *v4;
    uint32_t v5;
    uint32_t local_3c;

    v1 = (struct s_145026ee0_32 *)a1->f0x40_64;
    if ((v1->f0x64c_8 & 1) != 0) {
        v2 = 0x447a0000;
    } else {
        v2 = sub_145027180(v1);
    }
    local_3c = a1->f0x7d8_32;
    v3 = ((uint64_t)(sub_1450278b0(a1)));
    v4 = ((char *)((void *)a1)) + 80;
    sub_14016c040(((struct s_14016c040_0 *)(v4)), v2, &local_3c, a1->f0x6b0_64, (a1->f0xa9d_8 & 0x20) == 0, a1->f0x30_64, a2, v3);
    if (a1->f0x380_32 != 4) {
        sub_145027190(a1, local_3c);
        if (a1->f0x380_32 == 0) {
            return;
        }
    }
    sub_145027bd0(v4, ((struct s_1407a4fd0_1 *)(((char *)((void *)a1)) + 1796)));
    sub_145027770(v4, ((struct s_1400542f0_0 *)(((char *)((void *)a1)) + 1880)));
    sub_145027650(((struct s_14016c040_0 *)(v4)), ((struct s_1400542f0_0 *)(((char *)((void *)a1)) + 1912)));
    sub_145027350(((struct s_14016c040_0 *)(v4)), ((struct s_140005030_32 *)(((char *)((void *)a1)) + 1940)));
    sub_145027330(((struct s_145027330_0 *)(v4)), ((struct s_140317be0_1 *)(((char *)((void *)a1)) + 2668)));
    sub_1450276b0(((struct s_1450276b0_0 *)(v4)), ((struct s_1450276b0_1 *)(((char *)((void *)a1)) + 2692)));
    sub_145027240(((struct s_14016c040_0 *)(v4)), ((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 2703)));
    v5 = a1->f0x548_32;
    a1->f0x79c_32 = a1->f0x540_32;
    a1->f0x7a4_32 = v5;
    sub_145027370(v4, ((char *)((void *)a1)) + 2682);
    sub_1450271e0(v4, ((char *)((void *)a1)) + 2686);
    sub_145027200(v4, ((char *)((void *)a1)) + 2690);
    sub_145027260(((struct s_14016c040_0 *)(v4)), ((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 2706)));
    a1->f0x7a8_32 = (uint32_t)sub_1450275c0(((struct s_14016c040_0 *)(v4)));
    a1->f0x7ac_32 = (uint32_t)sub_1450273a0(((struct s_14016c040_0 *)(v4)), 0);
    a1->f0x7b0_32 = (uint32_t)sub_1450273a0(((struct s_14016c040_0 *)(v4)), 1);
    a1->f0x7b4_32 = (uint32_t)sub_145027530(((struct s_14016c040_0 *)(v4)));
    a1->f0x7b8_32 = (uint32_t)sub_145027570(((struct s_14016c040_0 *)(v4)));
    a1->f0x7bc_32 = (uint32_t)sub_145027440(((struct s_14016c040_0 *)(v4)), 0);
    a1->f0x7c0_32 = (uint32_t)sub_145027440(((struct s_14016c040_0 *)(v4)), 1);
    a1->f0x7a0_32 = a1->f0x544_32;
    sub_145027220(v4, ((char *)((void *)a1)) + 2688);
    a1->f0x7c8_32 = (uint32_t)sub_1450271a0(v4, 0);
    a1->f0x7cc_32 = (uint32_t)sub_1450271a0(v4, 1);
    a1->f0x7d0_32 = (uint32_t)sub_1450271a0(v4, 2);
    a1->f0x7d4_32 = (uint32_t)sub_1450271a0(v4, 3);
    sub_145027a70(a1, (a1->f0xa9d_8 & 0x20) == 0); return;
}

float sub_145027180(struct s_145027180_0 *a1)
{
    if (a1 == NULL) {
        return 0.0f;
    }
    return as_f32(a1->f0x68_32);
}

void sub_145027190(struct s_145027190_0 *a1, float a2)
{
    a1->f0x7d8_32 = as_u32(a2);
    return;
}

float sub_1450271a0(void *a1, uint32_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_145027280(a1, a2);
    v2 = as_f32((uint32_t)sub_145027d60(a1, *(uint32_u *)(g_1467237c0 + ((uint64_t)a2 << 2)))) * as_f32((uint32_t)v1);
    return v2;
}

int8_t sub_1450271e0(void *a1, void *a2)
{
    uint8_t v1;

    *(uint8_t *)a2 = *(uint8_t *)(((char *)(a1)) + 1440);
    v1 = *(uint8_t *)(((char *)(a1)) + 1441);
    *(uint8_t *)(((char *)(a2)) + 1) = v1;
    return v1;
}

void sub_145027200(void *a1, void *a2)
{
    *(uint8_t *)a2 = *(uint8_t *)(((char *)(a1)) + 1444);
    *(uint8_t *)(((char *)(a2)) + 1) = *(uint8_t *)(((char *)(a1)) + 1445);
    return;
}

void sub_145027220(void *a1, void *a2)
{
    *(uint8_t *)a2 = *(uint8_t *)(((char *)(a1)) + 1442);
    *(uint8_t *)(((char *)(a2)) + 1) = *(uint8_t *)(((char *)(a1)) + 1443);
    return;
}

int16_t sub_145027240(struct s_145027240_0 *a1, struct s_145027240_1 *a2)
{
    uint16_t v1;

    a2->f0x2_8 = a1->f0x30e_8;
    v1 = a1->f0x30c_16;
    a2->f0x0_16 = v1;
    return v1;
}

void sub_145027260(struct s_145027260_0 *a1, struct s_145027260_1 *a2)
{
    a2->f0x2_8 = a1->f0x315_8;
    a2->f0x0_16 = a1->f0x313_16;
    return;
}

float sub_145027280(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    float v3, v5, v6;
    void *v4;

    v1 = a2;
    v2 = v1 << 2;
    v3 = *(float_u *)(((char *)(a1)) + v2 + 1392);
    if (*(uint8_t *)(((char *)(a1)) + *(uint32_u *)(g_1467237c0 + v2) + 736) == 0) {
        v4 = ((char *)(a1)) + (v1 << 3);
        v5 = *(float_u *)(((char *)(v4)) + 1360);
        return f32_fma(v3, *(float_u *)(((char *)(v4)) + 1364) - v5, v5);
    }
    if (__builtin_expect(!!(v3 > 0.0f), 0)) {
        if (__builtin_expect(!!(1.0f > v3), 0)) {
            v6 = as_f32((uint32_t)as_u128(cosf(v3 * 3.1415927f))) * 0.5f;
        } else {
            v6 = -0.5f;
        }
    } else {
        v6 = 0.5f;
    }
    v3 = 0.5f - v6;
    v4 = ((char *)(a1)) + (v1 << 3);
    v5 = *(float_u *)(((char *)(v4)) + 1360);
    return f32_fma(v3, *(float_u *)(((char *)(v4)) + 1364) - v5, v5);
}

void sub_145027330(struct s_145027330_0 *a1, struct s_145027330_1 *a2)
{
    uint64_t v1;

    v1 = a1->f0x58e_64;
    a2->f0x6_64 = a1->f0x594_64;
    a2->f0x0_64 = v1;
    return;
}

void sub_145027350(struct s_145027350_0 *a1, struct s_145027350_1 *a2)
{
    a2->f0x0_32 = a1->f0x4e8_32;
    a2->f0x4_32 = a1->f0x4ec_32;
    return;
}

int8_t sub_145027370(void *a1, void *a2)
{
    uint8_t v1;

    *(uint8_t *)a2 = *(uint8_t *)(((char *)(a1)) + 1436);
    *(uint8_t *)(((char *)(a2)) + 1) = *(uint8_t *)(((char *)(a1)) + 1437);
    *(uint8_t *)(((char *)(a2)) + 2) = *(uint8_t *)(((char *)(a1)) + 1438);
    v1 = *(uint8_t *)(((char *)(a1)) + 1439);
    *(uint8_t *)(((char *)(a2)) + 3) = v1;
    return v1;
}

float sub_1450273a0(struct s_1450273a0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    float v2, v4, v5;
    void *v3;

    v1 = a2;
    v2 = *(float_u *)(((char *)((void *)a1)) + (v1 << 2) + 1316);
    if (__builtin_expect(!!(a1->f0x2e0_8 == 0), 1)) {
        v3 = ((char *)((void *)a1)) + (v1 << 3);
        v4 = *(float_u *)(((char *)(v3)) + 1300);
        return f32_fma(v2, *(float_u *)(((char *)(v3)) + 1304) - v4, v4);
    }
    if (!(v2 > 0.0f)) {
        v5 = 0.5f;
        v2 = 0.5f - v5;
        v3 = ((char *)((void *)a1)) + (v1 << 3);
        v4 = *(float_u *)(((char *)(v3)) + 1300);
        return f32_fma(v2, *(float_u *)(((char *)(v3)) + 1304) - v4, v4);
    }
    if (!(1.0f > v2)) {
        v5 = -0.5f;
    } else {
        v5 = as_f32((uint32_t)as_u128(cosf(v2 * 3.1415927f))) * 0.5f;
    }
    v2 = 0.5f - v5;
    v3 = ((char *)((void *)a1)) + (v1 << 3);
    v4 = *(float_u *)(((char *)(v3)) + 1300);
    return f32_fma(v2, *(float_u *)(((char *)(v3)) + 1304) - v4, v4);
}

float sub_145027440(struct s_145027440_0 *a1, uint32_t a2)
{
    float v1, v2;

    if (__builtin_expect(!!((a1->f0x5ac_8 & 8) != 0), 0)) {
        v1 = as_f32((uint32_t)sub_1452f9400(a1, a2));
    } else {
        v1 = as_f32((uint32_t)sub_1450274a0(a1));
    }
    v2 = as_f32((uint32_t)sub_145027d60(a1, 16 - (uint32_t)(a2 == 0))) * v1;
    return v2;
}

float sub_1450274a0(struct s_1450274a0_0 *a1)
{
    float v1, v2, v3;

    v1 = a1->f0x534_f32;
    if (__builtin_expect(!!(a1->f0x2e0_8 == 0), 1)) {
        v2 = a1->f0x52c_f32;
        return f32_fma(v1, a1->f0x530_f32 - v2, v2);
    }
    if (v1 > 0.0f) {
        if (!(1.0f > v1)) {
            v3 = -0.5f;
        } else {
            v3 = as_f32((uint32_t)as_u128(cosf(v1 * 3.1415927f))) * 0.5f;
        }
    } else {
        v3 = 0.5f;
    }
    v1 = 0.5f - v3;
    v2 = a1->f0x52c_f32;
    return f32_fma(v1, a1->f0x530_f32 - v2, v2);
}

float sub_145027530(struct s_1450274a0_0 *a1)
{
    uint128_t v1;
    float v2;

    v1 = sub_1450274a0(a1);
    v2 = as_f32((uint32_t)sub_145027d60(a1, 0)) * as_f32((uint32_t)v1);
    return v2;
}

float sub_145027570(struct s_145027570_0 *a1)
{
    float v1, v2;

    if (__builtin_expect(!!((a1->f0x5ac_8 & 0x10) != 0), 0)) {
        v1 = as_f32((uint32_t)sub_1452f94b0(a1));
    } else {
        v1 = 1.0f;
    }
    v2 = as_f32((uint32_t)sub_145027d60(a1, 1)) * v1;
    return v2;
}

float sub_1450275c0(struct s_1450275c0_0 *a1)
{
    float v1, v2, v3;

    v1 = a1->f0x510_f32;
    if (__builtin_expect(!!(a1->f0x2e0_8 == 0), 1)) {
        v2 = a1->f0x508_f32;
        return f32_fma(v1, a1->f0x50c_f32 - v2, v2);
    }
    if (!(v1 > 0.0f)) {
        v3 = 0.5f;
        v1 = 0.5f - v3;
        v2 = a1->f0x508_f32;
        return f32_fma(v1, a1->f0x50c_f32 - v2, v2);
    }
    if (!(1.0f > v1)) {
        v3 = -0.5f;
    } else {
        v3 = as_f32((uint32_t)as_u128(cosf(v1 * 3.1415927f))) * 0.5f;
    }
    v1 = 0.5f - v3;
    v2 = a1->f0x508_f32;
    return f32_fma(v1, a1->f0x50c_f32 - v2, v2);
}

void sub_145027650(struct s_145027650_0 *a1, struct s_145027650_1 *a2)
{
    a2->f0x0_32 = a1->f0x4cc_32;
    a2->f0x4_32 = a1->f0x4d0_32;
    a2->f0x8_32 = a1->f0x4d4_32;
    a2->f0xc_32 = a1->f0x4d8_32;
    a2->f0x10_32 = a1->f0x4dc_32;
    a2->f0x14_32 = a1->f0x4e0_32;
    a2->f0x18_32 = a1->f0x4e4_32;
    return;
}

void sub_1450276b0(struct s_1450276b0_0 *a1, struct s_1450276b0_1 *a2)
{
    uint8_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    a2->f0x7_32 = a1->f0x308_32;
    a2->f0x0_64 = a1->f0x301_64;
    if (__builtin_expect(!!((a1->f0x5aa_8 & 0x40) == 0 || a1->f0x330_32 != 1), 1)) {
        return;
    }
    v1 = a1->f0x44_8;
    if (__builtin_expect(!!(v1 < 3), 0)) {
        a2->f0x0_8 = v1;
    }
    v2 = a1->f0x5c_8;
    if (__builtin_expect(!!(v2 < 3), 0)) {
        a2->f0x1_8 = v2;
    }
    v3 = a1->f0x8c_8;
    if (__builtin_expect(!!(v3 < 3), 0)) {
        a2->f0x2_8 = v3;
    }
    v4 = a1->f0xbc_8;
    if (__builtin_expect(!!(v4 < 3), 0)) {
        a2->f0x3_8 = v4;
    }
    v5 = a1->f0x2c_8;
    if (__builtin_expect(!!(v5 < 3), 0)) {
        a2->f0x4_8 = v5;
    }
    v6 = a1->f0x14_8;
    if (__builtin_expect(!!(v6 < 3), 0)) {
        a2->f0x5_8 = v6;
    }
    v7 = a1->f0x74_8;
    if (__builtin_expect(!!(v7 < 3), 0)) {
        a2->f0x6_8 = v7;
    }
    v8 = a1->f0xa4_8;
    if (__builtin_expect(!!(v8 < 3), 0)) {
        a2->f0x7_8 = v8;
    }
    v9 = a1->f0x8c_8;
    if (__builtin_expect(!!(v9 < 3), 0)) {
        a2->f0x8_8 = v9;
    }
    v10 = a1->f0xbc_8;
    if (__builtin_expect(!!(v10 < 3), 0)) {
        a2->f0x9_8 = v10;
    }
    v11 = a1->f0xd4_8;
    if (v11 <= 2) {
        a2->f0xa_8 = v11;
    }
    return;
}

void sub_145027770(void *a1, struct s_145027770_1 *a2)
{
    a2->f0x0_32 = (uint32_t)sub_145027800(a1, 0);
    a2->f0x4_32 = (uint32_t)sub_145027800(a1, 1);
    a2->f0x8_32 = (uint32_t)sub_145027800(a1, 2);
    a2->f0xc_32 = (uint32_t)sub_145027800(a1, 3);
    a2->f0x10_32 = (uint32_t)sub_145027800(a1, 4);
    a2->f0x14_32 = (uint32_t)sub_145027800(a1, 5);
    a2->f0x18_32 = (uint32_t)sub_145027800(a1, 6);
    return;
}

float sub_145027800(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    float v3, v5, v6;
    void *v4;

    v1 = a2;
    v2 = v1 << 2;
    v3 = *(float_u *)(((char *)(a1)) + v2 + 1200);
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + *(uint32_u *)(g_146723770 + v2) + 736) == 0), 1)) {
        v4 = ((char *)(a1)) + (v1 << 3);
        v5 = *(float_u *)(((char *)(v4)) + 1144);
        return f32_fma(v3, *(float_u *)(((char *)(v4)) + 1148) - v5, v5);
    }
    if (v3 > 0.0f) {
        if (!(1.0f > v3)) {
            v6 = -0.5f;
        } else {
            v6 = as_f32((uint32_t)as_u128(cosf(v3 * 3.1415927f))) * 0.5f;
        }
    } else {
        v6 = 0.5f;
    }
    v3 = 0.5f - v6;
    v4 = ((char *)(a1)) + (v1 << 3);
    v5 = *(float_u *)(((char *)(v4)) + 1144);
    return f32_fma(v3, *(float_u *)(((char *)(v4)) + 1148) - v5, v5);
}

void *sub_1450278b0(struct s_1450278b0_0 *a1)
{
    struct s_1450278b0_32 *v1, *v16;
    struct class_1467236c0 *v2, *v12, *v14, *v17;
    struct s_1450278b0_33 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8, v13;
    uint32_t v9;
    void *v11, *v15;

    v1 = (struct s_1450278b0_32 *)a1->f0x6d8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (v1->f0x228_8 != 1) {
            return (void *)a1->f0x6d8_64;
        }
        v2 = (struct class_1467236c0 *)a1->f0x6e8_64;
        if (v2 != NULL) {
            return ((char *)((void *)v2)) + 16;
        }
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abc3b10));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 != 0x1fffe) goto continue_14502791b;
        L_b21:
            v2 = (struct class_1467236c0 *)a1->f0x6e8_64;
            if (v2 != NULL) break;
            return (void *)a1->f0x6d8_64;
        continue_14502791b:
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                v12 = ((struct class_1467236c0 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
                v13 = v11 == NULL;
                if (v13 || v3->f0x18_64 == 0) {
                    if (v13) goto L_b21;
                } else {
                    sub_14004c030(v3, v12);
                }
                ((struct class_1467236c0 *)(v12))->ctor();
                v2 = (struct class_1467236c0 *)a1->f0x6e8_64;
                if (v2 == v12) break;
                v12->vt->vf1(v12);
                v14 = (struct class_1467236c0 *)a1->f0x6e8_64;
                if (__builtin_expect(!!(v14 != NULL), 0)) {
                    v14->vt->vf2_deleting_dtor(v14);
                }
                a1->f0x6e8_64 = (uint64_t)v12;
                v2 = v12;
                break;
            }
            v4 = v8 ? v4 : v7;
        }
        v15 = (void *)sub_144f12500(*(uint32_u *)(a1->f0x6b0_64 + 156));
        if (v15 != NULL) {
            ((struct class_1467236c0 *)(v2))->sub_140174d20(v15);
            v2 = (struct class_1467236c0 *)a1->f0x6e8_64;
        }
        v16 = (struct s_1450278b0_32 *)a1->f0x6d8_64;
        if (v16->f0x229_8 == 1) {
            ((struct class_1467236c0 *)(v2))->sub_144cd5f10(((struct s_1443651b0_1 *)(v16)));
            v2 = (struct class_1467236c0 *)a1->f0x6e8_64;
        }
        return ((char *)((void *)v2)) + 16;
    }
    v17 = (struct class_1467236c0 *)a1->f0x6e8_64;
    if (v17 != NULL) {
        v17->vt->vf2_deleting_dtor(v17);
        a1->f0x6e8_64 = 0;
    }
    return (void *)a1->f0x6d8_64;
}

void sub_145027a70(struct s_145027a70_0 *a1, uint8_t a2)
{
    uint64_t v1;
    float v2, v5, v16, v17, v18, v19;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v15;
    struct s_145027a70_33 *v14;

    v1 = sub_144e63d10(*(uint32_u *)(a1->f0x6b0_64 + 156));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if (*(uint8_t *)&g_14abbea24 == 0) {
            v2 = 0.0f;
            v3 = rcpps(u128(0x3f0000003f000000, 0x3f0000003f000000));
            v4 = v_fmuladd32x4(v_fneg32x4(v3), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v5 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v4), as_f32((uint32_t)v3), as_f32((uint32_t)v3)) * v2, 0.0f), 1.0f);
            a1->f0x7c4_f32 = v5;
            return;
        }
        v6 = 0;
        v7 = 0;
    } else {
        v8 = *(uint128_t *)(v1 + 1568);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (__builtin_expect(!!(*(uint8_t *)&g_14abbea24 != 1), 0)) {
            v2 = as_f32((uint32_t)v6);
            v3 = rcpps(u128(0x3f0000003f000000, 0x3f0000003f000000));
            v4 = v_fmuladd32x4(v_fneg32x4(v3), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v5 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v4), as_f32((uint32_t)v3), as_f32((uint32_t)v3)) * v2, 0.0f), 1.0f);
            a1->f0x7c4_f32 = v5;
            return;
        }
        v11 = *(uint128_t *)(v1 + 1584);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    }
    v14 = (struct s_145027a70_33 *)a1->f0x40_64;
    if ((v14->f0x64c_8 & 1) != 0 || a2 != 0) {
        v15 = 0x447a0000;
    } else {
        v15 = sub_145027180(v14);
    }
    v16 = *(float_u *)&g_14abbea1c;
    v17 = *(float_u *)&g_14abbea20;
    v18 = *(float_u *)&g_14abbea18;
    if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v16 * v16), v6) | (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v17 * v17), v7)) & 1) == 0), 0)) {
        v18 = as_f32(as_u32(v18) ^ 0x80000000);
    }
    v19 = f32_fma(v18, as_f32((uint32_t)v15), a1->f0x7c4_f32);
    v5 = as_f32((uint32_t)(~insert128(v15, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v19)), 0, 32)));
    a1->f0x7c4_f32 = v5;
    return;
}

void sub_145027bd0(void *a1, struct s_145027bd0_1 *a2)
{
    a2->f0x0_32 = (uint32_t)sub_145027d60(a1, 0);
    a2->f0x4_32 = (uint32_t)sub_145027d60(a1, 1);
    a2->f0x8_32 = (uint32_t)sub_145027d60(a1, 2);
    a2->f0xc_32 = (uint32_t)sub_145027d60(a1, 3);
    a2->f0x10_32 = (uint32_t)sub_145027d60(a1, 4);
    a2->f0x14_32 = (uint32_t)sub_145027d60(a1, 5);
    a2->f0x18_32 = (uint32_t)sub_145027d60(a1, 6);
    a2->f0x1c_32 = (uint32_t)sub_145027d60(a1, 7);
    a2->f0x20_32 = (uint32_t)sub_145027d60(a1, 8);
    a2->f0x24_32 = (uint32_t)sub_145027d60(a1, 9);
    a2->f0x28_32 = (uint32_t)sub_145027d60(a1, 10);
    a2->f0x2c_32 = (uint32_t)sub_145027d60(a1, 11);
    a2->f0x30_32 = (uint32_t)sub_145027d60(a1, 12);
    a2->f0x34_32 = (uint32_t)sub_145027d60(a1, 13);
    a2->f0x38_32 = (uint32_t)sub_145027d60(a1, 14);
    a2->f0x3c_32 = (uint32_t)sub_145027d60(a1, 15);
    a2->f0x40_32 = (uint32_t)sub_145027d60(a1, 16);
    a2->f0x44_32 = (uint32_t)sub_145027d60(a1, 17);
    a2->f0x48_32 = (uint32_t)sub_145027d60(a1, 18);
    a2->f0x4c_32 = (uint32_t)sub_145027d60(a1, 19);
    a2->f0x50_32 = (uint32_t)sub_145027d60(a1, 20);
    return;
}

float sub_145027d60(void *a1, int32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    float v3, v5, v6;
    void *v4;

    if (__builtin_expect(!!(a2 > 20), 0)) {
        v1 = 0;
    } else {
        v2 = a2;
        v3 = *(float_u *)(((char *)(a1)) + (v2 << 2) + 1060);
        if (*(uint8_t *)(((char *)(a1)) + v2 + 736) == 0) {
            v4 = ((char *)(a1)) + (v2 << 3);
            v5 = *(float_u *)(((char *)(v4)) + 892);
            return f32_fma(v3, *(float_u *)(((char *)(v4)) + 896) - v5, v5);
        }
        if (!(v3 > 0.0f)) {
            v6 = 0.5f;
        } else if (1.0f > v3) {
            v6 = as_f32((uint32_t)as_u128(cosf(v3 * 3.1415927f))) * 0.5f;
        } else {
            v6 = -0.5f;
        }
        v3 = 0.5f - v6;
        v4 = ((char *)(a1)) + (v2 << 3);
        v5 = *(float_u *)(((char *)(v4)) + 892);
        v1 = as_u32(f32_fma(v3, *(float_u *)(((char *)(v4)) + 896) - v5, v5));
    }
    return as_f32(v1);
}

uint64_t class_146721410__vf2(struct class_146721410 *self)
{
    struct s_145027e10_32 *v1, *v2, *v14;
    void *v3, *v28, *v31, *v34, *v36, *v37;
    uint64_t v4, v9, v12, v13, v23, v25, v29, v32, v35;
    int32_t v5, v10, v11;
    uint8_t v6, v15, v17, v21, v26;
    struct s_145027e10_35 *v7, *v8;
    struct s_14016dc90_0 *v16;
    struct s_145027e10_36 *v18;
    struct s_14016cf40_0 *v19;
    struct s_145027e10_37 *v20;
    struct s_145027e10_38 *v22;
    struct s_144f64ca0_0 *v24;
    uint32_t v27, v30, v33;
    float v38, v39, v40, v41;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[40];

    v1 = (struct s_145027e10_32 *)self->f0x408_64;
    if (__builtin_expect(!!((v1->f0x14d_8 & 1) != 0), 0)) {
        return (uint64_t)v1;
    }
    sub_14016d020(self);
    v2 = (struct s_145027e10_32 *)self->f0x408_64;
    v1 = (struct s_145027e10_32 *)sub_14016d080(((struct class_146721a30 *)(v2)), self->f0x482_8);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 0)) {
        v2->f0x58_8 = v2->f0x58_8 | 2;
    } else {
        sub_14016d2d0(self);
        sub_14016d0c0(self);
        v3 = *(ptr_u *)(self->f0x40_64 + 8);
        v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3 + 1;
        v5 = 0xff000000;
        do {
            v6 = *(uint8_t *)(((char *)(v3)) + ((v5 >> 24) + v4) + 24);
            v5 = v5 + 16777216;
        } while (v6 == 30);
        sub_14016d040(((struct s_14016d040_0 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)v6 << 3) + 160))), ((struct s_1400095e0_35 *)(local_80)));
        sub_14016f060(self, ((struct s_1400065c0_32 *)(local_80)));
        sub_144e2aa90(local_80);
        v7 = (struct s_145027e10_35 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(*(uint32_u *)(self->f0x410_64 + 156)))));
        v8 = ((struct s_145027e10_35 *)(*(ptr_u *)&g_14abbef18));
        if (v8 != v7) {
            v9 = v7->f0x48_64;
            if (v9 == 0) {
                v10 = v7->f0x88_32;
                v11 = 0;
                for (;;) {
                    if (v11 < v10) {
                        v7 = (struct s_145027e10_35 *)v7->f0x80_64;
                        if (v7 != NULL) {
                            v9 = v7->f0x48_64;
                            v11 = v11 + 1;
                            if (v9 != 0) break;
                            continue;
                        }
                    }
                    v12 = v8->f0x48_64;
                    v9 = v12 != 0 ? v12 : (uint64_t)&g_14abbef80;
                    break;
                }
            }
        } else {
            v13 = v7->f0x48_64;
            v9 = v13 != 0 ? v13 : (uint64_t)&g_14abbef80;
        }
        local_88 = v9;
        v1 = (struct s_145027e10_32 *)sub_14016fd00(self, ((void *)(v9)));
        if ((uint8_t)(uint64_t)v1 == 0) {
            return (uint64_t)v1;
        }
        v14 = (struct s_145027e10_32 *)self->f0x408_64;
        v1 = (struct s_145027e10_32 *)sub_1453aea30(((struct s_1400cb560_0 *)(self->f0x40_64)), (uint16_t)v14->f0x14c_32);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return (uint64_t)v1;
        }
        v1 = (struct s_145027e10_32 *)class_1462e6510__vf36((struct class_1462e6510 *)self->f0x410_64);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v15 = *(uint8_t *)(((char *)((void *)v1)) + *(uint8_t *)&g_14abc3b50 + 192);
        if (v15 == 255) {
            return v15;
        }
        v16 = ((struct s_140001140_32 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v15 << 3) + 16)));
        if (v16 == NULL) {
            return v15;
        }
        v17 = *(uint8_t *)(((char *)((void *)v1)) + *(uint8_t *)&g_14abc3ac0 + 192);
        if (v17 == 255) {
            return v17;
        }
        v18 = ((struct s_1400c82f0_32 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v17 << 3) + 16)));
        if (v18 == NULL) {
            return v17;
        }
        v19 = ((struct s_140015390_0 *)(*(ptr_u *)(v14->f0x30_64 + 40)));
        sub_14016cf40(v19);
        v20 = ((struct s_141734be0_32 *)(*(ptr_u *)(self->f0x408_64 + 48)));
        v21 = *(uint8_t *)(((char *)((void *)v1)) + *(uint8_t *)&g_14abc3b60 + 192);
        if (v21 == 255) {
            local_90 = 0;
        } else {
            v22 = ((struct s_1400095e0_35 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v21 << 3) + 16)));
            if (v22 == NULL) {
                local_90 = 0;
            } else {
                local_90 = v22->f0x20_64;
            }
        }
        v23 = v20->f0xc_32;
        v24 = (struct s_144f64ca0_0 *)v18->f0x20_64;
        if ((uint8_t)sub_14546d4f0(self) == 0) {
            sub_1401719b0(self, v16, ((struct s_1400189b0_35 *)(local_90)), v24);
            if (self->f0x2b8_f32 > 0.0f) {
                sub_1450283f0(((char *)((void *)self)) + 808, v19, v23);
            }
            sub_140172580(self, v16, ((struct s_1400189b0_35 *)(local_90)), v24);
            if (self->f0x2b4_f32 > 0.0f) {
                sub_1450283f0(((char *)((void *)self)) + 824, v19, v23);
                sub_1450283f0(((char *)((void *)self)) + 832, v19, v23);
            }
            sub_140173b30(self, v16, ((struct s_1400189b0_35 *)(local_90)), v24);
            if (!(self->f0x2b0_f32 > 0.0f)) goto L_b38;
            sub_1450283f0(((char *)((void *)self)) + 848, v19, v23);
            sub_1450283f0(((char *)((void *)self)) + 856, v19, v23);
            if (__builtin_expect(!!((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(self->f0x350_64))) == 0), 0)) {
                if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(self->f0x358_64))) == 0) goto L_b38;
            }
        } else {
            v25 = sub_145029a70(self, 0, v16, ((struct s_1400189b0_35 *)(local_90)), ((uint64_t)(v24)));
            v26 = (self->f0x2b0_f32 > 0.0f) & (uint8_t)v25;
            if (v26 != 0) {
                v27 = self->f0x36c_32;
                if (v27 != 0) {
                    v28 = (void *)self->f0x370_64;
                    v29 = (uint64_t)v27 << 3;
                    do {
                        if ((uint8_t)sub_14016cf00(v28, 0x647c1445) == 0) {
                            sub_1450283f0(v28, v19, v23);
                        }
                        v28 = ((char *)(v28)) + 8;
                        v29 = v29 - 8;
                    } while (v29 != 0);
                }
            }
            if ((uint8_t)sub_145029a70(self, 1, v16, ((struct s_1400189b0_35 *)(local_90)), ((uint64_t)(v24))) != 0) {
                if (self->f0x2b4_f32 > 0.0f) {
                    v30 = self->f0x37c_32;
                    if (v30 != 0) {
                        v31 = (void *)self->f0x380_64;
                        v32 = (uint64_t)v30 << 3;
                        do {
                            if ((uint8_t)sub_14016cf00(v31, 0x647c1445) == 0) {
                                sub_1450283f0(v31, v19, v23);
                            }
                            v31 = ((char *)(v31)) + 8;
                            v32 = v32 - 8;
                        } while (v32 != 0);
                    }
                }
            }
            if ((uint8_t)sub_145029a70(self, 2, v16, ((struct s_1400189b0_35 *)(local_90)), ((uint64_t)(v24))) != 0) {
                if (self->f0x2b8_f32 > 0.0f) {
                    v33 = self->f0x38c_32;
                    if (v33 != 0) {
                        v34 = (void *)self->f0x390_64;
                        v35 = (uint64_t)v33 << 3;
                        do {
                            if ((uint8_t)sub_14016cf00(v34, 0x647c1445) == 0) {
                                sub_1450283f0(v34, v19, v23);
                            }
                            v34 = ((char *)(v34)) + 8;
                            v35 = v35 - 8;
                        } while (v35 != 0);
                    }
                }
            }
            if (v26 == 0) goto L_b38;
        }
        sub_140170bf0(self, v16, ((struct s_1400189b0_35 *)(local_90)));
        v36 = (void *)local_88;
        v37 = ((char *)((void *)self)) + 792;
        v38 = *(float_u *)(((char *)(v36)) + ((uint64_t)self->f0x2fe_8 << 2) + 696);
        v39 = f32_fma(*(float_u *)(((char *)(v36)) + ((uint64_t)self->f0x2fc_8 << 2) + 696) - v38, self->f0x2d0_f32, v38);
        if (__builtin_expect(!!(v39 > 0.0f), 0)) {
            sub_140acbf60(v37, v39);
            sub_1450283f0(v37, v19, v23);
        }
        v40 = *(float_u *)(((char *)(v36)) + ((uint64_t)self->f0x2ff_8 << 2) + 696);
        v41 = f32_fma(*(float_u *)(((char *)(v36)) + ((uint64_t)self->f0x2fd_8 << 2) + 696) - v40, self->f0x2d4_f32, v40);
        if (v41 > 0.0f) {
            sub_140acbf60(v37, v41);
            sub_1450283f0(((char *)((void *)self)) + 800, v19, v23);
        }
    L_b38:
        sub_14016d600(self, v16, ((struct s_1400189b0_35 *)(local_90)), v24);
        v1 = (struct s_145027e10_32 *)sub_145029a10(self);
        if ((uint8_t)(uint64_t)v1 != 0) {
            if (self->f0x2bc_f32 > 0.0f) {
                v1 = (struct s_145027e10_32 *)sub_1450283f0(((char *)((void *)self)) + 816, v19, v23);
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_1450283f0(void *a1, struct s_145028570_0 *a2, uint32_t a3)
{
    struct s_1450283f0_32 *v1, *v3;
    uint64_t v2;
    struct s_1450297c0_1 *v4;

    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)a1))) == 0) {
        return 0;
    }
    v1 = ((struct s_14016dc20_32 *)(*(ptr_u *)a1));
    v1->f0x1a8_8 = 1;
    v2 = sub_1450284c0(((struct class_14633c140 *)(v1->f0x188_64)));
    v3 = ((struct s_14016dc20_32 *)(*(ptr_u *)a1));
    v4 = (struct s_1450297c0_1 *)v3->f0x198_64;
    sub_145028570(a2, ((struct s_1400525e0_35 *)(sub_145028480(((void *)(v3->f0x190_64))))), a3, v4, v2);
    return ((uint64_t)(sub_145028480(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 400))))));
}

void *sub_145028480(void *a1)
{
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return NULL;
    }
    return ((char *)(a1)) + 56;
}

int8_t sub_145028490(struct s_145028490_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = sub_1450284c0(((struct class_14633c140 *)(a1->f0x188_64)));
        v1 = v2 != 0;
    }
    return v1;
}

uint64_t sub_1450284c0(struct s_1450284c0_0 *a1)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 32);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_145028510), 0)) {
        v2 = ((fn_t)v1)(a1, sub_145028510);
    } else {
        v2 = ((uint64_t (*)(FD_ANYARGS))sub_145028510)((struct class_14633c140 *)a1, 16);
    }
    if (v2 != 0) {
        v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b50 + 192);
        if (v3 != 255) {
            return *(uint64_u *)(v2 + ((uint64_t)v3 << 3) + 16);
        }
    }
    return 0;
}

uint64_t sub_145028510(struct class_14633c140 *self)
{
    struct s_145028510_32 *v1;
    uint64_t v2;

    v1 = (struct s_145028510_32 *)sub_144dd0bd0(self->f0x28_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint64_u *)(v1->f0x0_64 + 288);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1462e6510__vf36), 0)) {
        return ((fn_t)v2)(v1);
    }
    return ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v1)));
}

void *class_1462e6510__vf36(struct class_1462e6510 *self)
{
    return (void *)self->f0xd8_64;
}

void sub_145028570(struct s_145028570_0 *a1, struct s_145028570_1 *a2, uint32_t a3, struct s_1450297c0_1 *a4, uint64_t a5)
{
    struct s_145028570_32 *v1;
    struct s_1450297e0_0 *v2;
    uint8_t local_48[32];

    v1 = (struct s_145028570_32 *)a5;
    v2 = (struct s_1450297e0_0 *)v1->f0x80_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_1450297e0(v2, a2, a3) == 0) {
            return;
        }
    }
    sub_145028620(a2, v1->f0x8c_32);
    *(uint32_u *)local_48 = a3;
    *(uint32_u *)&local_48[4] = 0;
    *(uint64_u *)&local_48[8] = 0xbf8000003f800000;
    *(uint32_u *)&local_48[16] = 0x3f800000;
    *(ptr_u *)&local_48[24] = a2;
    sub_145028630(((struct s_140034d40_0 *)(a1->f0x10_64)), a2->f0x40_32, ((struct s_145028650_2 *)(local_48)));
    if (a4 == NULL) {
        return;
    }
    sub_145028640(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, a4); return;
}

void sub_145028620(struct s_1440ab850_0 *a1, uint32_t a2)
{
    sub_145028a10(a1, a2); return;
}

void sub_145028630(struct s_145028650_0 *a1, uint32_t a2, struct s_145028650_2 *a3)
{
    sub_145028650(a1, a2, a3); return;
}

void sub_145028640(struct s_1450292a0_0 *a1, uint32_t a2, struct s_1450297c0_1 *a3)
{
    sub_1450292a0(a1, a2, a3); return;
}

void sub_145028650(struct s_145028650_0 *a1, uint32_t a2, struct s_145028650_2 *a3)
{
    struct s_145028650_32 *v1;
    uint64_t v2;

    if (a1->f0x18_8 != 1) {
        sub_145028dd0(a1, a2, a3->f0x0_32, a3, 0x3f800000);
    } else {
        sub_145028a80(a2, a3);
    }
    v1 = (struct s_145028650_32 *)a3->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_1450286b0()));
    sub_145028740(((struct s_145028740_0 *)(*(uint64_u *)v2)), ((struct s_1450289c0_1 *)(v1->f0x30_64))); return;
}

void *sub_1450286b0(void)
{
    uint64_t v1;
    void *v2;
    struct s_1450286b0_34 *v3;
    uint32_t v4, v5;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4664;
    v2 = *(ptr_u *)v1;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e46398)));
        v3 = (struct s_1450286b0_34 *)sub_144f97130(24);
        if (v3 != NULL) {
            v3->f0x10_64 = 0;
            *(uint128_u *)v3 = 0;
        }
        v4 = *(uint32_u *)&g_149e46294;
        *(ptr_u *)v1 = v3;
        v5 = v4 + 1;
        *(uint32_u *)&g_149e46294 = v5;
        *(uint64_u *)(g_149e46298 + ((uint64_t)v4 << 3)) = v1;
        ((void (*)(FD_ANYARGS))sub_1456aa260)(v3, 144, (uint8_t)v5);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e46398)));
        v2 = *(ptr_u *)v1;
    }
    return v2;
}

void sub_145028740(struct s_145028740_0 *a1, struct s_1450289c0_1 *a2)
{
    uint64_t v1, v2, v17, v22, v24, v25, v27;
    int32_t v3, v4, v7, v11, v12, v13, v14, v15, v16, v19, v26;
    struct s_145028740_32 *v5, *v10, *v18, *v21, *v23;
    bool v6;
    void *v8, *v9, *v20, *v28, *v29;

    v1 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
    v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    v3 = (uint32_t)(v2 >> 33) ^ (uint32_t)v2;
    for (;;) {
        v4 = a1->f0x0_32;
        v5 = (struct s_145028740_32 *)a1->f0x8_64;
        v6 = v4 == 0;
        if (__builtin_expect(!!(!v6), 0)) {
            v7 = v4 - 1;
            v8 = ((char *)((void *)v5)) + (uint64_t)(v7 & v3) * 24;
            v9 = *(ptr_u *)v8;
            if (v9 == a2) {
                return;
            }
            for (;;) {
                if (v9 == NULL) break;
                v8 = ((char *)((void *)v5)) + (uint64_t)(((uint32_t)(((uint64_t)v8 - (uint64_t)v5 + 24) >> 3) * 0xaaaaaaab) & v7) * 24;
                v9 = *(ptr_u *)v8;
                if (v9 == a2) {
                    return;
                }
            }
            if (a1->f0x4_32 == v4 * 95 / 100) goto L_b23;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            *(ptr_u *)v8 = a2;
            v10 = (struct s_145028740_32 *)a1->f0x8_64;
            v11 = a1->f0x0_32;
            v12 = (uint32_t)(((uint64_t)v8 - (uint64_t)v10) >> 3) * 0xaaaaaaab;
            if (v11 == v12) {
                v13 = v12;
            } else {
                v13 = v12;
                do {
                    if (*(uint64_u *)(((char *)((void *)v10)) + (uint64_t)v13 * 24) != 0) {
                        sub_1450289c0(((struct s_1450289c0_0 *)(((char *)((void *)v10)) + (uint64_t)v13 * 24 + 8)), a2); return;
                    }
                    v14 = v13 + 1;
                    v13 = v14;
                } while (v11 != v13);
                v13 = v11;
            }
            sub_1450289c0(((struct s_1450289c0_0 *)(((char *)((void *)v10)) + (uint64_t)v13 * 24 + 8)), a2); return;
        }
    L_b23:
        v15 = v4 << 1;
        v16 = v15 < 33 ? 32 : v15;
        v17 = ((uint64_t)v16 << 3) + ((uint64_t)v16 << 4);
        v18 = (struct s_145028740_32 *)sub_144dd5cf0(v17, 8);
        a1->f0x8_64 = (uint64_t)v18;
        a1->f0x0_32 = v16;
        v19 = v16;
        do {
            v18->f0x0_64 = 0;
            v18 = ((struct s_144f38b20_32 *)(((char *)((void *)v18)) + 24));
            v19 = v19 - 1;
        } while (v19 != 0);
        if (v6) goto continue_14502899a;
        v20 = ((char *)((void *)v5)) + (uint64_t)v4 * 24;
        v21 = v5;
        do {
            v22 = v21->f0x0_64;
            if (v22 == 0) goto continue_b19;
            v23 = (struct s_145028740_32 *)a1->f0x8_64;
            v24 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
            v26 = a1->f0x0_32 - 1;
            v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
            v27 = ((uint32_t)(v25 >> 33) ^ (uint32_t)v25) & v26;
            v28 = ((char *)((void *)v23)) + v27 * 24;
            if (*(uint64_u *)v28 != 0) {
                v29 = ((char *)((void *)v23)) + 24;
                for (;;) {
                    v27 = ((uint32_t)(((uint64_t)v29 + v27 * 24 - (uint64_t)v23) >> 3) * 0xaaaaaaab) & v26;
                    v28 = ((char *)((void *)v23)) + v27 * 24;
                    if (*(uint64_u *)v28 == 0) break;
                }
            }
            *(uint64_u *)v28 = v22;
            sub_1450289f0(((struct s_14001b020_1 *)(((char *)(v28)) + 8)), ((struct s_14001b020_1 *)(((char *)((void *)v21)) + 8)));
            sub_144f38b80(((struct s_144f38b80_0 *)(v21->f0x8_64)), v21->f0x10_32);
            v21->f0x0_64 = 0;
        continue_b19:
            v21 = ((struct s_144f38b20_32 *)(((char *)((void *)v21)) + 24));
        } while (v21 != v20);
    continue_14502899a:
        sub_144dd5ae0(v5);
    }
}

struct s_1450289c0_0 *sub_1450289c0(struct s_1450289c0_0 *a1, struct s_1450289c0_1 *a2)
{
    struct s_1450289c0_32 *v1;
    uint32_t v2, v4;
    struct s_1450289c0_33 *v3;

    a1->f0x8_32 = 2;
    a1->f0x0_64 = (uint64_t)a2;
    v1 = (struct s_1450289c0_32 *)a2->f0x10_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v3 = (struct s_1450289c0_33 *)v1->f0x18_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        }
    }
    return a1;
}

struct s_1450289f0_0 *sub_1450289f0(struct s_1450289f0_0 *a1, struct s_1450289f0_1 *a2)
{
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x8_32 = 0;
    return a1;
}

void sub_145028a10(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_28;
    uint32_t local_24;
    uint8_t local_20[32];

    *(ptr_u *)&local_20[8] = (void *)sub_14437ee00;
    *(ptr_u *)local_20 = &local_24;
    local_24 = a2;
    *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
    local_28 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14016cf50(a1, 0x9aa2352a, ((uint64_t)(&local_28)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_20)), 0xff06455f, 0xff06455f);
    return;
}

void sub_145028a80(uint64_t a1, void *a2)
{
    struct s_145028a80_35 *v1;
    uint32_t v2, v3, v4, v5, v7, v8, v11, v12, v13, v14, v16, v18, v19, v20, v22, v25, v27, v28, v29,
        v40;
    struct s_145028a80_36 *v6, *v21, *v24, *v26;
    uint64_t v9, v15, v30, v33;
    void *v10, *v17, *v23, *v32, *v34, *v35, *v36, *v37, *v39, *v41;
    struct s_145028a80_37 *v31;
    uint16_t v38;

    v1 = ((struct s_145028a80_35 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4664) + 8)));
    v2 = (((uint32_t)a1 >> 16) ^ (uint32_t)a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    for (;;) {
        v5 = v1->f0x0_32;
        v6 = (struct s_145028a80_36 *)v1->f0x8_64;
        if (v5 == 0) {
            v7 = 0;
        } else {
            v8 = v5 - 1;
            v9 = v8 & v4;
            v10 = ((char *)((void *)v6)) + v9 * 24;
            v11 = *(uint32_u *)v10;
            if (v11 != (uint32_t)a1) {
                v12 = v11;
                for (;;) {
                    if (__builtin_expect(!!(v12 == 0), 1)) {
                        if (v1->f0x4_32 == v5 * 95 / 100) {
                            v7 = v5;
                            goto L_b15;
                        }
                        *(uint32_u *)v10 = a1;
                        v1->f0x4_32 = v1->f0x4_32 + 1;
                        v6 = (struct s_145028a80_36 *)v1->f0x8_64;
                        v13 = (uint32_t)(((uint64_t)v10 - (uint64_t)v6) >> 3) * 0xaaaaaaab;
                        v14 = v1->f0x0_32;
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v15 = v13;
                            for (;;) {
                                if (*(uint32_u *)(((char *)((void *)v6)) + (uint64_t)(uint32_t)v15 * 24) != 0) break;
                                v16 = (uint32_t)v15 + 1;
                                if (v14 == v16) {
                                    v15 = v14;
                                    break;
                                }
                                v15 = v16;
                            }
                        }
                        v17 = ((char *)((void *)v6)) + (uint64_t)(uint32_t)v15 * 24;
                        *(uint64_u *)(((char *)(v17)) + 8) = 0;
                        *(uint32_u *)(((char *)(v17)) + 16) = 0;
                        goto break_b28;
                    }
                    v9 = ((uint32_t)(((uint64_t)v10 - (uint64_t)v6 + 24) >> 3) * 0xaaaaaaab) & v8;
                    v10 = ((char *)((void *)v6)) + v9 * 24;
                    v18 = *(uint32_u *)v10;
                    if (v18 == (uint32_t)a1) break;
                    v12 = v18;
                }
            }
            for (;;) {
                if (v5 == (uint32_t)v9) {
                    v15 = v5;
                    goto break_b28;
                }
                v15 = (uint32_t)v9;
                if (*(uint32_u *)(((char *)((void *)v6)) + v15 * 24) != 0) goto break_b28;
                v9 = (uint32_t)v9 + 1;
            }
        }
    L_b15:
        v19 = v5 << 1;
        v20 = v19 < 33 ? 32 : v19;
        v21 = (struct s_145028a80_36 *)sub_144dd5cf0(((uint64_t)v20 << 3) + ((uint64_t)v20 << 4), 8);
        v1->f0x8_64 = (uint64_t)v21;
        v1->f0x0_32 = v20;
        v22 = v20;
        do {
            v21->f0x0_32 = 0;
            v21 = ((struct s_1400ea7f0_43 *)(((char *)((void *)v21)) + 24));
            v22 = v22 - 1;
        } while (v22 != 0);
        if (v7 == 0) goto continue_145028bbd;
        v23 = ((char *)((void *)v6)) + (uint64_t)v7 * 24;
        v24 = v6;
        for (;;) {
            v25 = v24->f0x0_32;
            if (v25 != 0) {
                v26 = (struct s_145028a80_36 *)v1->f0x8_64;
                v27 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
                v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
                v29 = v1->f0x0_32 - 1;
                v30 = ((v28 >> 16) ^ v28) & v29;
                v31 = ((struct s_140ddc690_0 *)(((char *)((void *)v26)) + v30 * 24));
                if (v31->f0x0_32 != 0) {
                    v32 = ((char *)((void *)v26)) + 24;
                    for (;;) {
                        v30 = ((uint32_t)(((uint64_t)v32 + v30 * 24 - (uint64_t)v26) >> 3) * 0xaaaaaaab) & v29;
                        v31 = ((struct s_140ddc690_0 *)(((char *)((void *)v26)) + v30 * 24));
                        if (v31->f0x0_32 == 0) break;
                    }
                }
                v31->f0x0_32 = v25;
                v33 = v24->f0x8_64;
                v24->f0x8_64 = 0;
                v31->f0x8_64 = v33;
                v31->f0x10_32 = v24->f0x10_32;
                sub_144dd5ae0(((void *)(v24->f0x8_64)));
                v24->f0x0_32 = 0;
            }
            v24 = ((struct s_1400ea7f0_43 *)(((char *)((void *)v24)) + 24));
            if (v24 == v23) break;
        }
    continue_145028bbd:
        sub_144dd5ae0(v6);
        a1 = (uint32_t)a1;
    }
break_b28:
    v34 = ((char *)((void *)v6)) + (uint64_t)(uint32_t)v15 * 24;
    v35 = ((char *)(v34)) + 8;
    v36 = *(ptr_u *)v35;
    if (__builtin_expect(!!(v36 == NULL), 0)) {
        v36 = (void *)sub_144dd5cf0(4096, 16);
        sub_144dd5ae0(((void *)(*(uint64_u *)v35)));
        *(ptr_u *)v35 = v36;
        *(uint16_u *)(((char *)(v34)) + 18) = 128;
    } else {
        v37 = ((char *)(v34)) + 16;
        v38 = *(uint16_u *)v37;
        v39 = ((char *)(v34)) + 18;
        if (__builtin_expect(!!(v38 == *(uint16_u *)v39), 0)) {
            v40 = (uint64_t)v38 + 128;
            v36 = (void *)sub_144dd5cf0(v40 << 5, 16);
            memcpy(v36, ((void *)(*(uint64_u *)v35)), (uint32_t)*(uint16_u *)v37 << 5);
            sub_144dd5ae0(((void *)(*(uint64_u *)v35)));
            *(ptr_u *)v35 = v36;
            *(uint16_u *)v39 = v40;
        }
    }
    v41 = ((char *)(v34)) + 16;
    *(v256_u *)(((char *)(v36)) + ((uint32_t)*(uint16_u *)v41 << 5)) = *(v256_u *)a2;
    *(uint16_u *)v41 = *(uint16_u *)v41 + 1;
    return;
}

void sub_145028dd0(struct s_145028dd0_0 *a1, uint32_t a2, uint32_t a3, struct s_145029120_2 *a4, uint32_t a5)
{
    uint128_t v1;
    uint32_t v2, v4, v20, v21, v24, v29, v30, v32;
    uint64_t v3, v5, v8, v12, v15, v17, v19, v28;
    bool v6;
    struct s_145028dd0_32 *v7, *v9, *v14, *v16, *v22, *v23, *v31;
    int64_t v10;
    void *v11, *v18;
    struct s_144dd5bb0_16 *v13;
    v256_t v25, v26, v27;

    v1 = a5;
    v2 = a1->f0x14_32;
    v3 = (uint64_t)a2 | 0x1a00000000;
    v4 = v2 & 0x7fff;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        if ((v2 & 0x3fff8000) == 0) goto L_b20;
        v5 = a1->f0x8_64;
    } else {
        v5 = a1->f0x8_64;
        if (((uint32_t)v5 & 0x4000000) != 0) {
            v6 = (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & a1->f0x10_32) == 0;
            if (!v6) {
                v7 = (struct s_145028dd0_32 *)a1->f0x0_64;
                v8 = v4;
                v9 = v7;
                v10 = v4;
                do {
                    v8 = v8 >> 1;
                    v11 = ((char *)((void *)v9)) + (v8 << 5);
                    if (__builtin_expect(!!(*(uint64_u *)(((char *)(v11)) + 24) < v3), 0)) {
                        v8 = ~v8 + v10;
                        v9 = ((struct s_14003a7d0_0 *)(((char *)(v11)) + 32));
                    }
                    v10 = v8;
                } while (v10 > 0);
                v12 = v4 << 5;
                if ((uint64_t)v9 != (uint64_t)v7 + v12 && v9->f0x18_64 == v3) {
                    v13 = (struct s_144dd5bb0_16 *)v9->f0x10_64;
                    goto L_b9;
                }
                if ((v2 & 0x3fff8000) == 0) goto L_b20;
                if (v6) goto L_b13;
                v14 = (struct s_145028dd0_32 *)a1->f0x0_64;
                v15 = v4;
                v16 = v14;
                do {
                    v17 = v15 >> 1;
                    v18 = ((char *)((void *)v16)) + (v17 << 5);
                    v19 = *(uint64_u *)(((char *)(v18)) + 24);
                    v15 = v19 >= v3 ? v17 : ~v17 + v15;
                    v16 = (struct s_145028dd0_32 *)(v19 < v3 ? (uint64_t)v18 + 32 : (uint64_t)v16);
                } while ((int64_t)v15 > 0);
                if ((uint64_t)v16 == (uint64_t)v14 + v12) goto L_b13;
                if (v16->f0x18_64 == v3) goto L_b18;
                goto L_b13;
            }
        }
        if ((v2 & 0x3fff8000) == 0) goto L_b20;
    }
L_b13:
    a1->f0x8_64 = v5 | 0x4000000;
    a1->f0x10_32 = a1->f0x10_32 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    v20 = (v2 & 0x3fffffff) | 0x40000000;
    if (__builtin_expect(!!(v4 >= ((v2 >> 15) & 0x7fff)), 0)) {
        v21 = v2 + 0x20000;
        a1->f0x14_32 = (v20 & 0x40007fff) | (v21 & 0x3fff8000);
        v22 = (struct s_145028dd0_32 *)sub_144dd5cf0((v21 >> 10) & 0xfffe0, 16);
        v23 = (struct s_145028dd0_32 *)a1->f0x0_64;
        v24 = (a1->f0x14_32 << 5) & 0xfffe0;
        if (__builtin_expect(!!(v24 != 128), 0)) {
            memcpy(v22, v23, v24);
        } else {
            v25 = *(v256_u *)v23;
            v26 = *(v256_u *)(((char *)((void *)v23)) + 32);
            v27 = *(v256_u *)(((char *)((void *)v23)) + 64);
            *(v256_u *)(((char *)((void *)v22)) + 96) = *(v256_u *)(((char *)((void *)v23)) + 96);
            *(v256_u *)(((char *)((void *)v22)) + 64) = v27;
            *(v256_u *)(((char *)((void *)v22)) + 32) = v26;
            *(v256_u *)v22 = v25;
        }
        sub_144dd5ae0(((void *)(a1->f0x0_64)));
        a1->f0x0_64 = (uint64_t)v22;
        v28 = a1->f0x14_32;
    } else {
        v28 = v20;
        v22 = (struct s_145028dd0_32 *)a1->f0x0_64;
    }
    v16 = ((struct s_14003a7d0_0 *)(((char *)((void *)v22)) + (((uint32_t)v28 & 0x7fff) << 5)));
    a1->f0x14_32 = ((uint32_t)v28 & 0xffff8000) | ((uint32_t)(v28 + 1) & 0x7fff);
    if (v22 != NULL) {
        v16->f0x10_64 = 0;
    }
    v16->f0x18_64 = v3;
    goto L_b18;
L_b20:
    a1->f0x14_32 = v2 | 0x20000;
    v16 = (struct s_145028dd0_32 *)sub_144dd5cf0(128, 16);
    sub_144dd5ae0(((void *)(a1->f0x0_64)));
    a1->f0x0_64 = (uint64_t)v16;
    a1->f0x14_32 = (a1->f0x14_32 & 0xffff8000) + 1;
    if (v16 != NULL) {
        v16->f0x10_64 = 0;
    }
    v16->f0x18_64 = v3;
    a1->f0xb_8 = a1->f0xb_8 | 4;
    a1->f0x10_32 = a1->f0x10_32 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
L_b18:
    v13 = (struct s_144dd5bb0_16 *)sub_144dd5bb0(0, 0);
    sub_144dd5ae0(((void *)(v16->f0x10_64)));
    v16->f0x10_64 = (uint64_t)v13;
L_b9:
    sub_145029120(((struct s_144dd6680_0 *)(v13)), a3, a4, v1);
    v29 = a1->f0x14_32;
    if (v29 > 0x3fffffff) {
        if ((v29 & 0x7ffe) == 0) {
            v30 = v29;
        } else {
            v31 = (struct s_145028dd0_32 *)a1->f0x0_64;
            v32 = v29 & 0x7fff;
            sub_144e4a420(v31, ((struct s_14003a7d0_0 *)(((char *)((void *)v31)) + (v32 << 5))), v32);
            v30 = a1->f0x14_32;
        }
        a1->f0x14_32 = v30 & 0x3fffffff;
    }
    return;
}

void sub_145029120(struct s_145029120_0 *a1, uint32_t a2, struct s_145029120_2 *a3, float a4)
{
    uint16_t v1, v10;
    struct s_145029120_32 *v2;
    void *v3, *v5;
    uint64_t v4, v11, v12;
    bool v6;
    float v7, v8;
    uint32_t v9, v13;

    v1 = a1->f0x14_16;
    v2 = (struct s_145029120_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2->f0x0_32 = a2;
        v2->f0x4_16 = 1;
        a1->f0x14_16 = 1;
    } else {
        v3 = ((char *)((void *)v2)) + ((uint64_t)v1 << 3);
        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v3)) - 8) != a2), 0)) {
            v4 = ((uint64_t)(((char *)(sub_144dd6680(a1, a2))) + 4));
            *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
        } else {
            v5 = ((char *)(v3)) - 4;
            *(uint16_u *)v5 = *(uint16_u *)v5 + 1;
        }
    }
    sub_145029230(a1, 1);
    v6 = f32_unordered(a4, 1.0f);
    if (f32_lessgreater(a4, 1.0f) || v6) {
        v7 = a3->f0xc_f32;
        v8 = a4 * a3->f0x10_f32;
        v9 = a3->f0x8_32;
        v10 = a1->f0x10_16;
        v11 = a3->f0x18_64;
        v12 = a1->f0x0_64 + ((uint32_t)v10 << 5);
        *(uint32_u *)v12 = a3->f0x0_32;
        *(uint32_u *)(v12 + 4) = 0;
        *(uint32_u *)(v12 + 8) = v9;
        *(uint32_u *)(v12 + 12) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f), (uint128_t)as_u32(v7) | u128(0x8000000080000000, 0x8000000080000000), (uint128_t)as_u32(v7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        *(float_u *)(v12 + 16) = v8;
        *(uint64_u *)(v12 + 24) = v11;
        v13 = v10;
    } else {
        *(v256_u *)(a1->f0x0_64 + ((uint32_t)a1->f0x10_16 << 5)) = *(v256_u *)a3;
        v13 = a1->f0x10_16;
    }
    a1->f0x10_16 = v13 + 1;
    return;
}

void sub_145029230(struct s_145029230_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x10_16 + a2;
    if (__builtin_expect(!!(v1 > a1->f0x12_16), 0)) {
        v2 = sub_144dd5ad0(v1);
        v3 = (void *)sub_144dd5cf0((uint32_t)v2 << 5, 16);
        memcpy(v3, ((void *)(a1->f0x0_64)), (uint32_t)a1->f0x10_16 << 5);
        sub_144dd5ae0(((void *)(a1->f0x0_64)));
        a1->f0x0_64 = (uint64_t)v3;
        a1->f0x12_16 = v2;
    }
    return;
}

void sub_1450292a0(struct s_1450292a0_0 *a1, uint32_t a2, struct s_1450297c0_1 *a3)
{
    uint32_t v1, v5, v6, v7, v8, v14, v15, v18, v23, v24, v26;
    uint64_t v2, v4, v10, v11, v13, v22;
    struct s_1450292a0_32 *v3, *v9, *v16, *v17, *v25;
    void *v12;
    v256_t v19, v20, v21;

    v1 = a1->f0x14_32;
    v2 = (uint64_t)a2 | 0x1c00000000;
    if (__builtin_expect(!!((v1 & 0x3fff8000) == 0), 0)) {
        a1->f0x14_32 = v1 | 0x20000;
        v3 = (struct s_1450292a0_32 *)sub_144dd5cf0(128, 16);
        sub_144dd5ae0(((void *)(a1->f0x0_64)));
        a1->f0x0_64 = (uint64_t)v3;
        a1->f0x14_32 = (a1->f0x14_32 & 0xffff8000) + 1;
        if (v3 != NULL) {
            v3->f0x10_64 = 0;
        }
        v3->f0x18_64 = v2;
        a1->f0xb_8 = a1->f0xb_8 | 0x10;
        a1->f0x10_32 = a1->f0x10_32 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    } else {
        v4 = a1->f0x8_64;
        v5 = v1 & 0x7fff;
        if (__builtin_expect(!!(((((uint32_t)v4 & 0x10000000) == 0) | (v5 == 0)) == 1), 1)) {
            v6 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
            v7 = a1->f0x10_32;
        } else {
            v8 = a1->f0x10_32;
            v6 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
            if ((v8 >> (a2 & 0x1f)) & 1) {
                v9 = (struct s_1450292a0_32 *)a1->f0x0_64;
                v10 = v5;
                v3 = v9;
                do {
                    v11 = v10 >> 1;
                    v12 = ((char *)((void *)v3)) + (v11 << 5);
                    v13 = *(uint64_u *)(((char *)(v12)) + 24);
                    v10 = v13 >= v2 ? v11 : ~v11 + v10;
                    v3 = (struct s_1450292a0_32 *)(v13 < v2 ? (uint64_t)v12 + 32 : (uint64_t)v3);
                } while ((int64_t)v10 > 0);
                if ((uint64_t)v3 == (uint64_t)v9 + (v5 << 5)) {
                    v7 = v8;
                } else {
                    if (v3->f0x18_64 == v2) goto L_b8;
                    v7 = v8;
                }
            } else {
                v7 = v8;
            }
        }
        a1->f0x8_64 = v4 | 0x10000000;
        a1->f0x10_32 = v6 | v7;
        v14 = (v1 & 0x3fffffff) | 0x40000000;
        if (__builtin_expect(!!(v5 >= ((v1 >> 15) & 0x7fff)), 0)) {
            v15 = v1 + 0x20000;
            a1->f0x14_32 = (v14 & 0x40007fff) | (v15 & 0x3fff8000);
            v16 = (struct s_1450292a0_32 *)sub_144dd5cf0((v15 >> 10) & 0xfffe0, 16);
            v17 = (struct s_1450292a0_32 *)a1->f0x0_64;
            v18 = (a1->f0x14_32 << 5) & 0xfffe0;
            if (__builtin_expect(!!(v18 != 128), 0)) {
                memcpy(v16, v17, v18);
            } else {
                v19 = *(v256_u *)v17;
                v20 = *(v256_u *)(((char *)((void *)v17)) + 32);
                v21 = *(v256_u *)(((char *)((void *)v17)) + 64);
                *(v256_u *)(((char *)((void *)v16)) + 96) = *(v256_u *)(((char *)((void *)v17)) + 96);
                *(v256_u *)(((char *)((void *)v16)) + 64) = v21;
                *(v256_u *)(((char *)((void *)v16)) + 32) = v20;
                *(v256_u *)v16 = v19;
            }
            sub_144dd5ae0(((void *)(a1->f0x0_64)));
            a1->f0x0_64 = (uint64_t)v16;
            v22 = a1->f0x14_32;
        } else {
            v22 = v14;
            v16 = (struct s_1450292a0_32 *)a1->f0x0_64;
        }
        v3 = ((struct s_144f9e980_32 *)(((char *)((void *)v16)) + (((uint32_t)v22 & 0x7fff) << 5)));
        a1->f0x14_32 = ((uint32_t)v22 & 0xffff8000) | ((uint32_t)(v22 + 1) & 0x7fff);
        if (v16 != NULL) {
            v3->f0x10_64 = 0;
        }
        v3->f0x18_64 = v2;
    }
L_b8:
    v3->f0x0_64 = (uint64_t)a3;
    v23 = a1->f0x14_32;
    if (__builtin_expect(!!(v23 > 0x3fffffff), 0)) {
        if ((v23 & 0x7ffe) == 0) {
            v24 = v23;
        } else {
            v25 = (struct s_1450292a0_32 *)a1->f0x0_64;
            v26 = v23 & 0x7fff;
            sub_144e4a420(((struct s_14003a7d0_0 *)(v25)), ((struct s_14003a7d0_0 *)(((char *)((void *)v25)) + (v26 << 5))), v26);
            v24 = a1->f0x14_32;
        }
        a1->f0x14_32 = v24 & 0x3fffffff;
    }
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        return;
    }
    sub_145029560(((struct s_145029560_0 *)(*(uint64_u *)sub_1450286b0())), a3); return;
}

uint64_t sub_145029560(struct s_145029560_0 *a1, struct s_1450297c0_1 *a2)
{
    uint64_t v1, v2, v8, v18, v23, v25, v26, v28;
    uint32_t v3, v4, v7, v12, v13, v14, v15, v16, v17, v20, v27;
    struct s_145029560_32 *v5, *v11, *v19, *v22, *v24;
    bool v6;
    void *v9, *v10, *v21, *v29, *v30;

    v1 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
    v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    v3 = (uint32_t)(v2 >> 33) ^ (uint32_t)v2;
    for (;;) {
        v4 = a1->f0x0_32;
        v5 = (struct s_145029560_32 *)a1->f0x8_64;
        v6 = v4 == 0;
        if (__builtin_expect(!!(!v6), 0)) {
            v7 = v4 - 1;
            v8 = v7 & v3;
            v9 = ((char *)((void *)v5)) + v8 * 24;
            v10 = *(ptr_u *)v9;
            if (v10 == a2) {
                return v8 * 3;
            }
            for (;;) {
                if (v10 == NULL) break;
                v9 = ((char *)((void *)v5)) + (uint64_t)(((uint32_t)(((uint64_t)v9 - (uint64_t)v5 + 24) >> 3) * 0xaaaaaaab) & v7) * 24;
                v10 = *(ptr_u *)v9;
                if (v10 == a2) {
                    return (uint64_t)v9;
                }
            }
            if (a1->f0x4_32 == v4 * 95 / 100) goto L_b23;
            *(ptr_u *)v9 = a2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v12 = a1->f0x0_32;
            v11 = (struct s_145029560_32 *)a1->f0x8_64;
            v13 = (uint32_t)(((uint64_t)v9 - (uint64_t)v11) >> 3) * 0xaaaaaaab;
            if (__builtin_expect(!!(v12 == v13), 1)) {
                v14 = v13;
            } else {
                v14 = v13;
                do {
                    if (__builtin_expect(!!(*(uint64_u *)(((char *)((void *)v11)) + (uint64_t)v14 * 24) != 0), 1)) {
                        return ((uint64_t)(sub_1450297c0(((struct s_144f9eff0_0 *)(((char *)((void *)v11)) + (uint64_t)v14 * 24 + 8)), a2)));
                    }
                    v15 = v14 + 1;
                    v14 = v15;
                } while (v12 != v14);
                v14 = v12;
            }
            return ((uint64_t)(sub_1450297c0(((struct s_144f9eff0_0 *)(((char *)((void *)v11)) + (uint64_t)v14 * 24 + 8)), a2)));
        }
    L_b23:
        v16 = v4 << 1;
        v17 = v16 < 33 ? 32 : v16;
        v18 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 4);
        v19 = (struct s_145029560_32 *)sub_144dd5cf0(v18, 8);
        a1->f0x8_64 = (uint64_t)v19;
        a1->f0x0_32 = v17;
        v20 = v17;
        do {
            v19->f0x0_64 = 0;
            v19 = ((struct s_144f38b20_32 *)(((char *)((void *)v19)) + 24));
            v20 = v20 - 1;
        } while (v20 != 0);
        if (v6) goto continue_14502979c;
        v21 = ((char *)((void *)v5)) + (uint64_t)v4 * 24;
        v22 = v5;
        do {
            v23 = v22->f0x0_64;
            if (v23 == 0) goto continue_b19;
            v24 = (struct s_145029560_32 *)a1->f0x8_64;
            v25 = ((v23 >> 33) ^ v23) * 0xff51afd7ed558ccd;
            v27 = a1->f0x0_32 - 1;
            v26 = ((v25 >> 33) ^ v25) * 0xc4ceb9fe1a85ec53;
            v28 = ((uint32_t)(v26 >> 33) ^ (uint32_t)v26) & v27;
            v29 = ((char *)((void *)v24)) + v28 * 24;
            if (*(uint64_u *)v29 != 0) {
                v30 = ((char *)((void *)v24)) + 24;
                for (;;) {
                    v28 = ((uint32_t)(((uint64_t)v30 + v28 * 24 - (uint64_t)v24) >> 3) * 0xaaaaaaab) & v27;
                    v29 = ((char *)((void *)v24)) + v28 * 24;
                    if (*(uint64_u *)v29 == 0) break;
                }
            }
            *(uint64_u *)v29 = v23;
            sub_1450289f0(((struct s_14001b020_1 *)(((char *)(v29)) + 8)), ((struct s_14001b020_1 *)(((char *)((void *)v22)) + 8)));
            sub_144f38b80(((struct s_144f38b80_0 *)(v22->f0x8_64)), v22->f0x10_32);
            v22->f0x0_64 = 0;
        continue_b19:
            v22 = ((struct s_144f38b20_32 *)(((char *)((void *)v22)) + 24));
        } while (v22 != v21);
    continue_14502979c:
        sub_144dd5ae0(v5);
    }
}

struct s_1450297c0_0 *sub_1450297c0(struct s_1450297c0_0 *a1, struct s_1450297c0_1 *a2)
{
    uint32_t v1;

    a1->f0x8_32 = 3;
    a1->f0x0_64 = (uint64_t)a2;
    v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    return a1;
}

int8_t sub_1450297e0(struct s_1450297e0_0 *a1, struct s_144d9e2f0_0 *a2, uint32_t a3)
{
    uint32_t v1, v3;
    struct s_1450297e0_32 *v2;
    void *v4, *v6, *v8, *v9, *v12;
    uint64_t v5, v7, v10;
    uint8_t v11;
    uint16_t v13, v14;
    uint32_t local_7c;
    uint8_t local_78[27];

    v1 = a1->f0x584_32;
    local_7c = a3;
    *(ptr_u *)local_78 = ((char *)((void *)a1)) + 1184;
    *(uint32_u *)&local_78[8] = a1->f0x560_32;
    *(uint8_t *)&local_78[12] = a1->f0x564_8;
    *(uint32_u *)&local_78[16] = 1;
    *(uint32_u *)&local_78[20] = v1;
    *(uint16_u *)&local_78[24] = 0;
    *(uint8_t *)&local_78[26] = 1;
    sub_1450299c0(a1, ((struct s_144deb920_1 *)(local_78)));
    v2 = ((struct s_140051f40_32 *)(*(ptr_u *)&g_149e482a0));
    v3 = v2->f0x8c_32;
    if (v3 != 0) {
        v4 = (void *)v2->f0x90_64;
        v5 = (uint64_t)v3 * 104;
        v6 = ((char *)(v4)) + 15;
        v7 = 0;
        do {
            v8 = ((char *)(v4)) + v7;
            v2 = ((struct s_140051f40_32 *)(*(ptr_u *)(((char *)(v8)) + 80)));
            if (v2 == NULL) goto continue_b12;
            v9 = (void *)(((uint64_t)v6 + v7) & 0xfffffffffffffff0);
            if (*(uint64_u *)(((char *)(v8)) + 96) != 0) {
                if (v9 != NULL) {
                    v2 = (struct s_1450297e0_32 *)((fn_t)v2)(v9, a2, 1.0f, local_78);
                    goto L_b11;
                }
            } else {
                v2 = ((struct s_140051f40_32 *)(*(ptr_u *)v9));
                if (v2 == NULL) goto continue_b12;
            }
            if ((void *)v2 == sub_144debb00) {
                v2 = (struct s_1450297e0_32 *)sub_144debb00(a2, 1.0f, ((struct s_144debb00_2 *)(local_78)));
            } else if ((void *)v2 != sub_144debf10) {
                if ((void *)v2 != sub_144deb980) {
                    v2 = (struct s_1450297e0_32 *)((fn_t)v2)(a2, 1.0f, local_78);
                } else {
                    v2 = (struct s_1450297e0_32 *)sub_144deb980(a2, __noarg, local_78);
                }
            } else {
                v2 = (struct s_1450297e0_32 *)sub_144debf10(a2, __noarg, ((struct s_144debf10_2 *)(local_78)));
            }
        L_b11:
            if ((uint8_t)(uint64_t)v2 == 0) goto continue_b12;
            v2 = (struct s_1450297e0_32 *)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 577));
            if ((uint8_t)(uint64_t)v2 == 0) goto continue_b12;
            sub_144dec2c0(((struct s_141225c80_2 *)(a1)), a2, local_7c, *(uint8_t *)&local_78[26] & 1, *(uint8_t *)&local_78[25]);
            if (__builtin_expect(!!(*(uint8_t *)&local_78[25] == 0), 1)) {
                return 0;
            }
            v10 = 1392;
            v11 = 0;
            v12 = ((char *)((void *)a1)) + v10;
            v13 = atomic_add16((uint64_t)v12, 1);
            return v11;
        continue_b12:
            v7 = v7 + 104;
        } while (v5 != v7);
    }
    v14 = atomic_add16((uint64_t)&a1->f0x570_16, 1);
    v11 = 1;
    if (__builtin_expect(!!((*(uint8_t *)&local_78[26] & 2) != 0), 0)) {
        v10 = 1408;
        v12 = ((char *)((void *)a1)) + v10;
        v13 = atomic_add16((uint64_t)v12, 1);
    }
    return v11;
}

void sub_1450299c0(struct s_1450299c0_0 *a1, struct s_1450299c0_1 *a2)
{
    struct s_1450299c0_32 *v1;
    uint8_t v2;

    if (a1->f0x584_32 > 2) {
        return;
    }
    a2->f0x8_32 = a1->f0x560_32;
    a2->f0xc_8 = a1->f0x564_8;
    v1 = (struct s_1450299c0_32 *)a1->f0x578_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x16_8;
    }
    a2->f0x18_8 = v2;
    a2->f0x19_8 = 0;
    a2->f0x1a_8 = (a2->f0x1a_8 & 0xfc) + 1;
    return;
}

int32_t sub_145029a10(struct class_146721410 *a1)
{
    struct class_146721a30 *v1;
    uint32_t v2;

    v1 = (struct class_146721a30 *)a1->f0x408_64;
    if ((*(uint8_t *)((uint8_t)sub_145090400(v1->f0x154_32) == 0 ? (uint64_t)v1 + 204 : (uint64_t)v1 + 280) & 2) == 0) {
        v2 = 0;
    } else if (a1->f0x452_16 == 0xffff) {
        v2 = 0;
    } else {
        v2 = a1->f0x45a_16 != 0xffff;
    }
    return v2;
}

int8_t sub_145029a70(struct class_146721410 *a1, uint32_t a2, void *a3, struct s_14016dfc0_2 *a4, uint64_t a5)
{
    uint64_t v1, v17, v18, v38, v50, v51, v70, v82, v83, v112, v113, v142, v143, v171, v172, v201, v202,
        v231, v232;
    void *v2, *v3, *v5, *v8, *v15, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31, *v32, *v33, *v34, *v41, *v48, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61,
        *v62, *v63, *v64, *v65, *v66, *v67, *v73, *v80, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v91,
        *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v103, *v110, *v114, *v115, *v116, *v117, *v118,
        *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v128, *v129, *v133, *v140, *v144,
        *v145, *v146, *v147, *v148, *v149, *v150, *v151, *v152, *v153, *v154, *v155, *v156, *v157, *v158,
        *v159, *v162, *v169, *v173, *v174, *v175, *v176, *v177, *v178, *v179, *v180, *v181, *v182, *v183,
        *v184, *v185, *v186, *v187, *v188, *v192, *v199, *v203, *v204, *v205, *v206, *v207, *v208, *v209,
        *v210, *v211, *v212, *v213, *v214, *v215, *v216, *v217, *v218, *v222, *v229, *v233, *v234, *v235,
        *v236, *v237, *v238, *v239, *v240, *v241, *v242, *v243, *v244, *v245, *v246, *v247, *v248;
    uint32_t v4, v6, v10, v13, v14, v16, v35, v36, v40, v43, v46, v47, v49, v68, v69, v72, v75, v78, v79,
        v81, v100, v102, v105, v108, v109, v111, v130, v132, v135, v138, v139, v141, v161, v164, v167,
        v168, v170, v189, v191, v194, v197, v198, v200, v219, v221, v224, v227, v228, v230, v249, v251,
        v253;
    struct s_144f64ca0_0 *v7;
    struct s_145029a70_32 *v9;
    struct s_145029a70_33 *v11;
    struct s_145029a70_34 *v12;
    struct s_144f82240_0 *v37;
    struct s_145029a70_35 *v39;
    struct s_145029a70_36 *v42;
    struct s_145029a70_37 *v44;
    struct s_145029a70_38 *v45;
    struct s_145029a70_39 *v71;
    struct s_145029a70_40 *v74;
    struct s_145029a70_41 *v76;
    struct s_145029a70_42 *v77;
    struct s_145029a70_43 *v101;
    struct s_145029a70_44 *v104;
    struct s_145029a70_45 *v106;
    struct s_145029a70_46 *v107;
    struct s_145029a70_47 *v131;
    struct s_145029a70_48 *v134;
    struct s_145029a70_49 *v136;
    struct s_145029a70_50 *v137;
    struct s_145029a70_51 *v160;
    struct s_145029a70_52 *v163;
    struct s_145029a70_53 *v165;
    struct s_145029a70_54 *v166;
    struct s_145029a70_55 *v190;
    struct s_145029a70_56 *v193;
    struct s_145029a70_57 *v195;
    struct s_145029a70_58 *v196;
    struct s_145029a70_59 *v220;
    struct s_145029a70_60 *v223;
    struct s_145029a70_61 *v225;
    struct s_145029a70_62 *v226;
    struct s_145029a70_63 *v250;
    struct s_145029a70_64 *v252;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint8_t local_88[40];
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a2;
    v2 = ((char *)((void *)a1)) + (v1 << 4);
    v3 = ((char *)(v2)) + 876;
    v4 = *(uint32_u *)v3;
    if (__builtin_expect(!!(v4 == 8), 1)) {
        return 1;
    }
    v5 = ((char *)(v2)) + 872;
    *(ptr_u *)&local_98[8] = a3;
    *(uint32_u *)&local_98[4] = a2;
    sub_14044bcf0(local_98, a2);
    if (v4 != 0) {
        v6 = v4 - 1;
        if (v6 > 6) {
            return 0;
        }
        v7 = (struct s_144f64ca0_0 *)a5;
        switch ((uint64_t)v6) {
        case 0:
            break;
        case 1:
            goto L_b65;
        case 2:
            goto L_b96;
        case 3:
            goto L_b127;
        case 4:
            goto L_b158;
        case 5:
            goto L_b189;
        case 6:
            goto L_b220;
        default:
            __unreachable();
        }
    } else {
        sub_14016dd90(((struct s_14016dd30_0 *)((v1 << 5) + 0x14abbcfb0)), ((struct s_14016dfc0_0 *)(local_88)), a4, a4);
        sub_14016dcf0(((struct s_140001140_32 *)(*(uint64_u *)&local_98[8])), &local_a0, ((struct s_14016e410_3 *)(local_88)));
        v8 = *(ptr_u *)&local_88[32];
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            VCALL(v8, 0)(v8, 1);
        }
        v9 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_88[24]));
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v9, 0)(v9, 1);
            }
        }
        v11 = ((struct s_145029a70_33 *)(*(ptr_u *)&local_88[16]));
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            v12 = (struct s_145029a70_34 *)v11->f0x18_64;
            v13 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v11, 0)(v11, 1);
            }
            if (v12 != NULL) {
                v14 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                if (v14 == 1) {
                    VCALL(v12, 0)(v12, 1);
                }
            }
        }
        v15 = *(ptr_u *)&local_88[8];
        v16 = *(uint32_u *)local_88;
        if (v16 != 0) {
            v17 = ((uint64_t)v16 << 4) + ((uint64_t)v16 << 6);
            v18 = 0;
            do {
                v19 = ((char *)(v15)) + v18;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = ((char *)(v19)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = ((char *)(v19)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = ((char *)(v19)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = ((char *)(v19)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = ((char *)(v19)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = ((char *)(v19)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = ((char *)(v19)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = ((char *)(v19)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = ((char *)(v19)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = ((char *)(v19)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = ((char *)(v19)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = ((char *)(v19)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = ((char *)(v19)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = ((char *)(v19)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = ((char *)(v19)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v18 = v18 + 80;
            } while (v17 != v18);
            v15 = *(ptr_u *)&local_88[8];
        }
        *(uint32_u *)&local_88[4] = 0;
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(local_a0))) == 0) goto L_b381;
        v35 = *(uint32_u *)local_98;
        sub_14016dc20(&local_a0, v35);
        v36 = *(uint32_u *)&local_98[4];
        sub_14044bcb0(&local_44, v36);
        sub_14016e2f0(&local_a0, local_44);
        sub_14016ee20(((struct s_140003fc0_0 *)(v5)), &local_a0);
        v37 = (struct s_144f82240_0 *)a5;
        sub_144f82240(v37, (uint64_t)v35 | 0x2deefadd00000000, 0.0, 2);
        sub_14044bcb0(&local_48, v36);
        v38 = local_48;
        *(uint128_t *)local_88 = 0;
        sub_144ff9810(v37, v38 | 0x2deefadd00000000, local_88, 2);
        v39 = (struct s_145029a70_35 *)local_a0;
        if (__builtin_expect(!!(v39 != NULL), 0)) {
            v40 = atomic_add32((uint64_t)&v39->f0x10_32, 0xffffffff);
            if (v40 == 1) {
                VCALL(v39, 0)(v39, 1);
            }
        }
    }
    sub_14016dd30(((struct s_14016dd30_0 *)((v1 << 5) + 0x14abbd0e8)), ((struct s_14016dfc0_0 *)(local_88)), a4, a4);
    sub_14016dc90(((struct s_140001140_32 *)(*(uint64_u *)&local_98[8])), &local_a0, ((struct s_14016e410_3 *)(local_88)));
    v41 = *(ptr_u *)&local_88[32];
    if (__builtin_expect(!!(v41 != NULL), 0)) {
        VCALL(v41, 0)(v41, 1);
    }
    v42 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_88[24]));
    if (__builtin_expect(!!(v42 != NULL), 0)) {
        v43 = atomic_add32((uint64_t)&v42->f0x10_32, 0xffffffff);
        if (v43 == 1) {
            VCALL(v42, 0)(v42, 1);
        }
    }
    v44 = ((struct s_145029a70_37 *)(*(ptr_u *)&local_88[16]));
    if (__builtin_expect(!!(v44 != NULL), 0)) {
        v45 = (struct s_145029a70_38 *)v44->f0x18_64;
        v46 = atomic_add32((uint64_t)&v44->f0x10_32, 0xffffffff);
        if (v46 == 1) {
            VCALL(v44, 0)(v44, 1);
        }
        if (v45 != NULL) {
            v47 = atomic_add32((uint64_t)&v45->f0x10_32, 0xffffffff);
            if (v47 == 1) {
                VCALL(v45, 0)(v45, 1);
            }
        }
    }
    v48 = *(ptr_u *)&local_88[8];
    v49 = *(uint32_u *)local_88;
    if (v49 != 0) {
        v50 = ((uint64_t)v49 << 4) + ((uint64_t)v49 << 6);
        v51 = 0;
        do {
            v52 = ((char *)(v48)) + v51;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v52)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v52)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v52)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v52)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v52)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v52)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v52)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v52)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = ((char *)(v52)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v52)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v52)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = ((char *)(v52)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = ((char *)(v52)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = ((char *)(v52)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = ((char *)(v52)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v51 = v51 + 80;
        } while (v50 != v51);
        v48 = *(ptr_u *)&local_88[8];
    }
    *(uint32_u *)&local_88[4] = 0;
    if (v48 != NULL) {
        sub_144d9c130(((uint64_t)(v48)));
    }
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(local_a0))) != 0) {
        v68 = *(uint32_u *)local_98;
        sub_14016dc20(&local_a0, v68);
        v69 = *(uint32_u *)&local_98[4];
        sub_14044bc90(&local_4c, v69);
        sub_14016e200(&local_a0, local_4c);
        sub_14016ed10(((struct s_140003fc0_0 *)(v5)), &local_a0);
        v7 = (struct s_144f64ca0_0 *)a5;
        sub_144f82240(v7, (uint64_t)v68 | 0x2deefadd00000000, 0.0, 2);
        sub_14044bc90(&local_50, v69);
        v70 = (uint64_t)local_50 | 0x2deefadd00000000;
        *(uint64_u *)local_88 = 0;
        *(uint64_u *)&local_88[8] = 0x3f80000000000000;
        sub_144f64ca0(v7, v70, local_88, 2);
        v71 = (struct s_145029a70_39 *)local_a0;
        if (__builtin_expect(!!(v71 != NULL), 0)) {
            v72 = atomic_add32((uint64_t)&v71->f0x10_32, 0xffffffff);
            if (v72 == 1) {
                VCALL(v71, 0)(v71, 1);
            }
        }
    L_b65:
        sub_14016dd90(((struct s_14016dd30_0 *)((v1 << 5) + 0x14abbd018)), ((struct s_14016dfc0_0 *)(local_88)), a4, a4);
        sub_14016dcf0(((struct s_140001140_32 *)(*(uint64_u *)&local_98[8])), &local_a0, ((struct s_14016e410_3 *)(local_88)));
        v73 = *(ptr_u *)&local_88[32];
        if (__builtin_expect(!!(v73 != NULL), 0)) {
            VCALL(v73, 0)(v73, 1);
        }
        v74 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_88[24]));
        if (__builtin_expect(!!(v74 != NULL), 0)) {
            v75 = atomic_add32((uint64_t)&v74->f0x10_32, 0xffffffff);
            if (v75 == 1) {
                VCALL(v74, 0)(v74, 1);
            }
        }
        v76 = ((struct s_145029a70_41 *)(*(ptr_u *)&local_88[16]));
        if (__builtin_expect(!!(v76 != NULL), 0)) {
            v77 = (struct s_145029a70_42 *)v76->f0x18_64;
            v78 = atomic_add32((uint64_t)&v76->f0x10_32, 0xffffffff);
            if (v78 == 1) {
                VCALL(v76, 0)(v76, 1);
            }
            if (v77 != NULL) {
                v79 = atomic_add32((uint64_t)&v77->f0x10_32, 0xffffffff);
                if (v79 == 1) {
                    VCALL(v77, 0)(v77, 1);
                }
            }
        }
        v80 = *(ptr_u *)&local_88[8];
        v81 = *(uint32_u *)local_88;
        if (v81 != 0) {
            v82 = ((uint64_t)v81 << 4) + ((uint64_t)v81 << 6);
            v83 = 0;
            do {
                v84 = ((char *)(v80)) + v83;
                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                    *(uint8_t *)v84 = 128;
                }
                v85 = ((char *)(v84)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                    *(uint8_t *)v85 = 128;
                }
                v86 = ((char *)(v84)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                    *(uint8_t *)v86 = 128;
                }
                v87 = ((char *)(v84)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                    *(uint8_t *)v87 = 128;
                }
                v88 = ((char *)(v84)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                    *(uint8_t *)v88 = 128;
                }
                v89 = ((char *)(v84)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                    *(uint8_t *)v89 = 128;
                }
                v90 = ((char *)(v84)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                    *(uint8_t *)v90 = 128;
                }
                v91 = ((char *)(v84)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                    *(uint8_t *)v91 = 128;
                }
                v92 = ((char *)(v84)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                    *(uint8_t *)v92 = 128;
                }
                v93 = ((char *)(v84)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                    *(uint8_t *)v93 = 128;
                }
                v94 = ((char *)(v84)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                    *(uint8_t *)v94 = 128;
                }
                v95 = ((char *)(v84)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                    *(uint8_t *)v95 = 128;
                }
                v96 = ((char *)(v84)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                    *(uint8_t *)v96 = 128;
                }
                v97 = ((char *)(v84)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                    *(uint8_t *)v97 = 128;
                }
                v98 = ((char *)(v84)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                    *(uint8_t *)v98 = 128;
                }
                v99 = ((char *)(v84)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                    *(uint8_t *)v99 = 128;
                }
                v83 = v83 + 80;
            } while (v82 != v83);
            v80 = *(ptr_u *)&local_88[8];
        }
        *(uint32_u *)&local_88[4] = 0;
        if (v80 != NULL) {
            sub_144d9c130(((uint64_t)(v80)));
        }
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(local_a0))) == 0) goto L_b381;
        v100 = *(uint32_u *)local_98;
        sub_14016dc20(&local_a0, v100);
        sub_14016ee20(((struct s_140003fc0_0 *)(v5)), &local_a0);
        sub_144f82240(v7, (uint64_t)v100 | 0x2deefadd00000000, 0.0, 2);
        v101 = (struct s_145029a70_43 *)local_a0;
        if (__builtin_expect(!!(v101 != NULL), 0)) {
            v102 = atomic_add32((uint64_t)&v101->f0x10_32, 0xffffffff);
            if (v102 == 1) {
                VCALL(v101, 0)(v101, 1);
            }
        }
    L_b96:
        sub_14016dd30(((struct s_14016dd30_0 *)((v1 << 5) + 0x14abbd150)), ((struct s_14016dfc0_0 *)(local_88)), a4, a4);
        sub_14016dc90(((struct s_140001140_32 *)(*(uint64_u *)&local_98[8])), &local_a0, ((struct s_14016e410_3 *)(local_88)));
        v103 = *(ptr_u *)&local_88[32];
        if (__builtin_expect(!!(v103 != NULL), 0)) {
            VCALL(v103, 0)(v103, 1);
        }
        v104 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_88[24]));
        if (__builtin_expect(!!(v104 != NULL), 0)) {
            v105 = atomic_add32((uint64_t)&v104->f0x10_32, 0xffffffff);
            if (v105 == 1) {
                VCALL(v104, 0)(v104, 1);
            }
        }
        v106 = ((struct s_145029a70_45 *)(*(ptr_u *)&local_88[16]));
        if (__builtin_expect(!!(v106 != NULL), 0)) {
            v107 = (struct s_145029a70_46 *)v106->f0x18_64;
            v108 = atomic_add32((uint64_t)&v106->f0x10_32, 0xffffffff);
            if (v108 == 1) {
                VCALL(v106, 0)(v106, 1);
            }
            if (v107 != NULL) {
                v109 = atomic_add32((uint64_t)&v107->f0x10_32, 0xffffffff);
                if (v109 == 1) {
                    VCALL(v107, 0)(v107, 1);
                }
            }
        }
        v110 = *(ptr_u *)&local_88[8];
        v111 = *(uint32_u *)local_88;
        if (v111 != 0) {
            v112 = ((uint64_t)v111 << 4) + ((uint64_t)v111 << 6);
            v113 = 0;
            do {
                v114 = ((char *)(v110)) + v113;
                if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                    *(uint8_t *)v114 = 128;
                }
                v115 = ((char *)(v114)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                    *(uint8_t *)v115 = 128;
                }
                v116 = ((char *)(v114)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                    *(uint8_t *)v116 = 128;
                }
                v117 = ((char *)(v114)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                    *(uint8_t *)v117 = 128;
                }
                v118 = ((char *)(v114)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                    *(uint8_t *)v118 = 128;
                }
                v119 = ((char *)(v114)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                    *(uint8_t *)v119 = 128;
                }
                v120 = ((char *)(v114)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                    *(uint8_t *)v120 = 128;
                }
                v121 = ((char *)(v114)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                    *(uint8_t *)v121 = 128;
                }
                v122 = ((char *)(v114)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                    *(uint8_t *)v122 = 128;
                }
                v123 = ((char *)(v114)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                    *(uint8_t *)v123 = 128;
                }
                v124 = ((char *)(v114)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                    *(uint8_t *)v124 = 128;
                }
                v125 = ((char *)(v114)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                    *(uint8_t *)v125 = 128;
                }
                v126 = ((char *)(v114)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                    *(uint8_t *)v126 = 128;
                }
                v127 = ((char *)(v114)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                    *(uint8_t *)v127 = 128;
                }
                v128 = ((char *)(v114)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                    *(uint8_t *)v128 = 128;
                }
                v129 = ((char *)(v114)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                    *(uint8_t *)v129 = 128;
                }
                v113 = v113 + 80;
            } while (v112 != v113);
            v110 = *(ptr_u *)&local_88[8];
        }
        *(uint32_u *)&local_88[4] = 0;
        if (v110 != NULL) {
            sub_144d9c130(((uint64_t)(v110)));
        }
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(local_a0))) == 0) goto L_b381;
        v130 = *(uint32_u *)local_98;
        sub_14016dc20(&local_a0, v130);
        sub_14016ed10(((struct s_140003fc0_0 *)(v5)), &local_a0);
        sub_144f82240(v7, (uint64_t)v130 | 0x2deefadd00000000, 0.0, 2);
        v131 = (struct s_145029a70_47 *)local_a0;
        if (__builtin_expect(!!(v131 != NULL), 0)) {
            v132 = atomic_add32((uint64_t)&v131->f0x10_32, 0xffffffff);
            if (v132 == 1) {
                VCALL(v131, 0)(v131, 1);
            }
        }
    L_b127:
        sub_14016dd90(((struct s_14016dd30_0 *)((v1 << 5) + 0x14abbd080)), ((struct s_14016dfc0_0 *)(local_88)), a4, a4);
        sub_14016dcf0(((struct s_140001140_32 *)(*(uint64_u *)&local_98[8])), &local_a0, ((struct s_14016e410_3 *)(local_88)));
        v133 = *(ptr_u *)&local_88[32];
        if (__builtin_expect(!!(v133 != NULL), 0)) {
            VCALL(v133, 0)(v133, 1);
        }
        v134 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_88[24]));
        if (__builtin_expect(!!(v134 != NULL), 0)) {
            v135 = atomic_add32((uint64_t)&v134->f0x10_32, 0xffffffff);
            if (v135 == 1) {
                VCALL(v134, 0)(v134, 1);
            }
        }
        v136 = ((struct s_145029a70_49 *)(*(ptr_u *)&local_88[16]));
        if (__builtin_expect(!!(v136 != NULL), 0)) {
            v137 = (struct s_145029a70_50 *)v136->f0x18_64;
            v138 = atomic_add32((uint64_t)&v136->f0x10_32, 0xffffffff);
            if (v138 == 1) {
                VCALL(v136, 0)(v136, 1);
            }
            if (v137 != NULL) {
                v139 = atomic_add32((uint64_t)&v137->f0x10_32, 0xffffffff);
                if (v139 == 1) {
                    VCALL(v137, 0)(v137, 1);
                }
            }
        }
        v140 = *(ptr_u *)&local_88[8];
        v141 = *(uint32_u *)local_88;
        if (v141 != 0) {
            v142 = ((uint64_t)v141 << 4) + ((uint64_t)v141 << 6);
            v143 = 0;
            do {
                v144 = ((char *)(v140)) + v143;
                if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                    *(uint8_t *)v144 = 128;
                }
                v145 = ((char *)(v144)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                    *(uint8_t *)v145 = 128;
                }
                v146 = ((char *)(v144)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                    *(uint8_t *)v146 = 128;
                }
                v147 = ((char *)(v144)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                    *(uint8_t *)v147 = 128;
                }
                v148 = ((char *)(v144)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                    *(uint8_t *)v148 = 128;
                }
                v149 = ((char *)(v144)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                    *(uint8_t *)v149 = 128;
                }
                v150 = ((char *)(v144)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                    *(uint8_t *)v150 = 128;
                }
                v151 = ((char *)(v144)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                    *(uint8_t *)v151 = 128;
                }
                v152 = ((char *)(v144)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                    *(uint8_t *)v152 = 128;
                }
                v153 = ((char *)(v144)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                    *(uint8_t *)v153 = 128;
                }
                v154 = ((char *)(v144)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                    *(uint8_t *)v154 = 128;
                }
                v155 = ((char *)(v144)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                    *(uint8_t *)v155 = 128;
                }
                v156 = ((char *)(v144)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                    *(uint8_t *)v156 = 128;
                }
                v157 = ((char *)(v144)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                    *(uint8_t *)v157 = 128;
                }
                v158 = ((char *)(v144)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                    *(uint8_t *)v158 = 128;
                }
                v159 = ((char *)(v144)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                    *(uint8_t *)v159 = 128;
                }
                v143 = v143 + 80;
            } while (v142 != v143);
            v140 = *(ptr_u *)&local_88[8];
        }
        *(uint32_u *)&local_88[4] = 0;
        if (v140 != NULL) {
            sub_144d9c130(((uint64_t)(v140)));
        }
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(local_a0))) == 0) goto L_b381;
        sub_14016dc20(&local_a0, *(uint32_u *)local_98);
        sub_14016e2f0(&local_a0, 0xd231556e);
        sub_14016ee20(((struct s_140003fc0_0 *)(v5)), &local_a0);
        *(uint64_u *)local_88 = 0x3f80000000000000;
        *(uint64_u *)&local_88[8] = 0;
        sub_144ff9810(v7, 0x2deefaddd231556e, local_88, 2);
        v160 = (struct s_145029a70_51 *)local_a0;
        if (__builtin_expect(!!(v160 != NULL), 0)) {
            v161 = atomic_add32((uint64_t)&v160->f0x10_32, 0xffffffff);
            if (v161 == 1) {
                VCALL(v160, 0)(v160, 1);
            }
        }
    L_b158:
        sub_14016dd30(((struct s_14016dd30_0 *)((v1 << 5) + 0x14abbd1b8)), ((struct s_14016dfc0_0 *)(local_88)), a4, a4);
        sub_14016dc90(((struct s_140001140_32 *)(*(uint64_u *)&local_98[8])), &local_a0, ((struct s_14016e410_3 *)(local_88)));
        v162 = *(ptr_u *)&local_88[32];
        if (__builtin_expect(!!(v162 != NULL), 0)) {
            VCALL(v162, 0)(v162, 1);
        }
        v163 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_88[24]));
        if (__builtin_expect(!!(v163 != NULL), 0)) {
            v164 = atomic_add32((uint64_t)&v163->f0x10_32, 0xffffffff);
            if (v164 == 1) {
                VCALL(v163, 0)(v163, 1);
            }
        }
        v165 = ((struct s_145029a70_53 *)(*(ptr_u *)&local_88[16]));
        if (__builtin_expect(!!(v165 != NULL), 0)) {
            v166 = (struct s_145029a70_54 *)v165->f0x18_64;
            v167 = atomic_add32((uint64_t)&v165->f0x10_32, 0xffffffff);
            if (v167 == 1) {
                VCALL(v165, 0)(v165, 1);
            }
            if (v166 != NULL) {
                v168 = atomic_add32((uint64_t)&v166->f0x10_32, 0xffffffff);
                if (v168 == 1) {
                    VCALL(v166, 0)(v166, 1);
                }
            }
        }
        v169 = *(ptr_u *)&local_88[8];
        v170 = *(uint32_u *)local_88;
        if (v170 != 0) {
            v171 = ((uint64_t)v170 << 4) + ((uint64_t)v170 << 6);
            v172 = 0;
            do {
                v173 = ((char *)(v169)) + v172;
                if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                    *(uint8_t *)v173 = 128;
                }
                v174 = ((char *)(v173)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                    *(uint8_t *)v174 = 128;
                }
                v175 = ((char *)(v173)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                    *(uint8_t *)v175 = 128;
                }
                v176 = ((char *)(v173)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                    *(uint8_t *)v176 = 128;
                }
                v177 = ((char *)(v173)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                    *(uint8_t *)v177 = 128;
                }
                v178 = ((char *)(v173)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                    *(uint8_t *)v178 = 128;
                }
                v179 = ((char *)(v173)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                    *(uint8_t *)v179 = 128;
                }
                v180 = ((char *)(v173)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                    *(uint8_t *)v180 = 128;
                }
                v181 = ((char *)(v173)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                    *(uint8_t *)v181 = 128;
                }
                v182 = ((char *)(v173)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                    *(uint8_t *)v182 = 128;
                }
                v183 = ((char *)(v173)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                    *(uint8_t *)v183 = 128;
                }
                v184 = ((char *)(v173)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                    *(uint8_t *)v184 = 128;
                }
                v185 = ((char *)(v173)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                    *(uint8_t *)v185 = 128;
                }
                v186 = ((char *)(v173)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                    *(uint8_t *)v186 = 128;
                }
                v187 = ((char *)(v173)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                    *(uint8_t *)v187 = 128;
                }
                v188 = ((char *)(v173)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                    *(uint8_t *)v188 = 128;
                }
                v172 = v172 + 80;
            } while (v171 != v172);
            v169 = *(ptr_u *)&local_88[8];
        }
        *(uint32_u *)&local_88[4] = 0;
        if (v169 != NULL) {
            sub_144d9c130(((uint64_t)(v169)));
        }
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(local_a0))) == 0) goto L_b381;
        sub_14044bd10(local_88, *(uint32_u *)&local_98[4]);
        v189 = *(uint32_u *)local_88;
        sub_14016dc20(&local_a0, v189);
        sub_14016ed10(((struct s_140003fc0_0 *)(v5)), &local_a0);
        sub_144f82240(v7, (uint64_t)v189 | 0x2deefadd00000000, 0.0, 2);
        v190 = (struct s_145029a70_55 *)local_a0;
        if (v190 != NULL) {
            v191 = atomic_add32((uint64_t)&v190->f0x10_32, 0xffffffff);
            if (v191 == 1) {
                VCALL(v190, 0)(v190, 1);
            }
        }
    L_b189:
        sub_14016e290(((struct s_14016dd30_0 *)((v1 << 5) + 0x14abbd220)), ((struct s_14016dfc0_0 *)(local_88)), a4, a4);
        sub_14016e250(((struct s_140001140_32 *)(*(uint64_u *)&local_98[8])), &local_a0, ((struct s_14016e410_3 *)(local_88)));
        v192 = *(ptr_u *)&local_88[32];
        if (v192 != NULL) {
            VCALL(v192, 0)(v192, 1);
        }
        v193 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_88[24]));
        if (v193 != NULL) {
            v194 = atomic_add32((uint64_t)&v193->f0x10_32, 0xffffffff);
            if (v194 == 1) {
                VCALL(v193, 0)(v193, 1);
            }
        }
        v195 = ((struct s_145029a70_57 *)(*(ptr_u *)&local_88[16]));
        if (v195 != NULL) {
            v196 = (struct s_145029a70_58 *)v195->f0x18_64;
            v197 = atomic_add32((uint64_t)&v195->f0x10_32, 0xffffffff);
            if (v197 == 1) {
                VCALL(v195, 0)(v195, 1);
            }
            if (v196 != NULL) {
                v198 = atomic_add32((uint64_t)&v196->f0x10_32, 0xffffffff);
                if (v198 == 1) {
                    VCALL(v196, 0)(v196, 1);
                }
            }
        }
        v199 = *(ptr_u *)&local_88[8];
        v200 = *(uint32_u *)local_88;
        if (v200 != 0) {
            v201 = ((uint64_t)v200 << 4) + ((uint64_t)v200 << 6);
            v202 = 0;
            do {
                v203 = ((char *)(v199)) + v202;
                if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                    *(uint8_t *)v203 = 128;
                }
                v204 = ((char *)(v203)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                    *(uint8_t *)v204 = 128;
                }
                v205 = ((char *)(v203)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
                    *(uint8_t *)v205 = 128;
                }
                v206 = ((char *)(v203)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                    *(uint8_t *)v206 = 128;
                }
                v207 = ((char *)(v203)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                    *(uint8_t *)v207 = 128;
                }
                v208 = ((char *)(v203)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                    *(uint8_t *)v208 = 128;
                }
                v209 = ((char *)(v203)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                    *(uint8_t *)v209 = 128;
                }
                v210 = ((char *)(v203)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                    *(uint8_t *)v210 = 128;
                }
                v211 = ((char *)(v203)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                    *(uint8_t *)v211 = 128;
                }
                v212 = ((char *)(v203)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                    *(uint8_t *)v212 = 128;
                }
                v213 = ((char *)(v203)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                    *(uint8_t *)v213 = 128;
                }
                v214 = ((char *)(v203)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                    *(uint8_t *)v214 = 128;
                }
                v215 = ((char *)(v203)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                    *(uint8_t *)v215 = 128;
                }
                v216 = ((char *)(v203)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                    *(uint8_t *)v216 = 128;
                }
                v217 = ((char *)(v203)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                    *(uint8_t *)v217 = 128;
                }
                v218 = ((char *)(v203)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                    *(uint8_t *)v218 = 128;
                }
                v202 = v202 + 80;
            } while (v201 != v202);
            v199 = *(ptr_u *)&local_88[8];
        }
        *(uint32_u *)&local_88[4] = 0;
        if (v199 != NULL) {
            sub_144d9c130(((uint64_t)(v199)));
        }
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(local_a0))) == 0) goto L_b381;
        v219 = *(uint32_u *)local_98;
        sub_14016dc20(&local_a0, v219);
        sub_14016ef50(((struct s_140003fc0_0 *)(v5)), &local_a0);
        sub_144f82240(v7, (uint64_t)v219 | 0x2deefadd00000000, 0.0, 2);
        v220 = (struct s_145029a70_59 *)local_a0;
        if (v220 != NULL) {
            v221 = atomic_add32((uint64_t)&v220->f0x10_32, 0xffffffff);
            if (v221 == 1) {
                VCALL(v220, 0)(v220, 1);
            }
        }
    L_b220:
        sub_14016e290(((struct s_14016dd30_0 *)((v1 << 5) + 0x14abbd288)), ((struct s_14016dfc0_0 *)(local_88)), a4, a4);
        sub_14016e250(((struct s_140001140_32 *)(*(uint64_u *)&local_98[8])), &local_a0, ((struct s_14016e410_3 *)(local_88)));
        v222 = *(ptr_u *)&local_88[32];
        if (v222 != NULL) {
            VCALL(v222, 0)(v222, 1);
        }
        v223 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_88[24]));
        if (v223 != NULL) {
            v224 = atomic_add32((uint64_t)&v223->f0x10_32, 0xffffffff);
            if (v224 == 1) {
                VCALL(v223, 0)(v223, 1);
            }
        }
        v225 = ((struct s_145029a70_61 *)(*(ptr_u *)&local_88[16]));
        if (v225 != NULL) {
            v226 = (struct s_145029a70_62 *)v225->f0x18_64;
            v227 = atomic_add32((uint64_t)&v225->f0x10_32, 0xffffffff);
            if (v227 == 1) {
                VCALL(v225, 0)(v225, 1);
            }
            if (v226 != NULL) {
                v228 = atomic_add32((uint64_t)&v226->f0x10_32, 0xffffffff);
                if (v228 == 1) {
                    VCALL(v226, 0)(v226, 1);
                }
            }
        }
        v229 = *(ptr_u *)&local_88[8];
        v230 = *(uint32_u *)local_88;
        if (v230 != 0) {
            v231 = ((uint64_t)v230 << 4) + ((uint64_t)v230 << 6);
            v232 = 0;
            do {
                v233 = ((char *)(v229)) + v232;
                if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                    *(uint8_t *)v233 = 128;
                }
                v234 = ((char *)(v233)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                    *(uint8_t *)v234 = 128;
                }
                v235 = ((char *)(v233)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                    *(uint8_t *)v235 = 128;
                }
                v236 = ((char *)(v233)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                    *(uint8_t *)v236 = 128;
                }
                v237 = ((char *)(v233)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                    *(uint8_t *)v237 = 128;
                }
                v238 = ((char *)(v233)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                    *(uint8_t *)v238 = 128;
                }
                v239 = ((char *)(v233)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                    *(uint8_t *)v239 = 128;
                }
                v240 = ((char *)(v233)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                    *(uint8_t *)v240 = 128;
                }
                v241 = ((char *)(v233)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v241)) {
                    *(uint8_t *)v241 = 128;
                }
                v242 = ((char *)(v233)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v242)) {
                    *(uint8_t *)v242 = 128;
                }
                v243 = ((char *)(v233)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v243)) {
                    *(uint8_t *)v243 = 128;
                }
                v244 = ((char *)(v233)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v244)) {
                    *(uint8_t *)v244 = 128;
                }
                v245 = ((char *)(v233)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v245)) {
                    *(uint8_t *)v245 = 128;
                }
                v246 = ((char *)(v233)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v246)) {
                    *(uint8_t *)v246 = 128;
                }
                v247 = ((char *)(v233)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v247)) {
                    *(uint8_t *)v247 = 128;
                }
                v248 = ((char *)(v233)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v248)) {
                    *(uint8_t *)v248 = 128;
                }
                v232 = v232 + 80;
            } while (v231 != v232);
            v229 = *(ptr_u *)&local_88[8];
        }
        *(uint32_u *)&local_88[4] = 0;
        if (v229 != NULL) {
            sub_144d9c130(((uint64_t)(v229)));
        }
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(local_a0))) != 0) {
            sub_14044bcd0(local_88, *(uint32_u *)&local_98[4]);
            v249 = *(uint32_u *)local_88;
            sub_14016dc20(&local_a0, v249);
            sub_14016ef50(((struct s_140003fc0_0 *)(v5)), &local_a0);
            sub_144f82240(v7, (uint64_t)v249 | 0x2deefadd00000000, 0.0, 2);
            v250 = (struct s_145029a70_63 *)local_a0;
            if (v250 != NULL) {
                v251 = atomic_add32((uint64_t)&v250->f0x10_32, 0xffffffff);
                if (v251 == 1) {
                    VCALL(v250, 0)(v250, 1);
                }
            }
            return *(uint32_u *)v3 == 8;
        }
    }
L_b381:
    v252 = (struct s_145029a70_64 *)local_a0;
    if (v252 != NULL) {
        v253 = atomic_add32((uint64_t)&v252->f0x10_32, 0xffffffff);
        if (v253 == 1) {
            VCALL(v252, 0)(v252, 1);
        }
    }
    return 0;
}

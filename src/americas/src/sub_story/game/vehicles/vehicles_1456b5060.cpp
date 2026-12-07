#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456b5060.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14036b0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b1b0.h"
#include "americas/src/sub_story/game/scene/scene_14036b480.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b620.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a664c0.h"
#include "americas/src/sub_story/game/physics/physics_141e062c0.h"
#include "americas/src/sub_story/game/peds/peds_1432d6200.h"
#include "americas/src/sub_story/game/network/network_143822890.h"
#include "americas/src/sub_story/game/system/system_143d43a40.h"
#include "americas/src/sub_story/game/renderer/renderer_145217540.h"
#include "americas/src/sub_story/game/peds/peds_1455d3fc0.h"
#include "americas/src/sub_story/game/script/script_14571b8d0.h"

int8_t class_1463df5c0::vf3()
{
    bool v1;

    ((struct class_1463df050 *)((struct class_1463df050 *)this))->vf3();
    sub_145217540();
    sub_14036b0e0();
    sub_1456b5120();
    sub_14036b6e0();
    sub_14036b480();
    sub_14036b070();
    v1 = *(int32_u *)&g_14908f6ec < 1;
    *(uint32_u *)&g_1492e13a0 = v1;
    return v1;
}

void sub_1456b50a0(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_1456b5100(((struct s_140107cf0_0 *)(local_a8)));
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_149003408;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(((struct s_140107cf0_0 *)(local_a8)), a1, ((void *)("zmt")), ((struct s_140324330_1 *)(local_90)));
    return;
}

void sub_1456b5100(struct s_1456b5100_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146bcea98;
    return;
}

void sub_1456b5120(void)
{
    struct s_14036b620_0 *v1;
    struct s_1456b5120_32 *v2;
    struct s_1456b5120_33 *v3;
    void *v4;
    float v5, v6, v7;
    uint32_t local_d8;
    uint8_t local_c8[8];
    uint32_t local_b8;
    uint8_t local_a8[8];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[12];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f838));
    if (v1 != NULL) {
        v2 = (struct s_1456b5120_32 *)sub_14036b620(v1);
        if (v2 != NULL && v2->f0x19_8 == 1) {
            v3 = (struct s_1456b5120_33 *)v2->f0x10_64;
            *(uint32_u *)&g_14908f048 = v3->f0xc_32;
            sub_14571b8d0(v3, local_68);
            *(uint32_u *)&g_14908f04c = (((uint32_t)f32_to_i64_trunc(255.0f * *(float_u *)&local_68[8]) & 0xff) << 16) | ((((uint32_t)f32_to_i64_trunc(255.0f * *(float_u *)&local_68[4]) << 8) & 0xffff) | ((uint32_t)f32_to_i64_trunc(255.0f * *(float_u *)local_68) & 0xff));
            *(uint32_u *)&g_14908f050 = v3->f0x20_32;
            *(uint32_u *)&g_14908f054 = v3->f0x24_32;
            v4 = (void *)v3->f0x28_64;
            sub_1456b5350(v4, &local_78, 0);
            *(uint128_u *)&g_14908f058 = local_78;
            sub_1456b5350(v4, &local_88, 1);
            *(uint128_u *)&g_14908f068 = local_88;
            sub_1456b5350(v4, &local_98, 2);
            *(uint128_u *)&g_14908f078 = local_98;
            ((void (*)(FD_ANYARGS))sub_1456b5330)(v3, local_a8, 2);
            v5 = 255.0f * *(float_u *)&local_a8[4];
            ((void (*)(FD_ANYARGS))sub_1456b5330)(v3, &local_b8, 2);
            v6 = 255.0f * as_f32(local_b8);
            ((void (*)(FD_ANYARGS))sub_1456b5340)(v3, local_c8, 2);
            v7 = 255.0f * *(float_u *)&local_c8[4];
            ((void (*)(FD_ANYARGS))sub_1456b5340)(v3, &local_d8, 2);
            *(uint32_u *)&g_14908f088 = ((uint32_t)f32_to_i64_trunc(v5) << 24) | (((uint32_t)f32_to_i64_trunc(v6) & 0xff) << 16) | (((uint32_t)f32_to_i64_trunc(v7) << 8) & 0xffff) | ((uint32_t)f32_to_i64_trunc(255.0f * as_f32(local_d8)) & 0xff);
        }
    }
    sub_1456b5370(); return;
}

void sub_1456b5330(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 80);
    return;
}

void sub_1456b5340(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 64);
    return;
}

void sub_1456b5350(void *a1, void *a2, uint32_t a3)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + ((uint64_t)a3 << 4));
    return;
}

uint64_t sub_1456b5370(void)
{
    struct s_1456b5370_32 *v1;
    uint32_t v2;

    v1 = (struct s_1456b5370_32 *)sub_1456b53f0();
    v1->f0x0_64 = *(uint64_u *)&g_14908f048;
    v1->f0x8_64 = *(uint64_u *)&g_14908f050;
    *(uint128_u *)(((char *)((void *)v1)) + 16) = *(uint128_u *)&g_14908f058;
    *(uint128_u *)(((char *)((void *)v1)) + 32) = *(uint128_u *)&g_14908f068;
    *(uint128_u *)(((char *)((void *)v1)) + 48) = *(uint128_u *)&g_14908f078;
    v2 = *(uint32_u *)&g_14908f088;
    v1->f0x40_32 = v2;
    return ((uint64_t)(((((uint64_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_1456b53d0)((uint8_t)v2)));
}

void sub_1456b53d0(void)
{
    if (*(uint16_u *)&g_14900342c != 0) {
        *(uint16_u *)&g_14908f044 = 257;
    }
    return;
}

void *sub_1456b53f0(void)
{
    if (*(uint16_u *)&g_14900342c == 0) {
        return NULL;
    }
    return *(ptr_u *)&g_1490034a0;
}

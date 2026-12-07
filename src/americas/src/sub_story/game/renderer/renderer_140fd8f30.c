#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd8f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/script/script_1418ac660.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"

uint64_t sub_140fd8f30(struct s_140fd8f30_0 *a1)
{
    uint128_t v1, v4, v5;
    struct s_140fd8f30_32 *v2;
    uint32_t v3, v7, v9, v10;
    v256_t v6;
    bool v8;
    uint8_t local_118[234];
    uint128_t local_28;

    v1 = *(uint128_t *)((void *)a1 + 48);
    v2 = (struct s_140fd8f30_32 *)a1->f0x78_64;
    v3 = a1->f0x88_32;
    if (v2 == NULL || (v2->f0x98_8 & 2) != 0) {
        local_28 = v1;
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_28, 0,   &v4);
        v2 = (struct s_140fd8f30_32 *)sub_140fd90f0(v3, v4);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
        *(uint128_u *)&local_118[132] = 0;
        *(uint128_u *)&local_118[152] = 0;
        v5 = *(uint128_t *)((void *)a1 + 64);
        *(uint64_u *)&local_118[16] = a1->f0x70_64;
        *(uint128_t *)local_118 = *(uint128_t *)((void *)a1 + 96);
        *(uint32_u *)&local_118[24] = a1->f0x88_32;
        *(uint16_u *)&local_118[28] = 256;
        *(uint64_u *)&local_118[32] = a1->f0x78_64;
        *(uint32_u *)&local_118[40] = a1->f0x80_32;
        *(uint32_u *)&local_118[44] = 0;
        *(uint8_t *)&local_118[48] = 0;
        *(uint8_t *)&local_118[49] = a1->f0xa0_32 == 0;
        v6 = *(v256_u *)a1;
        *(v256_u *)&local_118[96] = *(v256_u *)((void *)a1 + 32);
        *(v256_u *)&local_118[64] = v6;
        *(uint32_u *)&local_118[128] = 0x3f800000;
        *(uint32_u *)&local_118[148] = 0x3f800000;
        *(uint64_u *)&local_118[168] = 0x3f800000;
        *(uint128_t *)&local_118[176] = v5;
        *(uint128_t *)&local_118[192] = *(uint128_t *)((void *)a1 + 80);
        v7 = a1->f0x84_32;
        *(uint32_u *)&local_118[208] = v7;
        v8 = a1->f0x9c_8 != 0;
        if (v8) {
            v9 = 0x3f800000;
        } else {
            v9 = a1->f0x90_32;
        }
        *(uint32_u *)&local_118[212] = v9;
        *(uint32_u *)&local_118[216] = a1->f0x8c_32;
        *(uint32_u *)&local_118[220] = 0x3f800000;
        *(uint32_u *)&local_118[224] = a1->f0x94_32;
        if (v8) {
            v10 = a1->f0x98_32;
        } else {
            v10 = 0;
        }
        *(uint32_u *)&local_118[228] = v10;
        *(uint8_t *)&local_118[232] = (uint8_t)sub_144d9d7a0((uint16_t)v7, v7 >> 16);
        *(uint8_t *)&local_118[233] = 0;
        v2 = (struct s_140fd8f30_32 *)sub_140fd9150(local_118);
    }
    return (uint64_t)v2;
}

int8_t sub_140fd90f0(uint32_t a1, float a2)
{
    struct s_140fd90f0_32 *v1;
    uint8_t v2;
    float v3;

    v1 = (struct s_140fd90f0_32 *)sub_1418ac660(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0xa8_f32;
        v2 = 1;
        if (v3 != 0.0f && v1->f0x8c_8 != 0) {
            v2 = v3 * v3 >= a2;
        }
    }
    return v2;
}

uint64_t sub_140fd9150(struct s_140fd9150_0 *a1)
{
    uint8_t v1, v2;
    uint64_t v3, v9;
    struct s_140fd9150_32 *v4;
    struct s_144e90590_1 *v5;
    float v6;
    void *v7;
    uint32_t v8;
    uint8_t local_49;
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = a1->f0x1d_8;
    v2 = a1->f0x1c_8;
    v3 = a1->f0x18_32;
    *(uint64_u *)&local_38[16] = a1->f0x10_64;
    *(uint128_t *)local_38 = *(uint128_u *)a1;
    v4 = (struct s_140fd9150_32 *)sub_140058310(local_38, v3, &local_49, v2, v1, 0);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = (struct s_144e90590_1 *)a1->f0x20_64;
    if (v5 != NULL) {
        sub_144e90590(v4, v5, a1->f0x28_32, a1->f0x2c_32, a1->f0x31_8);
    } else {
        sub_144e911f0(v4, local_48, (void *)a1 + 64);
    }
    sub_140b6c670(v4, (void *)a1 + 128);
    sub_144e90630(v4, a1->f0x20_64);
    v6 = a1->f0xd4_f32;
    v4->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(50.0f, v6));
    v7 = (void *)v4 + 768;
    *(uint128_t *)v7 = v_shuffle32x4(*(uint128_t *)((void *)a1 + 192), *(uint128_u *)v7, 0, 1, 2, 7);
    v4->f0x358_32 = a1->f0xd8_32;
    if (a1->f0xe8_8 == 1) {
        v8 = a1->f0xd0_32;
        sub_1452303e0(v4, v8);
        v4->f0x400_8 = 1;
        v4->f0x424_32 = v8;
    }
    sub_144e90390(v4, 0xefcd993d, a1->f0xe0_32);
    v9 = sub_144e90390(v4, 0x957e2539, a1->f0xe4_32);
    if (local_49 == 1) {
        v4->f0x370_32 = a1->f0xdc_32;
        return sub_140b6c9d0(v4);
    }
    return v9;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cfea40.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_143cfea40(struct class_146545240 *a1)
{
    uint8_t v1, v3, v4, v5, v7, v8, v11;
    uint32_t v2;
    uint64_t v6;
    v256_t v9, v12;
    void *v10, *v13;
    uint32_t local_fc;
    uint8_t local_f8[16];
    uint8_t local_e8[194];

    v1 = a1->f0x4d1_8;
    v2 = (v1 & 0x60) != 32 ? (uint32_t)v1 : (uint32_t)(v1 | 0xc);
    v3 = (uint8_t)v2 & 0x9f;
    a1->f0x4d1_8 = v3;
    if ((a1->f0x224_8 & 4) == 0) {
        v4 = v3;
    } else {
        v5 = (uint8_t)v2 & 0x93;
        a1->f0x4d1_8 = v5;
        v4 = v5;
    }
    v6 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((uint8_t)sub_144dc3fc0(*(uint32_u *)(v6 + 156)) != 0) {
        v7 = v4 & 0x93;
        a1->f0x4d1_8 = v7;
        v4 = v7;
    }
    v8 = v4 & 4;
    if (v8 >> 2 != (uint8_t)(a1->f0x526_16 != 0)) {
        if (v8 != 0) {
            sub_1451986d0(*(uint64_u *)(v6 + 56), local_e8);
            *(uint32_u *)local_f8 = 15;
            *(uint16_u *)&local_f8[4] = 257;
            v9 = *(v256_t *)&g_146178940;
            *(uint8_t *)&local_f8[6] = 0;
            *(uint64_u *)&local_f8[8] = 0xffffffff00000000;
            *(uint8_t *)&local_e8[26] = 0;
            *(uint16_u *)&local_e8[24] = 256;
            v10 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
            *(uint64_u *)&local_e8[8] = 0x3f8000003f800000;
            *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
            *(uint8_t *)&local_e8[28] = 0;
            *(uint64_u *)&local_e8[32] = 0x461c4000;
            *(uint64_u *)&local_e8[48] = 0;
            *(uint64_u *)&local_e8[56] = 0x3f800000;
            *(uint32_u *)&local_e8[112] = 0x7f7fffff;
            *(v256_u *)&local_e8[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_e8[128] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_e8[192] = 0;
            *(v256_u *)&local_e8[64] = v9;
            *(uint64_u *)&local_e8[96] = 0x43c8000000000000;
            *(uint64_u *)&local_e8[104] = 0x4448000040000000;
            *(uint64_u *)&local_e8[160] = 0x3f80000000000000;
            *(uint64_u *)&local_e8[168] = 0;
            *(uint64_u *)&local_e8[144] = 0;
            *(uint64_u *)&local_e8[152] = 0x3f800000;
            *(uint64_u *)&local_e8[176] = 0;
            *(uint64_u *)&local_e8[184] = 0x3f800000;
            *(uint8_t *)&local_e8[192] = 1;
            sub_141236280(v10, &local_fc, local_f8);
            a1->f0x524_32 = local_fc;
        } else {
            sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x524_32);
            a1->f0x524_32 = 0;
        }
    }
    v11 = a1->f0x4d1_8 & 8;
    if (v11 >> 3 != (uint8_t)(a1->f0x52a_16 != 0)) {
        if (v11 != 0) {
            sub_1451986d0(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56), local_e8);
            *(uint32_u *)local_f8 = 15;
            *(uint16_u *)&local_f8[4] = 257;
            v12 = *(v256_t *)&g_146178940;
            *(uint8_t *)&local_f8[6] = 0;
            *(uint64_u *)&local_f8[8] = 0xffffffff00000000;
            *(uint8_t *)&local_e8[26] = 0;
            *(uint16_u *)&local_e8[24] = 256;
            v13 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
            *(uint64_u *)&local_e8[8] = 0x3f8000003f800000;
            *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
            *(uint8_t *)&local_e8[28] = 0;
            *(uint64_u *)&local_e8[32] = 0x461c4000;
            *(uint64_u *)&local_e8[48] = 0;
            *(uint64_u *)&local_e8[56] = 0x3f800000;
            *(uint32_u *)&local_e8[112] = 0x7f7fffff;
            *(v256_u *)&local_e8[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_e8[128] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_e8[192] = 0;
            *(v256_u *)&local_e8[64] = v12;
            *(uint64_u *)&local_e8[96] = 0x43c8000000000000;
            *(uint64_u *)&local_e8[104] = 0x4448000040000000;
            *(uint64_u *)&local_e8[160] = 0x3f800000;
            *(uint64_u *)&local_e8[168] = 0;
            *(uint64_u *)&local_e8[144] = 0;
            *(uint64_u *)&local_e8[152] = 0x3f800000;
            *(uint64_u *)&local_e8[176] = 0;
            *(uint64_u *)&local_e8[184] = 0x3f800000;
            *(uint8_t *)&local_e8[192] = 1;
            sub_141236280(v13, &local_fc, local_f8);
            a1->f0x528_32 = local_fc;
        } else {
            sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x528_32);
            a1->f0x528_32 = 0;
        }
    }
    return;
}

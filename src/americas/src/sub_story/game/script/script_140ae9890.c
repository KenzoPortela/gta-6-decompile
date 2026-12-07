#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140ae9890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/animation/animation_1420bffe0.h"
#include "americas/src/sub_story/game/frontend/frontend_1420c0050.h"
#include "americas/src/sub_story/game/scene/scene_142132a30.h"
#include "americas/src/sub_story/game/network/network_143675400.h"
#include "americas/src/sub_story/game/physics/physics_1442b85f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int8_t sub_140ae9890(struct s_140ae9890_0 *a1, struct s_140ae9890_1 *a2, struct s_140ae9890_2 *a3)
{
    uint32_t v1, v2, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    struct s_1401ea9a0_0 *v3;
    struct s_140ae9890_32 *v4;
    uint8_t v7;
    uint64_t v23, v24, v25, v26, v27;
    uint8_t local_188[72];
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_130[258];

    if (a1->f0x58_64 == 0) {
        return 0;
    }
    *(uint16_u *)local_130 = 0;
    *(uint8_t *)&local_130[2] = 1;
    *(uint64_u *)local_188 = 16;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_130[72] = 0;
    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_130[112] = 0;
    *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_130, 0, a2);
    sub_143676cb0(a1->f0x58_64 + 80, local_130, local_188);
    v1 = (uint32_t)sub_142132a30(a2->f0x9c_32);
    a3->f0xf8_32 = v1;
    *(uint32_u *)&local_188[8] = a3->f0xd8_32;
    *(uint32_u *)&local_188[12] = a3->f0xe0_32;
    v2 = a3->f0xe8_32;
    *(uint32_u *)&local_188[16] = v2;
    *(uint32_u *)&local_188[20] = v1;
    if ((uint8_t)sub_1420bffe0(a1, a2->f0x9c_32, v2, a3->f0xec_32) != 0) {
        *(uint32_u *)&local_188[16] = a1->f0xb8_32;
    }
    v3 = (struct s_1401ea9a0_0 *)sub_144f3a1d0(a2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_140ae9890_32 *)sub_1401ea9a0(v3);
        if (v4 != NULL) {
            *(uint32_u *)&local_188[24] = v4->f0x14_32;
            *(uint32_u *)&local_188[28] = v4->f0x18_32;
            *(uint128_u *)&local_188[32] = *(uint128_u *)((void *)v4 + 32);
            *(uint64_u *)&local_188[48] = v4->f0x30_64;
            *(uint32_u *)&local_188[68] = v4->f0x44_32;
        }
    }
    v5 = *(uint32_u *)&local_188[8];
    v6 = a1->f0x68_32;
    v7 = v6 != v5;
    if (v6 != v5) {
        a1->f0x68_32 = v5;
    }
    v8 = *(uint32_u *)&local_188[12];
    if (a1->f0x6c_32 != v8) {
        a1->f0x6c_32 = v8;
        v7 = 1;
    }
    v9 = *(uint32_u *)&local_188[16];
    if (a1->f0x70_32 != v9) {
        a1->f0x70_32 = v9;
        v7 = 1;
    }
    v10 = *(uint32_u *)&local_188[20];
    if (a1->f0x74_32 != v10) {
        a1->f0x74_32 = v10;
        v7 = 1;
    }
    v11 = *(uint32_u *)&local_188[24];
    if (a1->f0x78_32 != v11) {
        a1->f0x78_32 = v11;
        v7 = 1;
    }
    v12 = *(uint32_u *)&local_188[28];
    if (a1->f0x7c_32 != v12) {
        a1->f0x7c_32 = v12;
        v7 = 1;
    }
    v13 = *(uint32_u *)&local_188[32];
    if (a1->f0x80_32 != v13) {
        a1->f0x80_32 = v13;
        v7 = 1;
    }
    v14 = *(uint32_u *)&local_188[36];
    if (a1->f0x84_32 != v14) {
        a1->f0x84_32 = v14;
        v7 = 1;
    }
    v15 = *(uint32_u *)&local_188[40];
    if (a1->f0x88_32 != v15) {
        a1->f0x88_32 = v15;
        v7 = 1;
    }
    v16 = *(uint32_u *)&local_188[44];
    if (a1->f0x8c_32 != v16) {
        a1->f0x8c_32 = v16;
        v7 = 1;
    }
    v17 = *(uint32_u *)&local_188[48];
    if (a1->f0x90_32 != v17) {
        a1->f0x90_32 = v17;
        v7 = 1;
    }
    v18 = *(uint32_u *)&local_188[52];
    if (a1->f0x94_32 != v18) {
        a1->f0x94_32 = v18;
        v7 = 1;
    }
    v19 = *(uint32_u *)&local_188[56];
    if (a1->f0x98_32 != v19) {
        a1->f0x98_32 = v19;
        v7 = 1;
    }
    v20 = *(uint32_u *)&local_188[60];
    if (a1->f0x9c_32 != v20) {
        a1->f0x9c_32 = v20;
        v7 = 1;
    }
    v21 = *(uint32_u *)&local_188[64];
    if (a1->f0xa0_32 != v21) {
        a1->f0xa0_32 = v21;
        v7 = 1;
    }
    v22 = *(uint32_u *)&local_188[68];
    if (a1->f0xa4_32 != v22) {
        a1->f0xa4_32 = v22;
        v7 = 1;
    }
    if (v5 == 0x514622d1 || v5 == 0x239551e3) {
        v23 = sub_1420c0050(a1->f0x8_64);
    } else {
        v23 = 0;
    }
    if ((v7 | (uint8_t)v23) != 1) {
        return 0;
    }
    if (a3->f0xf8_32 == 0 || a3->f0xf0_32 == 0) {
        a1->f0x30_64 = 0;
        v24 = 0;
    } else {
        local_138 = 0;
        local_140 = 0;
        sub_1442b9ca0(a1, local_188, &local_138, &local_140);
        v25 = a1->f0x28_64;
        v26 = local_138;
        if (((v25 != 0) & (v25 == v26)) == 0) {
            a1->f0x30_64 = v26;
        }
        v27 = a1->f0x38_64;
        v24 = local_140;
        if (((v27 != 0) & (v27 == v24)) != 0) {
            return 1;
        }
    }
    a1->f0x40_64 = v24;
    return 1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a64db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140432ba0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/audio/audio_141176a50.h"
#include "americas/src/sub_story/game/peds/peds_141197270.h"
#include "americas/src/sub_story/game/stats/stats_1418b4cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"
#include "americas/src/sub_story/game/audio/audio_144340fa0.h"
#include "americas/src/sub_story/game/audio/audio_144340fc0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_140a64db0(struct s_140a64db0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20;
    bool v2;
    uint8_t v3, v18, v19;
    uint64_t v21;
    uint8_t local_54[68];

    *(uint64_u *)local_54 = 0xf0000000f;
    *(v256_u *)&local_54[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_54[36] = v256(0, 0, 0, 0);
    sub_140a64fc0(*(uint64_u *)(a1->f0x28_64 + 8), local_54);
    v1 = *(uint32_u *)&local_54[8];
    v2 = a1->f0x38_32 != v1;
    v3 = v2;
    if (v2) {
        a1->f0x38_32 = v1;
    }
    v4 = *(uint32_u *)&local_54[12];
    if (a1->f0x3c_32 != v4) {
        a1->f0x3c_32 = v4;
        v3 = 1;
    }
    v5 = *(uint32_u *)&local_54[16];
    if (a1->f0x40_32 != v5) {
        a1->f0x40_32 = v5;
        v3 = 1;
    }
    v6 = *(uint32_u *)&local_54[20];
    if (a1->f0x44_32 != v6) {
        a1->f0x44_32 = v6;
        v3 = 1;
    }
    v7 = *(uint32_u *)&local_54[24];
    if (a1->f0x48_32 != v7) {
        a1->f0x48_32 = v7;
        v3 = 1;
    }
    v8 = *(uint32_u *)&local_54[28];
    if (a1->f0x4c_32 != v8) {
        a1->f0x4c_32 = v8;
        v3 = 1;
    }
    v9 = *(uint32_u *)&local_54[32];
    if (a1->f0x50_32 != v9) {
        a1->f0x50_32 = v9;
        v3 = 1;
    }
    v10 = *(uint32_u *)&local_54[36];
    if (a1->f0x54_32 != v10) {
        a1->f0x54_32 = v10;
        v3 = 1;
    }
    v11 = *(uint32_u *)&local_54[40];
    if (a1->f0x58_32 != v11) {
        a1->f0x58_32 = v11;
        v3 = 1;
    }
    v12 = *(uint32_u *)&local_54[44];
    if (a1->f0x5c_32 != v12) {
        a1->f0x5c_32 = v12;
        v3 = 1;
    }
    v13 = *(uint32_u *)&local_54[48];
    if (a1->f0x60_32 != v13) {
        a1->f0x60_32 = v13;
        v3 = 1;
    }
    v14 = *(uint32_u *)&local_54[52];
    if (a1->f0x64_32 != v14) {
        a1->f0x64_32 = v14;
        v3 = 1;
    }
    v15 = *(uint32_u *)&local_54[56];
    if (a1->f0x68_32 != v15) {
        a1->f0x68_32 = v15;
        v3 = 1;
    }
    v16 = *(uint32_u *)&local_54[60];
    if (a1->f0x6c_32 != v16) {
        a1->f0x6c_32 = v16;
        v3 = 1;
    }
    v17 = *(uint32_u *)&local_54[64];
    if (a1->f0x70_32 != v17) {
        a1->f0x70_32 = v17;
        v18 = a1->f0x136_8;
        v19 = a1->f0x137_8;
        a1->f0x137_8 = v18;
    } else {
        v18 = a1->f0x136_8;
        v19 = a1->f0x137_8;
        if ((~v3 & (v19 == v18)) != 0) {
            return;
        }
        a1->f0x137_8 = v18;
    }
    if (v19 != v18) {
        a1->f0x136_8 = 0;
    }
    v20 = *(uint32_u *)(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)) + 156);
    v21 = sub_14074f4f0(v20);
    if (v21 == 0) {
        return;
    }
    sub_141197270(v21);
    return;
}

void sub_140a64fc0(uint64_t a1, struct s_140a64fc0_1 *a2)
{
    struct s_140432ba0_0 *v1;
    uint64_t v2, v3;
    uint8_t local_128[258];

    v1 = (struct s_140432ba0_0 *)sub_145310cd0(a1);
    a2->f0x0_64 = 0xf0000000f;
    *(v256_u *)&a2->f0x8_32 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a2 + 36) = v256(0, 0, 0, 0);
    v2 = sub_1418b50a0(v1);
    a2->f0x8_32 = v2;
    a2->f0x10_32 = (uint32_t)sub_144340fc0(v1);
    if ((uint8_t)sub_144340fa0((uint32_t)v2) == 0) {
        a2->f0x20_32 = (uint32_t)sub_140432ba0(v1);
    }
    v3 = sub_141176a50();
    if (v3 != 0) {
        *(uint16_u *)local_128 = 0;
        *(uint8_t *)&local_128[2] = 1;
        *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_128[72] = 0;
        *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_128[112] = 0;
        *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_128, 0, v1);
        sub_143659ea0(v3 + 80, local_128, a2, 1);
    }
    return;
}

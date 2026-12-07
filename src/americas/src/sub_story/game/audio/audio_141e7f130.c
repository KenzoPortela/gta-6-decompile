#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141e7f130.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/physics/physics_1409f6e70.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/peds/peds_141d47da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"

uint64_t sub_141e7f130(struct s_141e7f130_0 *a1, uint32_t a2, uint32_t a3, uint16_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v3, v4, v7, v16, v17, v18;
    uint8_t v2, v5, v10, v19, v20, v23;
    struct s_1406eb740_2 *v6, *v27;
    struct s_141e7f130_32 *v8;
    struct s_141647630_2 *v9;
    struct s_1406eb740_0 *v11;
    struct s_1406eb740_2 *v12;
    struct s_1406eb740_0 *v13;
    struct s_1406eb740_2 *v14, *v15;
    struct s_141e7f130_33 *v21;
    struct s_141647630_2 *v22;
    struct s_1406eb740_0 *v24;
    struct s_1406eb740_2 *v25;
    struct s_1406eb740_0 *v26;
    uint32_t local_8c;
    uint8_t local_88[28];
    uint8_t local_66[14];

    v1 = a5;
    v2 = a7;
    v3 = a4;
    a1->f0x7c_8 = v2;
    v4 = (v1 << 16) | v3;
    sub_14501f4a0(local_66, 17, (uint16_t)a2, (uint16_t)a3, 1, 0, 255, 1, 1);
    v5 = *(uint8_t *)&local_66[13];
    if (v2 == 0) {
        *(uint8_t *)&local_66[13] = v5 | 3;
        *(uint128_t *)local_88 = 0;
        v6 = (struct s_1406eb740_2 *)sub_140cc24a0(v4, 0, a1->f0x0_64, local_66, local_88, 0, 0, 1, 0);
        a1->f0x0_64 = (uint64_t)v6;
    } else {
        v7 = a6;
        local_8c = v3;
        *(uint8_t *)&local_66[13] = v5 | 0x13;
        *(uint128_t *)local_88 = 0;
        v8 = (struct s_141e7f130_32 *)sub_140cc24a0(v4, 0, a1->f0x0_64, local_66, local_88, 0, 0, 1, 0);
        a1->f0x0_64 = (uint64_t)v8;
        v9 = (struct s_141647630_2 *)a1->f0x8_64;
        *(uint64_u *)local_88 = 2;
        *(uint64_u *)&local_88[8] = 15;
        *(uint32_u *)&local_88[16] = 4095;
        *(uint64_u *)&local_88[20] = 0;
        v10 = v8->f0x13_8;
        if ((v10 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v10 & 0x3f)) & 1) || v10 == 118) {
            *(uint8_t *)&local_88[24] = 1;
        }
        a1->f0x8_64 = sub_141647200(v8, local_88, v9);
        v11 = (struct s_1406eb740_0 *)sub_141d47da0(v4, ((uint32_t)(((uint64_t)a2 << 1) + 6) & 0xfffffff8) * ((a3 + 7) >> 3) + 8, 4, 0, 136, 45, a1->f0x10_64);
        a1->f0x10_64 = (uint64_t)v11;
        v12 = (struct s_1406eb740_2 *)a1->f0x18_64;
        *(uint64_u *)local_88 = 0xffffffff00000000;
        *(uint32_u *)&local_88[8] = 0;
        a1->f0x18_64 = sub_1406eb740(v11, local_88, v12);
        v13 = (struct s_1406eb740_0 *)sub_1406ebaa0(64, 4, 1, 0, 144, 0, 39, 0, a1->f0x20_64);
        a1->f0x20_64 = (uint64_t)v13;
        v14 = (struct s_1406eb740_2 *)a1->f0x28_64;
        *(uint64_u *)local_88 = 0xffffffff00000000;
        *(uint32_u *)&local_88[8] = 0;
        v15 = (struct s_1406eb740_2 *)sub_1406eb740(v13, local_88, v14);
        v16 = (v7 << 16) + local_8c;
        a1->f0x28_64 = (uint64_t)v15;
        v17 = (a2 + 15) >> 4;
        v18 = (a3 + 15) >> 4;
        sub_14501f4a0(local_66, 61, (uint16_t)v17, (uint16_t)v18, 1, 0, 255, 1, 1);
        v19 = *(uint8_t *)&local_66[13];
        *(uint128_t *)local_88 = 0;
        v20 = v19 | 0x13;
        *(uint8_t *)&local_66[13] = v20;
        v21 = (struct s_141e7f130_33 *)sub_140cc24a0(v16, 0, a1->f0x30_64, local_66, local_88, 0, 0, 1, 0);
        a1->f0x30_64 = (uint64_t)v21;
        v22 = (struct s_141647630_2 *)a1->f0x38_64;
        *(uint64_u *)local_88 = 2;
        *(uint64_u *)&local_88[8] = 15;
        *(uint32_u *)&local_88[16] = 4095;
        *(uint64_u *)&local_88[20] = 0;
        v23 = v21->f0x13_8;
        if ((v23 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v23 & 0x3f)) & 1) || v23 == 118) {
            *(uint8_t *)&local_88[24] = 1;
        }
        a1->f0x38_64 = sub_141647200(v21, local_88, v22);
        *(uint8_t *)&local_66[13] = v20 & 0xef;
        *(uint128_t *)local_88 = 0;
        a1->f0x40_64 = sub_140cc24a0(v16, 0, a1->f0x40_64, local_66, local_88, 0, 0, 1, 0);
        v24 = (struct s_1406eb740_0 *)sub_141d47da0(v16, v18 * v17, 4, 0, 136, 45, a1->f0x48_64);
        a1->f0x48_64 = (uint64_t)v24;
        v25 = (struct s_1406eb740_2 *)a1->f0x50_64;
        *(uint64_u *)local_88 = 0xffffffff00000000;
        *(uint32_u *)&local_88[8] = 0;
        a1->f0x50_64 = sub_1406eb740(v24, local_88, v25);
        v26 = (struct s_1406eb740_0 *)sub_1406ebaa0(8, 4, 1, 0, 144, 0, 39, 0, a1->f0x58_64);
        a1->f0x58_64 = (uint64_t)v26;
        v27 = (struct s_1406eb740_2 *)a1->f0x60_64;
        *(uint64_u *)local_88 = 0xffffffff00000000;
        *(uint32_u *)&local_88[8] = 0;
        v6 = (struct s_1406eb740_2 *)sub_1406eb740(v26, local_88, v27);
        a1->f0x60_64 = (uint64_t)v6;
    }
    return (uint64_t)v6;
}

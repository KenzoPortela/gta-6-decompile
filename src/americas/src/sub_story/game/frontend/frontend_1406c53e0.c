#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c53e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/system/system_1401efca0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd16b0.h"

int8_t sub_1406c53e0(struct s_1406c5410_0 *a1, struct s_1406c53e0_1 *a2, uint32_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1406c5410(a1, a2);
    if (v1 != 0xffff) {
        a2->f0xa0_32 = a3;
    }
    return v1 != 0xffff;
}

int16_t sub_1406c5410(struct s_1406c5410_0 *a1, struct s_1406c5410_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v3, v4, v5, v6, v10;
    struct s_1406c5410_33 *v7;
    uint64_t v8, v9;
    struct s_1406c5410_32 *v11;
    bool v12;

    v1 = a1->f0x4c_16;
    a1->f0x4c_16 = v1 + 1;
    v2 = (uint32_t)v1 << 16;
    v3 = a2->f0xa4_32;
    v4 = (v3 & 0x7fff) | v2;
    a2->f0xa4_32 = v4;
    v5 = (uint32_t)a1->f0x28_16 & 1;
    v6 = (v4 & 0xffff7ffe) | v5;
    a2->f0xa4_32 = v6;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v7 = *(ptr_u *)&g_1498e6408;
        v8 = v6 & 0xffff0001;
        v9 = v7->f0x8_32;
        v10 = v8 + ((uint64_t)((uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v9) & 0x3fff) << 1);
    } else {
        v11 = *(ptr_u *)&g_1498e6400;
        v8 = v11->f0x8_32;
        v10 = v2 + ((uint64_t)((uint32_t)(((uint64_t)a1 - v11->f0x0_64) / v8) & 0x3fff) << 1);
        v9 = v2;
    }
    a2->f0xa4_32 = v10;
    v12 = ((v10 ^ v3) & 0x7ffe) != 0;
    if ((((v3 >> 15) & 1) | v12) != 0) {
        VCALL(a2, 49)(a2, v12, v8, v9);
    }
    sub_144fd16b0(a1, a2->f0x30_8);
    return v1;
}

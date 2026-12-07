#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b1a580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d505d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d50620.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_14571d090.h"

void sub_145b1a580(struct s_145b1a580_0 *a1, struct s_145b1a580_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3, v9;
    void *v2;
    v256_t v4;
    uint8_t v5;
    uint128_t v6, v7;
    struct s_141d50ff0_0 *v8;
    uint8_t local_78[64];

    v1 = sub_141d505d0(a2);
    if ((uint8_t)v1 != 0) {
        a1->f0x100_8 = a1->f0x100_8 | 0x40;
    }
    v2 = (void *)a1 + 264;
    sub_141d50860(v2, a2, (uint32_t)v1);
    v3 = sub_14571d300(a1->f0x150_64);
    v4 = *(v256_u *)((void *)a2 + 64);
    v5 = (uint8_t)a4 & (uint8_t)((a1->f0x100_32 >> 8) & 1);
    *(v256_u *)&local_78[16] = *(v256_u *)((void *)a2 + 80);
    *(v256_u *)local_78 = v4;
    v6 = *(uint128_t *)((void *)a2 + 112);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    v8 = (struct s_141d50ff0_0 *)sub_1450f21c0(a2->f0x9c_32);
    v9 = v5 == 0 ? 0 : (uint64_t)local_78;
    sub_141d50ff0(v8, (uint8_t)v3 | v5, v9, 0.0, (uint8_t)a3 != 0 ? (uint32_t)0x1d9ac84f : 0xee717723, (float)(int32_t)(uint32_t)(uint8_t)v3, 0);
    sub_141d50620(v2, a2, 0);
    a1->f0x100_32 = a1->f0x100_32 & 0xfffffef7;
    return;
}

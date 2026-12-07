#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c71830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14053dc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e70f80.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_14535ccd0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"

void sub_141c71830(struct s_141c71830_0 *a1, struct s_1400d0320_1 *a2, void *a3)
{
    v256_t v1, v3;
    void *v2, *v14;
    uint32_t v4, v11, v16;
    uint128_t v5, v6, v7, v8, v9, v10, v12;
    int32_t v13;
    struct s_141c71830_32 *v15;
    uint64_t v17;
    uint128_t local_928;
    uint128_t local_918;
    uint8_t local_908[32];
    uint8_t local_8e8[1584];
    uint8_t local_2b8[572];

    if (a1->f0x104_8 != 0) {
        return;
    }
    if ((uint8_t)sub_141c71b00(a2) == 0) {
        return;
    }
    v1 = *(v256_u *)a3;
    v2 = a3 + 32;
    v3 = *(v256_u *)v2;
    *(v256_u *)((void *)a1 + 224) = *(v256_u *)(a3 + 48);
    *(v256_u *)((void *)a1 + 208) = v3;
    *(v256_u *)((void *)a1 + 176) = v1;
    a1->f0x104_8 = 1;
    v4 = a1->f0xa8_32;
    if (v4 == 4) {
        return;
    }
    v5 = v_shuffle32x4(0, *(uint128_u *)v2, 4, 5, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) == 0) {
        return;
    }
    local_928 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_928, local_8e8);
    v11 = a1->f0xa0_32;
    v12 = v_fadd32x4(*(uint128_t *)local_8e8, u128(0x3e4ccccd, 0x0));
    v13 = v11 == 3 ? 0 : v11 + 1;
    a1->f0xa0_32 = v13;
    a1->f0xa8_32 = v4 + 1;
    v14 = (void *)a1 + (int64_t)v13 * 40;
    sub_144e710b0(v14);
    *(uint32_u *)&local_8e8[1552] = 0;
    *(uint128_u *)&local_8e8[1560] = 0;
    *(ptr_u *)&local_8e8[1576] = local_2b8;
    *(uint32_u *)&local_8e8[1568] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_1415c8a40(local_8e8);
    sub_144f65410(local_8e8, v14);
    v15 = (struct s_141c71830_32 *)sub_144febb80(local_8e8);
    v15->f0x60_8 = 1;
    *(uint128_t *)local_908 = v12;
    *(uint128_t *)&local_908[16] = v_fmuladd32x4(v10, u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), v12);
    local_918 = u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd);
    sub_1453159b0(v15, local_908, &local_918);
    *(uint64_u *)&local_8e8[1136] = 0x20000c4;
    sub_144f64030(local_8e8, a2, 0);
    if ((uint8_t)sub_1400d0610(local_8e8, 1) == 0) {
        a1->f0xa8_32 = a1->f0xa8_32 - 1;
        v16 = a1->f0xa0_32;
        a1->f0xa0_32 = v16 != 0 ? v16 - 1 : 3;
    } else {
        a1->f0x100_32 = *(uint32_u *)&g_14abbef40;
    }
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_8e8[1572] = 0;
    v17 = *(uint64_u *)&local_8e8[1576];
    if ((uint64_t)local_2b8 != v17 && v17 != 0) {
        sub_144d9c130(v17);
    }
    *(uint32_u *)&local_8e8[1568] = 6;
    *(uint64_u *)&local_8e8[1576] = 0;
    sub_144f67c80(local_8e8);
    return;
}

int32_t sub_141c71b00(struct s_141c71b00_0 *a1)
{
    uint32_t v1, v2;
    struct s_14535ccd0_0 *v3;

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e70f80(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1453d8230(v1) != 0) {
        if ((uint8_t)sub_14053dc50(a1) == 2) {
            return 0;
        }
        v2 = a1->f0x9c_32;
    } else {
        v2 = v1;
    }
    v3 = (struct s_14535ccd0_0 *)sub_1450f21c0(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_14535ccd0(v3, 0, 1) != 0) {
            return 0;
        }
        a1 = NULL;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c250a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_140d36970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410344a0.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_143c250a0(void *a1, uint32_t a2, void *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint32_t a7, uint8_t a8)
{
    struct s_143c250a0_32 *v1;
    uint64_t v2, v13;
    float v3;
    uint8_t v4, v5, v6, v8;
    uint32_t v7, v10, v12;
    struct s_143c250a0_33 *v9;
    struct s_143c250a0_34 *v11;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[104];

    local_d8 = *(uint128_u *)a1;
    v1 = (struct s_143c250a0_32 *)sub_140d36970(&local_d8);
    if (v1 == NULL) {
        return;
    }
    local_e8 = *(uint128_u *)a3;
    v2 = sub_1437c0820(&local_e8);
    if (v2 == 0) {
        return;
    }
    v3 = as_f32(a7);
    v4 = a8;
    v5 = a6;
    v6 = a5;
    if (v3 != -1.0f) {
        v7 = f32_to_i32_trunc(v3 * 60000.0f / (float)(int32_t)sub_1410344a0());
    } else {
        v7 = 0xffffffff;
    }
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c8[32] = 0;
    *(uint128_u *)&local_c8[56] = 0;
    *(uint8_t *)&local_c8[80] = 0;
    *(uint128_u *)&local_c8[88] = 0;
    v8 = v1->f0x30_8;
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
    v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_c8[40] = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    v11 = *(ptr_u *)&g_14abb6918;
    v12 = (uint32_t)((v2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_c8[44] = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    *(uint32_u *)&local_c8[48] = a2;
    *(uint32_u *)&local_c8[52] = a4;
    *(uint32_u *)&local_c8[72] = v7;
    local_f8 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_f8, &local_c8[16]);
    *(uint8_t *)&local_c8[78] = v5;
    *(uint8_t *)&local_c8[77] = v6;
    *(uint8_t *)&local_c8[79] = v4;
    *(uint8_t *)&local_c8[76] = 1;
    *(uint32_u *)&local_c8[56] = 0xfe21d0cd;
    sub_142af4580(local_c8);
    v13 = *(uint64_u *)&local_c8[8];
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    return;
}

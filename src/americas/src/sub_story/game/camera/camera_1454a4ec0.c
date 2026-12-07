#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1454a4ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/scene/scene_140128760.h"
#include "americas/src/sub_story/game/network/network_140307120.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4750.h"

void sub_1454a4ec0(void)
{
    uint64_t v1;
    struct s_1454a4ec0_32 *v2;
    uint8_t v3;
    struct s_1454a4ec0_33 *v4;
    uint32_t v5;
    struct s_1454a4ec0_34 *v6;
    void *v7, *v8;
    uint128_t v9, v10, v12, v13;
    v256_t v11;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    if (*(uint32_u *)&g_1499f7074 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(*(uint64_u *)&g_1499f7078 + (v1 << 3));
        v3 = v2->f0x30_8;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) << 2;
        if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v5 >> 5) << 2)) >> (v5 & 0x1f)) & 1)) goto continue_b2;
        if (v2->f0xb8_8 == 0) goto continue_b2;
        v6 = (struct s_1454a4ec0_34 *)v2->f0x28_64;
        if (v6 == NULL) goto continue_b2;
        sub_140128760(v6);
        v7 = (void *)sub_144fd4840(v6->f0x16_16);
        if (v7 == NULL) goto continue_b2;
        v8 = *(ptr_u *)(v2->f0x28_64 + 8);
        v9 = *(uint128_t *)(v8 + 48);
        v10 = *(uint128_t *)(v8 + 64);
        if ((uint8_t)sub_144f40600(v2->f0x9c_32) != 0) {
            v10 = v_fadd32x4(v10, v10);
            v9 = v_fadd32x4(v9, v9);
        }
        v11 = *(v256_u *)((void *)v2 + 64);
        *(v256_u *)&local_88[16] = *(v256_u *)((void *)v2 + 80);
        *(v256_u *)local_88 = v11;
        v12 = *(uint128_t *)((void *)v2 + 112);
        local_98 = v10;
        local_a8 = v9;
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
        sub_144fd4870(v7, &local_a8, &local_98, local_88);
    continue_b2:
        v1 = v1 + 1;
    } while (v1 < *(uint32_u *)&g_1499f7074);
    return;
}

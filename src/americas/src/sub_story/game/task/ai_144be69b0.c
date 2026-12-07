#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be69b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_140155cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/weapons/weapons_141faab00.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"

void sub_144be69b0(uint64_t a1, uint8_t a2, uint64_t a3, uint8_t a4)
{
    bool v1;
    uint32_t v2, v4;
    struct s_144be69b0_32 *v3;
    struct s_141faab00_0 *v5;
    struct s_141faab00_0 *v6;
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[68];
    uint8_t local_40[25];

    v1 = a1 == 0;
    if (v1) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = (uint32_t)((a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    *(uint32_u *)&local_88[8] = v2;
    *(uint32_u *)&local_88[12] = 0x1ffff;
    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_88[48] = 0xffff;
    *(uint128_u *)&local_88[52] = 0;
    *(uint128_u *)local_40 = 0;
    *(uint64_u *)&local_40[16] = 0x1000001;
    *(uint8_t *)&local_40[24] = 0;
    if (v1) {
        sub_140155cf0(local_40);
        return;
    }
    if ((a2 | a4) == 1) {
        v5 = *(ptr_u *)&g_14ab56d70;
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        sub_1427ada50(v5, local_88, local_e8, local_c8, local_a8);
        a3 = (uint32_t)a3;
    }
    if ((uint8_t)a3 != 0) {
        v6 = *(ptr_u *)&g_14ab56d70;
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
        *(v256_u *)local_128 = v256(0, 0, 0, 0);
        *(v256_u *)local_148 = v256(0, 0, 0, 0);
        sub_1427add20(v6, local_88, local_148, local_128, local_108);
    }
    sub_140155cf0(local_40);
    return;
}

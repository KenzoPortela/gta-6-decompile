#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14041d920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbbf50.h"
#include "americas/src/sub_story/game/renderer/renderer_1455af5b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14041d920(uint8_t a1)
{
    struct s_14041d920_35 *v1;
    void *v2, *v4, *v9, *v15;
    uint8_t v3;
    uint16_t v5, v10, v16;
    uint64_t v6, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if ((((uint8_t)sub_144dbcd50() ^ 1) | a1) != 0) {
        v2 = (void *)&g_1490a2e70;
        v3 = 0;
    } else if (!(1.0f > as_f32((uint32_t)sub_1455af5b0()))) {
        v2 = (void *)&g_1490a2e70;
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_147b9a670;
        v2 = (void *)(v4 != NULL ? (uint64_t)v4 + 8 : (uint64_t)&g_14a958670);
        v3 = 1;
    }
    v5 = *(uint16_u *)&g_1476b45f0;
    if (v5 != 0) {
        v6 = (uint32_t)v5 >> 2;
        v7 = *(uint64_u *)(*(uint64_u *)v2 + 40);
        v8 = (uint64_t)v1 + (v6 << 3) + 64;
        if (*(uint64_u *)v8 != v7) {
            *(uint64_u *)v8 = v7;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v5 & 3));
            sub_144d9dcb0(v1, v5, 0);
            *(uint16_u *)((void *)v1 + (v6 << 1) + 0x6200) = 0;
        }
    }
    v9 = *(ptr_u *)&g_147b9a680;
    v10 = *(uint16_u *)&g_1476b45f2;
    v11 = v3 == 0 ? (uint64_t)&g_1490a2e70 : (v9 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v9 + 8);
    if (v10 != 0) {
        v12 = (uint32_t)v10 >> 2;
        v13 = *(uint64_u *)(*(uint64_u *)v11 + 40);
        v14 = (uint64_t)v1 + (v12 << 3) + 64;
        if (*(uint64_u *)v14 != v13) {
            *(uint64_u *)v14 = v13;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v1, v10, 0);
            *(uint16_u *)((void *)v1 + (v12 << 1) + 0x6200) = 0;
        }
    }
    v15 = *(ptr_u *)&g_1476b4810;
    v16 = *(uint16_u *)&g_1476b45f4;
    v17 = v3 != 0 ? (v15 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v15 + 8) : (uint64_t)&g_1490a2e70;
    if (v16 != 0) {
        v18 = (uint32_t)v16 >> 2;
        v19 = *(uint64_u *)(*(uint64_u *)v17 + 40);
        v20 = (uint64_t)v1 + (v18 << 3) + 64;
        if (*(uint64_u *)v20 != v19) {
            *(uint64_u *)v20 = v19;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
            sub_144d9dcb0(v1, v16, 0);
            *(uint16_u *)((void *)v1 + (v18 << 1) + 0x6200) = 0;
        }
    }
    return;
}

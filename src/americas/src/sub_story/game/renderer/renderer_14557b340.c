#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14557b340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd0da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d5230.h"
#include "americas/src/sub_story/game/renderer/renderer_1435daf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14557b340(uint32_t a1)
{
    struct s_14557b340_34 *v1;
    struct s_14557b340_36 *v2;
    struct s_14557b340_37 *v3;
    uint16_t v4, v5, v10, v14, v18;
    struct s_14557b340_38 *v6;
    struct s_14557b340_39 *v7;
    struct s_14557b340_40 *v8;
    struct s_14557b340_41 *v9;
    uint64_t v11, v12, v13, v15, v16, v17, v19, v20, v21;
    struct s_14557b340_48 *v22;
    uint8_t local_20[8];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_148d41f90;
    v2 = (struct s_14557b340_36 *)v1->f0x8_64;
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v4 = *(uint16_u *)&g_14a943ab8;
    if ((uint16_t)(v2->f0x12_16 - 1) >= v4) {
        v5 = v4;
    } else {
        *(uint16_u *)&local_20[4] = v1->f0x1c_16;
        *(uint32_u *)local_20 = v1->f0x18_32;
        v3->f0x121a4_8 = 1;
        sub_144dbce00(v3, 0, v2, local_20, 259);
        v5 = *(uint16_u *)&g_14a943ab8;
    }
    v6 = *(ptr_u *)&g_148d41fe0;
    v7 = (struct s_14557b340_39 *)v6->f0x8_64;
    if ((uint16_t)(v7->f0x12_16 - 1) < v5) {
        *(uint16_u *)&local_20[4] = v6->f0x1c_16;
        *(uint32_u *)local_20 = v6->f0x18_32;
        v3->f0x121a4_8 = 1;
        sub_144dbce00(v3, 0, v7, local_20, 259);
        v5 = *(uint16_u *)&g_14a943ab8;
    }
    v8 = *(ptr_u *)&g_148d41fc0;
    v9 = (struct s_14557b340_41 *)v8->f0x8_64;
    if ((uint16_t)(v9->f0x12_16 - 1) < v5) {
        *(uint16_u *)&local_20[4] = v8->f0x1c_16;
        *(uint32_u *)local_20 = v8->f0x18_32;
        v3->f0x121a4_8 = 1;
        sub_144dbce00(v3, 0, v9, local_20, 259);
    }
    v10 = *(uint16_u *)&g_148d41dfc;
    if (v10 != 0) {
        v11 = (uint32_t)v10 >> 2;
        v12 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d41f90 + 8) + 40);
        v13 = (uint64_t)v3 + (v11 << 3) + 64;
        if (*(uint64_u *)v13 != v12) {
            *(uint64_u *)v13 = v12;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v3, v10, 0);
            *(uint16_u *)((void *)v3 + (v11 << 1) + 0x6200) = 0;
        }
    }
    v14 = *(uint16_u *)&g_148d41e00;
    if (v14 != 0) {
        v15 = (uint32_t)v14 >> 2;
        v16 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d41fc0 + 8) + 40);
        v17 = (uint64_t)v3 + (v15 << 3) + 64;
        if (*(uint64_u *)v17 != v16) {
            *(uint64_u *)v17 = v16;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(v3, v14, 0);
            *(uint16_u *)((void *)v3 + (v15 << 1) + 0x6200) = 0;
        }
    }
    v18 = *(uint16_u *)&g_148d41dfe;
    if (v18 != 0) {
        v19 = (uint32_t)v18 >> 2;
        v20 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d41fe0 + 8) + 40);
        v21 = (uint64_t)v3 + (v19 << 3) + 64;
        if (*(uint64_u *)v21 != v20) {
            *(uint64_u *)v21 = v20;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v18 & 3));
            sub_144d9dcb0(v3, v18, 0);
            *(uint16_u *)((void *)v3 + (v19 << 1) + 0x6200) = 0;
        }
    }
    v22 = *(ptr_u *)&g_148d41fa0;
    if (v22 != NULL && (uint16_t)(v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        sub_144dbce00(v3, 0, v22, local_20, 262);
    }
    *(uint32_u *)local_20 = a1;
    *(uint32_u *)&local_20[4] = 0;
    sub_144da1210(v3, local_20, 2, 0);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fb3a40.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"

void sub_141fb3a40(struct s_141fb3a40_0 *a1, struct s_141fb3a40_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v6, v7, v10, v11, v12, v15, v16, v17, v22, v23, v24;
    uint16_t v4, v5, v9, v14, v21;
    struct s_141fb3a40_32 *v8;
    struct s_141fb3a40_33 *v13;
    struct s_141fb3a40_34 *v18;
    struct s_141fb3a40_35 *v19;
    struct s_141fb3a40_36 *v20;
    uint8_t local_20[6];

    v1 = *(uint8_t *)&g_14a9583d8;
    if (a2->f0x1236c_8 != v1) {
        a2->f0x1236c_8 = v1;
        v2 = a2->f0x12520_64;
        if (a2->f0x123ec_8 == v1) {
            v3 = v2 & 0xfffffffffff7ffff;
        } else {
            v3 = v2 | 0x80000;
        }
        a2->f0x12520_64 = v3;
    }
    v4 = a1->f0x8_16;
    if (a2->f0x12378_16 != v4) {
        a2->f0x12378_16 = v4;
        a2->f0x12522_8 = a2->f0x12522_8 | 0x20;
    }
    v5 = *(uint16_u *)&g_149dd6f40;
    if (a2->f0x1236e_16 != v5) {
        a2->f0x1236e_16 = v5;
        v6 = a2->f0x12520_64;
        if (a2->f0x123ee_16 == v5) {
            v7 = v6 & 0xffffffffffefffff;
        } else {
            v7 = v6 | 0x100000;
        }
        a2->f0x12520_64 = v7;
    }
    v8 = (struct s_141fb3a40_32 *)a1->f0x1c0_64;
    v9 = a1->f0x1b6_16;
    if (v8 == NULL) {
        v10 = 0;
    } else {
        v10 = v8->f0x28_64;
    }
    if (v9 != 0) {
        v11 = (uint32_t)v9 >> 2;
        v12 = (uint64_t)a2 + (v11 << 3) + 64;
        if (*(uint64_u *)v12 != v10) {
            *(uint64_u *)v12 = v10;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
            sub_144d9dcb0(a2, v9, 0);
            *(uint16_u *)((void *)a2 + (v11 << 1) + 0x6200) = 0;
        }
    }
    v13 = (struct s_141fb3a40_33 *)a1->f0x1c8_64;
    v14 = a1->f0x1b8_16;
    if (v13 == NULL) {
        v15 = 0;
    } else {
        v15 = v13->f0x28_64;
    }
    if (v14 != 0) {
        v16 = (uint32_t)v14 >> 2;
        v17 = (uint64_t)a2 + (v16 << 3) + 64;
        if (*(uint64_u *)v17 != v15) {
            *(uint64_u *)v17 = v15;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(a2, v14, 0);
            *(uint16_u *)((void *)a2 + (v16 << 1) + 0x6200) = 0;
        }
    }
    v18 = (struct s_141fb3a40_34 *)sub_144e6b070();
    v19 = (struct s_141fb3a40_35 *)v18->f0x8_64;
    if ((uint16_t)((uint32_t)v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_20[4] = v18->f0x1c_16;
        *(uint32_u *)local_20 = v18->f0x18_32;
        a2->f0x121a4_8 = 1;
        sub_144dbce00(a2, 0, v19, local_20, 259);
    }
    v20 = (struct s_141fb3a40_36 *)sub_144e6b070();
    v21 = a1->f0x1b0_16;
    if (v20 == NULL) {
        v22 = 0;
    } else {
        v22 = *(uint64_u *)(v20->f0x8_64 + 40);
    }
    if (v21 != 0) {
        v23 = (uint32_t)v21 >> 2;
        v24 = (uint64_t)a2 + (v23 << 3) + 64;
        if (*(uint64_u *)v24 != v22) {
            *(uint64_u *)v24 = v22;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v21 & 3));
            sub_144d9dcb0(a2, v21, 0);
            *(uint16_u *)((void *)a2 + (v23 << 1) + 0x6200) = 0;
        }
    }
    return;
}

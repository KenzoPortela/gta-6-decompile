#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145524340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e350.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621250.h"
#include "americas/src/sub_story/game/renderer/renderer_1416212b0.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_145524340(struct s_145524340_0 *a1)
{
    void *v1, *v10, *v13, *v14;
    uint32_t v2, v4, v7, v17, v19, v23, v25;
    uint64_t v3, v9, v11, v16, v18, v22, v24, v28;
    struct s_145524340_32 *v5, *v6;
    struct s_144e510e0_0 *v8;
    struct s_1450cb0e0_0 *v12;
    int32_t v15;
    struct s_145524340_33 *v20, *v21;
    struct s_145524340_34 *v26, *v27;

    sub_140f98240(a1, 0);
    sub_140f98300(a1, 0);
    sub_140f97fe0(a1, 0, 0, 0);
    v1 = (void *)a1->f0xb10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0xb10_64 = 0;
    sub_140f97f50(a1, 0);
    sub_141621250(a1);
    sub_1405906a0((void *)a1 + 4720);
    sub_144e510e0((void *)a1 + 4768);
    sub_140a2ab30((void *)a1 + 4416);
    sub_14094b3c0((void *)a1 + 4392);
    sub_140a2ab30((void *)a1 + 4368);
    a1->f0x10d0_64 = 3;
    sub_1416212b0((void *)a1 + 4176);
    a1->f0x1010_64 = 5;
    a1->f0xff4_64 = 5;
    a1->f0xfd8_64 = 5;
    a1->f0xfb4_64 = 5;
    a1->f0xf98_64 = 5;
    a1->f0xf7c_64 = 5;
    a1->f0xf60_64 = 5;
    a1->f0xf44_64 = 5;
    a1->f0xf28_64 = 5;
    a1->f0xee8_64 = 5;
    a1->f0xecc_64 = 5;
    a1->f0xeb8_64 = 4;
    a1->f0xd4c_64 = 5;
    a1->f0xd30_64 = 5;
    a1->f0xd08_64 = 5;
    v2 = a1->f0xcf8_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)(a1->f0xcf0_64 + (v3 << 3));
            if (v5 == NULL) goto continue_b9;
            do {
                v6 = (struct s_145524340_32 *)v5->f0x2c8_64;
                sub_14003d210((void *)v5 + 8, 1);
                sub_14003d200((void *)v5 + 312);
                v5->f0x138_64 = 96;
                v7 = v5->f0x14_32;
                if (v7 == 0) goto continue_b7;
                v8 = (void *)v5 + 64;
                v9 = (uint64_t)v7 * 88;
                do {
                    v10 = (void *)v8 - 40;
                    sub_144e510e0(v8);
                    sub_144e510e0(v10);
                    v8 = (void *)v8 + 88;
                    v9 = v9 - 88;
                } while (v9 != 0);
            continue_b7:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 208);
                v5 = v6;
            } while (v5 != NULL);
            v4 = a1->f0xcf8_32;
        continue_b9:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v11 = a1->f0xcf0_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0xcf0_64 = 0;
    a1->f0xd00_32 = 0;
    a1->f0xcf8_32 = 0;
    a1->f0xc9c_64 = 5;
    a1->f0xc60_64 = 5;
    v12 = (struct s_1450cb0e0_0 *)a1->f0xbb0_64;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, (void *)a1 + 2992);
    }
    a1->f0xbb0_64 = 0;
    a1->f0xb18_64 = (uint64_t)&g_1463545f8;
    v13 = (void *)a1->f0xb30_64;
    if (v13 != NULL && a1->f0xb38_8 == 1) {
        VCALL(v13, 0)(v13, 1);
        a1->f0xb30_64 = 0;
    }
    a1->f0x998_64 = 3;
    a1->f0x900_64 = (uint64_t)&g_1461f6a70;
    a1->f0x930_64 = 3;
    a1->f0x850_64 = 3;
    a1->f0x5c8_64 = (uint64_t)&g_1465a4630;
    v14 = (void *)a1->f0x600_64;
    v15 = a1->f0x5fc_32;
    if (v15 != 0) {
        v16 = (int64_t)v15 * 184;
        do {
            VCALL(v14, 0)(v14, 0);
            v14 = v14 + 184;
            v16 = v16 - 184;
        } while (v16 != 0);
        v14 = (void *)a1->f0x600_64;
    }
    a1->f0x5fc_32 = 0;
    if ((uint64_t)a1 + 1544 != (uint64_t)v14 && v14 != NULL) {
        sub_144d9c130(v14);
    }
    a1->f0x5f8_32 = 3;
    a1->f0x600_64 = 0;
    v17 = a1->f0x5a0_32;
    if (v17 != 0) {
        v18 = 0;
        v19 = v17;
        do {
            v20 = *(ptr_u *)(a1->f0x598_64 + (v18 << 3));
            if (v20 == NULL) goto continue_b21;
            do {
                v21 = (struct s_145524340_33 *)v20->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 16);
                v20 = v21;
            } while (v20 != NULL);
            v19 = a1->f0x5a0_32;
        continue_b21:
            v18 = v18 + 1;
        } while (v18 < v19);
    }
    v22 = a1->f0x598_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0x598_64 = 0;
    a1->f0x5a8_32 = 0;
    a1->f0x5a0_32 = 0;
    v23 = a1->f0x588_32;
    if (v23 != 0) {
        v24 = 0;
        v25 = v23;
        do {
            v26 = *(ptr_u *)(a1->f0x580_64 + (v24 << 3));
            if (v26 == NULL) goto continue_b29;
            do {
                v27 = (struct s_145524340_34 *)v26->f0x18_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 32);
                v26 = v27;
            } while (v26 != NULL);
            v25 = a1->f0x588_32;
        continue_b29:
            v24 = v24 + 1;
        } while (v24 < v25);
    }
    v28 = a1->f0x580_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    a1->f0x580_64 = 0;
    a1->f0x590_32 = 0;
    a1->f0x588_32 = 0;
    a1->f0x158_64 = 4;
    a1->f0x90_64 = (uint64_t)&g_1465463f0;
    a1->f0xc0_64 = 5;
    a1->f0x80_64 = 5;
    return;
}

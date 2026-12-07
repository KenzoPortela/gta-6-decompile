#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf1760.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1404ae870.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/network/network_141a978c0.h"
#include "americas/src/sub_story/game/network/network_141a98a00.h"
#include "americas/src/sub_story/game/network/network_141a992b0.h"
#include "americas/src/sub_story/game/network/network_141ded110.h"
#include "americas/src/sub_story/game/peds/peds_143c97440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/audio/audio_145820d40.h"

void sub_145bf1760(struct s_145bf1760_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4, v14, v15, v18;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v16, *v17, *v19, *v21, *v25, *v29;
    uint8_t v3;
    uint32_t v13, v20, v22, v23, v24, v26, v27, v30;
    struct s_145bf1760_32 *v28;
    struct s_1404ae870_0 *v31;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (a1->f0x1640_8 != 0) {
        a1->f0x1640_8 = 0;
    }
    v2 = (void *)(v1 + 156);
    v3 = (uint8_t)sub_141502ed0(a1->f0x172c_8, *(uint32_u *)v2);
    if (a1->f0x1658_8 != v3) {
        a1->f0x1658_8 = v3;
    }
    v4 = a2;
    v5 = (void *)a1 + v4 * 1392;
    v6 = v5 + 80;
    sub_141a98e30((void *)a1 + 5736);
    a1->f0x1660_8 = a1->f0x1660_8 & 0xfd;
    a1->f0x1719_16 = 0;
    sub_14546b690((void *)a1 + 5832, 0);
    a1->f0x172a_8 = (uint8_t)sub_144e52850(*(uint32_u *)v2);
    *(uint8_t *)(v5 + 1440) = 0;
    v7 = v5 + 248;
    if (*(uint8_t *)v7 != 0) {
        *(uint8_t *)v7 = 0;
    }
    v8 = v5 + 272;
    if (*(uint8_t *)v8 != 0) {
        *(uint8_t *)v8 = 0;
    }
    sub_141a99000(a1, a2);
    sub_141a98f70(v6);
    *(uint64_u *)(v5 + 1308) = 0;
    v9 = v5 + 176;
    if (*(uint32_u *)v9 != 0) {
        *(uint32_u *)v9 = 0;
    }
    *(uint32_u *)(v5 + 1360) = a3;
    *(uint8_t *)(v5 + 1449) = 0;
    *(uint8_t *)(v5 + 1456) = 0;
    *(uint128_t *)(v5 + 1168) = 0;
    *(uint32_u *)(v5 + 1420) = 0;
    *(uint32_u *)(v5 + 1443) = 0;
    *(uint8_t *)(v5 + 1447) = 0;
    v10 = v5 + 1376;
    v11 = *(ptr_u *)v10;
    v12 = v5 + 1372;
    v13 = *(uint32_u *)v12;
    if (v13 != 0) {
        v14 = (uint64_t)v13 << 6;
        v15 = 0;
        do {
            v16 = v11 + v15;
            *(uint32_u *)(v16 + 44) = 0;
            v17 = v16 + 48;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)(v16 + 40) = 0;
            *(uint64_u *)v17 = 0;
            v15 = v15 + 64;
        } while (v14 != v15);
        v11 = *(ptr_u *)v10;
    }
    *(uint32_u *)v12 = 0;
    if (v11 != NULL) {
        sub_144d9c130(v11);
    }
    *(uint64_u *)v10 = 0;
    *(uint32_u *)(v5 + 1368) = 0;
    *(uint16_u *)(v5 + 1450) = 0;
    *(uint128_u *)(v5 + 1400) = 0;
    *(uint32_u *)(v5 + 1416) = 0;
    sub_141a992b0(v6);
    v19 = v5 + 1388;
    v20 = *(uint32_u *)v19;
    if (v20 != 0) {
        v21 = *(ptr_u *)(v5 + 1392);
        v22 = v20;
        for (;;) {
            if (*(uint64_u *)v21 != 0) {
                v23 = v22 - 1;
                *(uint64_u *)v21 = 0;
                *(uint32_u *)v19 = v23;
                v22 = v23;
            }
            v21 = v21 + 24;
            if (v22 == 0) break;
        }
    }
    sub_141a98f20(v6);
    sub_141a99150(v6);
    sub_145820d40(a1->f0x8_64, a1->f0x1729_8);
    v24 = a1->f0x16d4_32;
    if (v24 != 0) {
        v25 = (void *)a1->f0x16d8_64;
        v26 = v24;
        for (;;) {
            if (*(uint32_u *)v25 != 0) {
                *(uint32_u *)v25 = 0;
                v27 = a1->f0x16d4_32 - 1;
                a1->f0x16d4_32 = v27;
                v26 = v27;
            }
            v25 = v25 + 8;
            if (v26 == 0) break;
        }
    }
    v28 = (struct s_145bf1760_32 *)sub_141a97a70(*(uint32_u *)(v5 + 152));
    if (v28 == NULL) {
        sub_143c99000(a1, a2); return;
    }
    v29 = v5 + 296;
    if (*(uint8_t *)v29 == 0) {
        *(uint8_t *)v29 = 1;
    }
    *(uint16_u *)(v5 + 1452) = 0;
    *(uint8_t *)(v5 + 1454) = 0;
    *(uint32_u *)(v5 + 1304) = 0;
    sub_141503ae0(v6);
    a1->f0x1729_8 = 0;
    sub_141ded110(a1, v28->f0xc_32, v4);
    v30 = v28->f0x4_32;
    if (v30 != 0) {
        v31 = (struct s_1404ae870_0 *)sub_144fdf400(*(uint32_u *)v2);
        if (v31 != NULL) {
            *(uint8_t *)(v5 + 1442) = 1;
            sub_1404ae870(v31, v30, 3); return;
        }
    }
    return;
}

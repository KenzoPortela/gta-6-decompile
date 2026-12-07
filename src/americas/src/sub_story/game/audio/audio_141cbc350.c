#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cbc350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_141cbc4d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141cbc350(struct s_141cbc350_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v6, v7, v15, v16;
    uint32_t v5, v9, v10, v13, v14;
    struct s_141cbc350_32 *v8;
    uint8_t v11;
    struct s_141cbc350_33 *v12;
    uint64_t local_48;

    sub_140004b40(&g_1478b1e78);
    if (a1 == NULL) {
        sub_144d9dab0(&g_1478b1e78); return;
    }
    v1 = *(uint16_u *)&g_1478b2248;
    v2 = *(ptr_u *)&g_1478b2240;
    local_48 = v1;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(v2 + v4);
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) {
                v7 = 0;
            } else {
                v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
                if (v8 == NULL) {
                    v7 = 0;
                } else {
                    v9 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
                    v10 = v8->f0x30_32;
                    v7 = (((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v10) ^ v10)) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64;
                }
            }
            if (v7 == (uint64_t)a1) {
                sub_144d9dab0(&g_1478b1e78); return;
            }
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    v11 = a1->f0x30_8;
    v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
    v13 = (uint32_t)(((uint64_t)a1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    v14 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
    if (v1 == *(uint16_u *)&g_1478b224a) {
        sub_141cbc4d0(&g_1478b2240, (uint64_t)v1 + 16, v1);
        v15 = *(uint16_u *)&g_1478b2248;
        v2 = *(ptr_u *)&g_1478b2240;
        v16 = v15;
    } else {
        v15 = v1;
        v16 = v1;
    }
    *(uint16_u *)&g_1478b2248 = (uint32_t)v15 + 1;
    *(uint32_u *)(v2 + (v16 << 2)) = v14;
    sub_144d9dab0(&g_1478b1e78); return;
}

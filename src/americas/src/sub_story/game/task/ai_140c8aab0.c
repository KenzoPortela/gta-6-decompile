#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c8aab0.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/text/text_140acd510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140c8aab0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1, v14;
    void *v2, *v6, *v9, *v13;
    uint64_t v3, v4, v5, v8, v11, v12;
    uint32_t v7, v10;
    struct s_140a03670_0 *v15;
    uint8_t local_3c[12];

    v1 = *(uint16_u *)&g_149df7a20;
    v2 = *(ptr_u *)&g_149df7a18;
    if (v1 != 0) {
        v3 = v1;
        v4 = (uint64_t)v2;
        do {
            v5 = v3 >> 1;
            v6 = (void *)(v4 + (v5 << 4));
            v7 = *(uint32_u *)v6;
            v3 = v7 >= a1 ? v5 : ~v5 + v3;
            v4 = v7 < a1 ? (uint64_t)v6 + 16 : v4;
        } while ((int64_t)v3 > 0);
        if (v4 != ((uint32_t)v1 << 4) + (uint64_t)v2 && *(uint32_u *)v4 == a1) {
            return;
        }
    }
    sub_140acd510(local_3c);
    *(uint8_t *)&g_149df7a10 = 0;
    *(uint32_u *)local_3c = a2;
    *(uint32_u *)&local_3c[4] = a3;
    if (v1 != *(uint16_u *)&g_149df7a22) {
        v8 = v1;
        v9 = v2;
    } else {
        v10 = (uint64_t)v1 + 16;
        v9 = (void *)sub_144d9c140(4, v10 << 4);
        v11 = (uint32_t)v1 << 4;
        memcpy(v9, v2, v11);
        v12 = v11 + (uint64_t)v9;
        if (v9 != NULL) {
            *(uint32_u *)v12 = 0;
            sub_140acd510(v12 + 4);
        }
        *(uint32_u *)(v12 + 16) = 0;
        sub_140acd510(v12 + 20);
        *(uint32_u *)(v12 + 32) = 0;
        sub_140acd510(v12 + 36);
        *(uint32_u *)(v12 + 48) = 0;
        sub_140acd510(v12 + 52);
        *(uint32_u *)(v12 + 64) = 0;
        sub_140acd510(v12 + 68);
        *(uint32_u *)(v12 + 80) = 0;
        sub_140acd510(v12 + 84);
        *(uint32_u *)(v12 + 96) = 0;
        sub_140acd510(v12 + 100);
        *(uint32_u *)(v12 + 112) = 0;
        sub_140acd510(v12 + 116);
        *(uint32_u *)(v12 + 128) = 0;
        sub_140acd510(v12 + 132);
        *(uint32_u *)(v12 + 144) = 0;
        sub_140acd510(v12 + 148);
        *(uint32_u *)(v12 + 160) = 0;
        sub_140acd510(v12 + 164);
        *(uint32_u *)(v12 + 176) = 0;
        sub_140acd510(v12 + 180);
        *(uint32_u *)(v12 + 192) = 0;
        sub_140acd510(v12 + 196);
        *(uint32_u *)(v12 + 208) = 0;
        sub_140acd510(v12 + 212);
        *(uint32_u *)(v12 + 224) = 0;
        sub_140acd510(v12 + 228);
        *(uint32_u *)(v12 + 240) = 0;
        sub_140acd510(v12 + 244);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        *(uint16_u *)&g_149df7a22 = v10;
        *(ptr_u *)&g_149df7a18 = v9;
        v8 = *(uint16_u *)&g_149df7a20;
    }
    *(uint16_u *)&g_149df7a20 = v8 + 1;
    v13 = v9 + ((uint32_t)(uint16_t)v8 << 4);
    *(uint32_u *)v13 = a1;
    *(uint32_u *)(v13 + 12) = *(uint32_u *)&local_3c[8];
    *(uint64_u *)(v13 + 4) = *(uint64_u *)local_3c;
    if (*(uint8_t *)&g_149df7a10 != 0) {
        return;
    }
    v14 = *(uint16_u *)&g_149df7a20;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_149df7a18;
        sub_140a03670(v15, (void *)v15 + ((uint32_t)v14 << 4), v14);
    }
    *(uint8_t *)&g_149df7a10 = 1;
    return;
}

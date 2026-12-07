#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bba720.h"
#include "americas/src/sub_story/game/peds/peds_1408dcb10.h"
#include "americas/src/sub_story/game/script/script_1429e61c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141bba720(uint64_t a1, uint8_t a2, uint8_t a3)
{
    sub_141bba730(a1, a2, a3); return;
}

void sub_141bba730(uint64_t a1, uint8_t a2, uint8_t a3)
{
    uint16_t v1, v13;
    struct s_141bba730_32 *v2, *v4, *v9;
    uint64_t v3, v5, v7, v8, v11, v12;
    void *v6, *v14;
    uint8_t v10;

    v1 = *(uint16_u *)&g_147bc4f28;
    v2 = *(ptr_u *)&g_147bc4f20;
    if (v1 != 0) {
        v3 = v1;
        v4 = v2;
        do {
            v5 = v3 >> 1;
            v6 = (void *)v4 + ((v5 + (v3 & 0xfffffffffffffffe)) << 3);
            v7 = *(uint64_u *)v6;
            v3 = v7 >= a1 ? v5 : ~v5 + v3;
            v4 = (struct s_141bba730_32 *)(v7 < a1 ? (uint64_t)v6 + 24 : (uint64_t)v4);
        } while ((int64_t)v3 > 0);
        if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 24 && v4->f0x0_64 == a1) {
            v4->f0x8_64 = a1;
            v4->f0x10_8 = a2;
            v4->f0x11_8 = a3;
            return;
        }
        if (v1 > 63) {
            return;
        }
    }
    *(uint8_t *)&g_147bc4f18 = 0;
    if (v1 != *(uint16_u *)&g_147bc4f30) {
        v8 = v1;
        v9 = v2;
        v10 = 0;
    } else {
        v9 = (struct s_141bba730_32 *)sub_144d9c140(8, (((uint64_t)v1 << 3) + 128) * 3);
        v11 = (uint64_t)((uint32_t)v1 << 3) * 3;
        memcpy(v9, v2, v11);
        v12 = v11 + (uint64_t)v9;
        if (v9 != NULL) {
            *(uint16_u *)(v12 + 16) = 0;
            *(uint128_u *)v12 = 0;
        }
        *(uint128_u *)(v12 + 24) = 0;
        *(uint16_u *)(v12 + 40) = 0;
        *(uint128_u *)(v12 + 48) = 0;
        *(uint16_u *)(v12 + 64) = 0;
        *(uint128_u *)(v12 + 72) = 0;
        *(uint16_u *)(v12 + 88) = 0;
        *(uint128_u *)(v12 + 96) = 0;
        *(uint16_u *)(v12 + 112) = 0;
        *(uint128_u *)(v12 + 120) = 0;
        *(uint16_u *)(v12 + 136) = 0;
        *(uint128_u *)(v12 + 144) = 0;
        *(uint16_u *)(v12 + 160) = 0;
        *(uint128_u *)(v12 + 168) = 0;
        *(uint16_u *)(v12 + 184) = 0;
        *(uint128_u *)(v12 + 192) = 0;
        *(uint16_u *)(v12 + 208) = 0;
        *(uint128_u *)(v12 + 216) = 0;
        *(uint16_u *)(v12 + 232) = 0;
        *(uint16_u *)(v12 + 256) = 0;
        *(uint128_u *)(v12 + 240) = 0;
        *(uint128_u *)(v12 + 264) = 0;
        *(uint16_u *)(v12 + 280) = 0;
        *(uint128_u *)(v12 + 288) = 0;
        *(uint16_u *)(v12 + 304) = 0;
        *(uint128_u *)(v12 + 312) = 0;
        *(uint16_u *)(v12 + 328) = 0;
        *(uint128_u *)(v12 + 336) = 0;
        *(uint16_u *)(v12 + 352) = 0;
        *(uint128_u *)(v12 + 360) = 0;
        *(uint16_u *)(v12 + 376) = 0;
        if (v2 == NULL) {
        } else {
            sub_144d9c130(v2);
        }
        v8 = *(uint16_u *)&g_147bc4f28;
        v10 = *(uint8_t *)&g_147bc4f18;
        *(uint16_u *)&g_147bc4f30 = v1 + 16;
        *(ptr_u *)&g_147bc4f20 = v9;
    }
    v13 = v8 + 1;
    *(uint16_u *)&g_147bc4f28 = v13;
    v14 = (void *)v9 + (uint64_t)(uint16_t)v8 * 24;
    *(uint64_u *)v14 = a1;
    *(uint64_u *)(v14 + 8) = a1;
    *(uint8_t *)(v14 + 16) = a2;
    *(uint8_t *)(v14 + 17) = a3;
    if ((v10 & 1) != 0) {
        return;
    }
    if (v13 != 0) {
        sub_1429e61c0(v9, (void *)v9 + (uint64_t)v13 * 24, v13);
    }
    *(uint8_t *)&g_147bc4f18 = 1;
    return;
}

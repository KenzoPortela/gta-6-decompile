#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1428473b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1428473b0(void *a1, uint64_t a2, uint32_t a3)
{
    uint8_t local_10[12];

    *(uint64_u *)local_10 = a2;
    *(uint32_u *)&local_10[8] = a3;
    sub_1428473e0(a1 + 248, local_10);
    return;
}

void sub_1428473e0(struct s_1428473e0_0 *a1, struct s_1428473e0_1 *a2)
{
    uint16_t v1;
    struct s_142845f40_0 *v2, *v4;
    uint64_t v3, v6, v7;
    uint32_t v5;

    v2 = (struct s_142845f40_0 *)a1->f0x0_64;
    v1 = a1->f0x8_16;
    if ((uint8_t)sub_142845f40(v2, v1, a2->f0x0_64, a2->f0x8_32, 1) != 0) {
        return;
    }
    if (__builtin_expect(!!(v1 != a1->f0xa_16), 0)) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint32_t)v1 + 16;
        v4 = (struct s_142845f40_0 *)sub_144d9c140(8, v5 << 4);
        v6 = (uint32_t)v1 << 4;
        memcpy(v4, v2, v6);
        v7 = v6 + (uint64_t)v4;
        if (v4 != NULL) {
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(v7 + 8) = 0;
        }
        *(uint64_u *)(v7 + 16) = 0;
        *(uint32_u *)(v7 + 24) = 0;
        *(uint64_u *)(v7 + 32) = 0;
        *(uint32_u *)(v7 + 40) = 0;
        *(uint64_u *)(v7 + 48) = 0;
        *(uint32_u *)(v7 + 56) = 0;
        *(uint64_u *)(v7 + 64) = 0;
        *(uint32_u *)(v7 + 72) = 0;
        *(uint64_u *)(v7 + 80) = 0;
        *(uint32_u *)(v7 + 88) = 0;
        *(uint64_u *)(v7 + 96) = 0;
        *(uint32_u *)(v7 + 104) = 0;
        *(uint64_u *)(v7 + 112) = 0;
        *(uint32_u *)(v7 + 120) = 0;
        *(uint64_u *)(v7 + 128) = 0;
        *(uint32_u *)(v7 + 136) = 0;
        *(uint64_u *)(v7 + 144) = 0;
        *(uint32_u *)(v7 + 152) = 0;
        *(uint64_u *)(v7 + 160) = 0;
        *(uint32_u *)(v7 + 168) = 0;
        *(uint64_u *)(v7 + 176) = 0;
        *(uint32_u *)(v7 + 184) = 0;
        *(uint64_u *)(v7 + 192) = 0;
        *(uint32_u *)(v7 + 200) = 0;
        *(uint64_u *)(v7 + 208) = 0;
        *(uint32_u *)(v7 + 216) = 0;
        *(uint64_u *)(v7 + 224) = 0;
        *(uint32_u *)(v7 + 232) = 0;
        *(uint64_u *)(v7 + 240) = 0;
        *(uint32_u *)(v7 + 248) = 0;
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0xa_16 = v5;
        a1->f0x0_64 = (uint64_t)v4;
        v3 = a1->f0x8_16;
    }
    a1->f0x8_16 = v3 + 1;
    *(uint128_u *)((void *)v4 + ((uint32_t)(uint16_t)v3 << 4)) = *(uint128_u *)a2;
    return;
}

void sub_142847560(void *a1, uint64_t a2, uint32_t a3)
{
    sub_142847570(a1 + 248, a2, a3); return;
}

void sub_142847570(struct s_142847570_0 *a1, uint64_t a2, uint32_t a3)
{
    uint16_t v1, v7;
    void *v2, *v5;
    uint64_t v3, v4, v9;
    int32_t v6, v8, v10;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 16;
    v4 = 0;
    for (;;) {
        v5 = v2 + v3;
        if (*(uint64_u *)(v5 - 16) == a2 && *(uint32_u *)(v5 - 8) == a3) break;
        v4 = v4 + 1;
        if (v1 == v4) {
            return;
        }
        v3 = v3 + 16;
    }
    v6 = (uint32_t)v1 - 1;
    if (v6 <= (uint16_t)v4) {
        v7 = v6;
    } else {
        do {
            v8 = (uint32_t)v4 + 1;
            v9 = a1->f0x0_64 + v3;
            *(uint128_u *)(v9 - 16) = *(uint128_u *)v9;
            v10 = (uint32_t)a1->f0x8_16 - 1;
            v4 = (uint32_t)v8;
            v3 = v3 + 16;
        } while (v10 > v8);
        v7 = v10;
    }
    a1->f0x8_16 = v7;
    return;
}

void sub_1428475e0(void *a1, uint64_t a2, uint32_t a3)
{
    uint8_t local_10[12];

    *(uint64_u *)local_10 = a2;
    *(uint32_u *)&local_10[8] = a3;
    sub_1428473e0(a1 + 264, local_10);
    return;
}

void sub_142847610(void *a1, uint64_t a2, uint32_t a3)
{
    sub_142847570(a1 + 264, a2, a3); return;
}

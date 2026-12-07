#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457b78b0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_1416e8870.h"
#include "americas/src/sub_story/game/network/network_1416e8a20.h"
#include "americas/src/sub_story/game/network/network_1416e8c90.h"
#include "americas/src/sub_story/game/network/network_1416e8fa0.h"
#include "americas/src/sub_story/game/network/network_141a95a60.h"
#include "americas/src/sub_story/game/network/network_141a95ac0.h"
#include "americas/src/sub_story/game/peds/peds_1427cc380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1457b78b0(struct s_1457b78b0_0 *a1)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4, v6;

    if ((void *)a1 == &g_14a9d7688) {
        return;
    }
    if (*(uint16_u *)&g_14a9d7690 != a1->f0x8_16) {
        sub_141a95a60(*(uint64_u *)&g_14a9d7688, *(uint16_u *)&g_14a9d7692);
    }
    sub_1416e8fa0(a1);
    sub_1457b79b0((void *)a1 + 16);
    v1 = (void *)a1 + 32;
    if (*(uint16_u *)&g_14a9d76b0 != a1->f0x28_16 && *(uint16_u *)&g_14a9d76b2 != 0) {
        v2 = *(uint64_u *)&g_14a9d76a8;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_1416e8a20(v1);
    v3 = (void *)a1 + 48;
    if (*(uint16_u *)&g_14a9d76c0 != a1->f0x38_16 && *(uint16_u *)&g_14a9d76c2 != 0) {
        v4 = *(uint64_u *)&g_14a9d76b8;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    sub_1416e8870(v3);
    v5 = (void *)a1 + 64;
    if (*(uint16_u *)&g_14a9d76d0 != a1->f0x48_16 && *(uint16_u *)&g_14a9d76d2 != 0) {
        v6 = *(uint64_u *)&g_14a9d76c8;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    sub_1457b7a10(v5); return;
}

void sub_1457b79b0(struct s_1457b79b0_0 *a1)
{
    uint16_t v1;

    if ((void *)a1 == &g_14a9d7698) {
        return;
    }
    if (*(uint16_u *)&g_14a9d76a0 != a1->f0x8_16) {
        v1 = *(uint16_u *)&g_14a9d76a2;
        if (v1 != 0) {
            sub_141a95ac0(*(uint64_u *)&g_14a9d7698, v1);
        }
    }
    sub_1416e8c90(a1); return;
}

void sub_1457b7a10(struct s_1457b7a10_0 *a1)
{
    uint16_t v1, v2, v4;
    uint64_t v3, v7;
    void *v5, *v6, *v8, *v9;

    v1 = *(uint16_u *)&g_14a9d76d0;
    v2 = a1->f0x8_16;
    if (v1 != v2) {
        *(uint16_u *)&g_14a9d76d0 = v2;
        *(uint16_u *)&g_14a9d76d2 = v2;
        if (v2 == 0) {
            *(uint64_u *)&g_14a9d76c8 = 0;
            return;
        }
        v3 = sub_1427cd9f0(v2);
        *(uint64_u *)&g_14a9d76c8 = v3;
        v4 = *(uint16_u *)&g_14a9d76d0;
    } else {
        v4 = v1;
        v3 = *(uint64_u *)&g_14a9d76c8;
    }
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a1->f0x0_64;
    v6 = v5 + (uint64_t)v4 * 24;
    v7 = 0;
    for (;;) {
        v8 = v5 + v7;
        v9 = (void *)(v3 + v7);
        *(uint32_u *)v9 = *(uint32_u *)v8;
        *(uint64_u *)(v9 + 8) = *(uint64_u *)(v8 + 8);
        *(uint8_t *)(v9 + 16) = *(uint8_t *)(v8 + 16);
        *(uint8_t *)(v9 + 17) = *(uint8_t *)(v8 + 17);
        v7 = v7 + 24;
        if ((uint64_t)v8 + 24 == (uint64_t)v6) {
            return;
        }
    }
}

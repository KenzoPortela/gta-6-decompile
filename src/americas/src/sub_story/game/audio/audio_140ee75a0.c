#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140ee75a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/text/text_140343b00.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee7830.h"
#include "americas/src/sub_story/game/audio/audio_14439dcf0.h"
#include "americas/src/sub_story/game/audio/audio_14439dea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/streaming/streaming_145721580.h"

struct s_140ee7700_0 *sub_140ee75a0(struct s_140ee7700_1 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    struct s_140ee75a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140ee7700_0 *v10;

    v1 = *(ptr_u *)&g_149ab13a0;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_140ee7700(v10, a1, a2, a3, a4);
            sub_140ee7660(v10);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_140ee7660(void *a1)
{
    uint64_t v1, v3, v5, v6, v7;
    uint32_t v2, v4;
    struct s_140ee7660_32 *v8;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint64_u *)a1;
    v2 = *(uint32_u *)&g_149ab13d0;
    if (v2 == 0) {
        sub_145721580();
        v3 = *(uint32_u *)&g_149ab13d0;
    } else {
        v3 = v2;
    }
    v4 = *(uint32_u *)&g_149ab13d8 + 1;
    *(uint32_u *)&g_149ab13d8 = v4;
    if (v4 == (uint32_t)v3 && *(uint8_t *)&g_149ab13df != 0) {
        v5 = sub_1400f6200(v3);
        sub_14439dea0((uint32_t)v5);
        v3 = *(uint32_u *)&g_149ab13d0;
    }
    v6 = *(uint64_u *)&g_149ab13c8 + ((v1 % (uint32_t)v3) << 3);
    v7 = *(uint64_u *)v6;
    v8 = (struct s_140ee7660_32 *)sub_144f97130(24);
    if (v8 != NULL) {
        v8->f0x0_64 = v1;
        v8->f0x8_64 = (uint64_t)a1;
        v8->f0x10_64 = v7;
    }
    *(ptr_u *)v6 = v8;
    return;
}

struct s_140ee7700_0 *sub_140ee7700(struct s_140ee7700_0 *a1, struct s_140ee7700_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5;
    uint64_t local_28;

    v1 = a5;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = a2->f0x0_32;
    a1->f0x58_64 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    a1->f0x60_64 = a3;
    a1->f0x68_8 = a4;
    a1->f0x69_8 = v1;
    a1->f0x6a_8 = 0;
    sub_140ee77c0(a1, &local_28);
    a1->f0x0_64 = local_28;
    a1->f0x54_32 = 0;
    a1->f0x40_32 = 0xffffffff;
    a1->f0x44_32 = 0xffffffff;
    a1->f0x48_32 = 0xffffffff;
    a1->f0x4c_32 = 0xffffffff;
    a1->f0x50_32 = 0xffffffff;
    v2 = a2->f0x5c_32;
    if (v2 == 0) {
        return a1;
    }
    v3 = (void *)a2->f0x60_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 != NULL) {
            VCALL(v6, 4)(v6, a1);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return a1;
}

void sub_140ee77c0(struct s_140ee77c0_0 *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2;
    struct s_140ee77c0_32 *v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x68_8;
    if (v1 == 4) {
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 4;
        v3 = (struct s_140ee77c0_32 *)sub_14439dcf0(a1->f0x60_64, 4);
        if (v3 != NULL) {
            *(uint64_u *)a2 = v3->f0x10_64;
            return;
        }
    } else {
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | v1;
    }
    sub_140ee7830(&local_28, v2, a1->f0x69_8);
    local_38 = local_28;
    sub_145335670(&local_38, a2);
    return;
}

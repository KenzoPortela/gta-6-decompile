#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1410c1730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_140632430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/task/ai_143428490.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/network/network_145348500.h"

uint64_t sub_1410c1730(void)
{
    struct s_1410c1730_32 *v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;

    v1 = *(ptr_u *)&g_149c34f80;
    if (v1 != NULL && *(uint8_t *)&g_149c377f8 == 1) {
        v2 = sub_14526f780(v1->f0x9c_32);
        v3 = *(uint32_u *)&g_149c3773c;
        v4 = (void *)(v2 + 6304);
        sub_1410c1840((uint8_t)((v3 >> 10) & 1), (uint8_t)v3 >> 7);
        sub_1410c17a0();
        v1 = (struct s_1410c1730_32 *)sub_1410c18f0(v4);
    }
    *(uint64_u *)&g_149c34f80 = 0;
    return (uint64_t)v1;
}

void sub_1410c17a0(void)
{
    uint32_t v1;
    uint8_t v2;
    struct s_1410c17a0_32 *v3;
    uint64_t v4, v9;
    void *v5, *v6;
    struct s_1410c17a0_33 *v7;
    struct s_1410c17a0_34 *v8;

    v1 = *(uint32_u *)&g_149c377a0;
    if (v1 == -1) {
        return;
    }
    v2 = *(uint8_t *)&g_149c3779c;
    *(uint32_u *)&g_149c377e8 = v1;
    if (v2 != 1) {
        *(uint32_u *)&g_149c377f0 = *(uint32_u *)&g_149c377a4;
        return;
    }
    v3 = *(ptr_u *)&g_149c35060;
    v4 = (uint16_t)v1;
    v5 = (void *)v3->f0x7918_64;
    if (v5 == NULL) {
        v6 = (void *)(v4 * 272 + v3->f0x7920_64);
    } else {
        v6 = v5 + ((uint32_t)(v4 * 9) << 5);
    }
    v7 = (struct s_1410c17a0_33 *)sub_1408474e0(v6);
    if (v7 == NULL) {
        *(uint32_u *)&g_149c377f0 = *(uint32_u *)&g_149c377a4;
        return;
    }
    v8 = (struct s_1410c17a0_34 *)v7->f0x110_64;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = sub_1451c6b80(v8->f0x0_64, v8->f0x10_32);
    }
    *(uint64_u *)&g_149c377e0 = v9;
    *(uint32_u *)&g_149c377f0 = *(uint32_u *)&g_149c377a4;
    return;
}

void sub_1410c1840(uint8_t a1, uint8_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    uint128_t v4;
    uint32_t v5, v6;
    uint8_t v7;

    v1 = *(uint32_u *)&g_149c377d8;
    if (v1 < 1) {
        return;
    }
    v2 = ((int64_t)v1 << 2) + ((int64_t)v1 << 3);
    v3 = 0;
    v4 = *(uint32_u *)&g_149c377a4;
    do {
        v5 = *(uint32_u *)(g_149c377b0 + v3);
        if ((uint32_t)sub_145348500(v5, v4, a1, a2) != 1) {
            v6 = *(uint32_u *)(g_149c377ac + v3);
            v7 = *(uint8_t *)(g_149c377a8 + v3);
            *(uint32_u *)&g_149c377a4 = v5;
            *(uint32_u *)&g_149c377a0 = v6;
            *(uint8_t *)&g_149c3779c = v7;
            v4 = v5;
        }
        v3 = v3 + 12;
    } while (v2 != v3);
    return;
}

uint64_t sub_1410c18f0(struct s_1410c18f0_0 *a1)
{
    void *v1;
    uint64_t v2, v7;
    uint32_t v3, v5, v6;
    struct s_1410c18f0_32 *v4;
    uint64_t local_30;
    uint8_t local_28[32];

    a1->f0x160_64 = *(uint64_u *)&g_149c377f0;
    v1 = (void *)a1 + 336;
    *(uint128_u *)v1 = *(uint128_u *)&g_149c377e0;
    a1->f0x15c_32 = *(uint32_u *)&g_149c374e0;
    v2 = a1->f0x80_64;
    if (v2 != 0) {
        v2 = ((fn_t)v2)((void *)a1 + 48, v1);
    }
    a1->f0x171_8 = 0;
    if (a1->f0x158_32 != -1) {
        a1->f0x172_8 = 0;
    }
    v3 = a1->f0x98_32;
    if (v3 == 0x1ffff) {
        return v2;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        v2 = v5;
    } else {
        v7 = v4->f0x0_64;
        if (v7 == 0 || a1->f0x16c_32 != 1) {
            v2 = v5;
        } else {
            local_30 = v7 + v5 * v4->f0x8_32;
            *(ptr_u *)local_28 = &local_30;
            *(ptr_u *)&local_28[8] = (void *)sub_143428490;
            *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            v2 = sub_1402e5b80(4, local_28);
        }
    }
    return v2;
}

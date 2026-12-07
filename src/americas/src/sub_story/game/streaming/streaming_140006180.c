#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141f675f0.h"
#include "americas/src/sub_story/game/audio/audio_144daa210.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f340.h"
#include "americas/src/sub_story/game/audio/audio_1455aa340.h"
#include "americas/src/sub_story/game/audio/audio_1455aa3b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140006180(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v7, v9, v11, v12;
    struct s_144e7f370_0 *v3;
    uint8_t v5;
    bool v8, v13;
    uint32_t v10;

    v1 = (uint32_t)a2;
    if (*(int32_u *)&g_1471c1398 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1471c1398);
        if (*(uint32_u *)&g_1471c1398 != -1) {
            v2 = __clobbered_rdx;
        } else {
            sub_141f675f0();
            *(ptr_u *)&g_1471c1390 = (void *)&g_1471c0f10;
            sub_1455db934(&g_1471c1398);
            v2 = __clobbered_rdx;
        }
    } else {
        v2 = a2;
    }
    v3 = *(ptr_u *)&g_1471c1390;
    *(ptr_u *)&g_1471be5c8 = v3;
    v4 = *(uint64_u *)a3;
    if (((uint8_t)~(uint32_t)v4 & 0x7f) != 0) {
        v5 = (uint8_t)v4 & 0x7f;
        v6 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | v5;
        if ((uint8_t)sub_1455aa3b0(v3, v5) == 0) {
            *(uint64_u *)a3 = *(uint64_u *)a1;
            return 0;
        }
        v7 = atomic_cas64((uint64_t)a1, v4, v4 - (v1 << 32));
        v8 = v4 == v7;
        v9 = v8 ? v4 : v7;
        if (v4 == v9) {
            sub_144e7f340(v3, v6, (uint32_t)v1);
            return 1;
        }
    } else {
        v10 = (uint32_t)v4 & 0x7fffff80;
        v11 = sub_1455aa340(v3, v2);
        v6 = (uint32_t)v11;
        v12 = atomic_cas64((uint64_t)a1, v4, ((uint8_t)v11 & 0x7f) | (((uint64_t)((uint32_t)(v4 >> 32) - (uint32_t)a2) << 32) | v10));
        v13 = v4 == v12;
        v9 = v13 ? v4 : v12;
        if (v4 == v9) {
            v1 = (uint32_t)a2 - (uint32_t)(v4 >> 32);
            sub_144e7f340(v3, v6, (uint32_t)v1);
            return 1;
        }
    }
    sub_144e7f370(v3, v6);
    *(uint64_u *)a3 = v9;
    return 0;
}

int8_t sub_1400062d0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3, v6, v8, v9;
    void *v2;
    uint8_t v4;
    uint32_t v5;
    bool v7, v10;

    v1 = a2;
    if (*(int32_u *)&g_1471c1398 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1471c1398);
        if (*(uint32_u *)&g_1471c1398 == -1) {
            sub_141f675f0();
            *(ptr_u *)&g_1471c1390 = (void *)&g_1471c0f10;
            sub_1455db934(&g_1471c1398);
        }
    }
    v2 = *(ptr_u *)&g_1471c1390;
    *(ptr_u *)&g_1471be5c8 = v2;
    v3 = *(uint64_u *)a3;
    v4 = -(int32_t)((~(uint32_t)v3 & 0x7f) == 0) | ((uint8_t)v3 & 0x7f);
    v5 = -(uint32_t)(v3 >> 32);
    if (v5 <= a2) {
        v6 = atomic_cas64((uint64_t)a1, v3, ((uint64_t)((uint32_t)(v3 >> 32) + a2) << 32) + ((uint32_t)v3 & 0x7fffff80) + 127);
        v7 = v3 == v6;
        v8 = v7 ? v3 : v6;
        if (v3 != v8) {
            *(uint64_u *)a3 = v8;
            return 0;
        }
        v1 = v5;
    } else {
        v9 = atomic_cas64((uint64_t)a1, v3, (v1 << 32) + v3);
        v10 = v3 == v9;
        v8 = v10 ? v3 : v9;
        if (v3 != v8) {
            *(uint64_u *)a3 = v8;
            return 0;
        }
    }
    sub_144daa210(v2, v4, v1);
    return 1;
}

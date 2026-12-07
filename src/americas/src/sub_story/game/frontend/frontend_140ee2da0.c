#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee2da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dbdf0.h"
#include "americas/src/sub_story/game/camera/camera_140a53090.h"
#include "americas/src/sub_story/game/network/network_1416446b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420687d0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void sub_140ee2da0(struct s_140ee2da0_0 *a1)
{
    struct s_140ee2da0_32 *v1;

    v1 = (struct s_140ee2da0_32 *)sub_144f12500(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_140ee2dd0(v1->f0x8_64, v1->f0x30_64); return;
}

void sub_140ee2dd0(uint64_t a1, void *a2)
{
    struct s_140ee2e20_0 *v1;

    v1 = (struct s_140ee2e20_0 *)sub_1450bcca0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    sub_140ee2e20(v1, sub_144f124c0(a2, 0) + 600); return;
}

void sub_140ee2e20(struct s_140ee2e20_0 *a1, struct s_1403dbe00_0 *a2)
{
    void *v1;
    uint128_t v2, v4, v6, v8, v10;
    uint64_t v3, v5, v7, v9, v11;
    uint64_t local_110;
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    if (a1->f0x4e8_32 == -1) {
        v1 = (void *)a1 + 1240;
        sub_140a53120(a2, 5);
        local_110 = (uint64_t)sub_1416446b0;
        sub_144dd57c0(local_108, a1, 0, &local_110, 8);
        *(ptr_u *)&local_108[24] = (void *)sub_1403b4dc0;
        v2 = *(uint128_u *)local_108;
        v3 = *(uint64_u *)&local_108[16];
        *(uint64_u *)&local_68[24] = *(uint64_u *)&local_108[24];
        *(uint64_u *)&local_68[16] = v3;
        *(uint128_u *)local_68 = v2;
        sub_1403dbe00(a2, v1, 0x39aba7ca, local_68, 1, 0);
        local_110 = (uint64_t)sub_1403bf580;
        sub_144dd57c0(local_108, a1, 0, &local_110, 8);
        *(ptr_u *)&local_108[24] = (void *)sub_1403b4dc0;
        v4 = *(uint128_u *)local_108;
        v5 = *(uint64_u *)&local_108[16];
        *(uint64_u *)&local_88[24] = *(uint64_u *)&local_108[24];
        *(uint64_u *)&local_88[16] = v5;
        *(uint128_u *)local_88 = v4;
        sub_1403dbe00(a2, v1, 0x511e56c2, local_88, 1, 1);
        local_110 = (uint64_t)sub_1420687d0;
        sub_144dd57c0(local_108, a1, 0, &local_110, 8);
        *(ptr_u *)&local_108[24] = (void *)sub_1403b4dc0;
        v6 = *(uint128_u *)local_108;
        v7 = *(uint64_u *)&local_108[16];
        *(uint64_u *)&local_a8[24] = *(uint64_u *)&local_108[24];
        *(uint64_u *)&local_a8[16] = v7;
        *(uint128_u *)local_a8 = v6;
        sub_1403dbe00(a2, v1, 0x819c99d4, local_a8, 1, 0);
        local_110 = (uint64_t)sub_1403b76a0;
        sub_144dd57c0(local_108, a1, 0, &local_110, 8);
        *(ptr_u *)&local_108[24] = (void *)sub_1403b4dc0;
        v8 = *(uint128_u *)local_108;
        v9 = *(uint64_u *)&local_108[16];
        *(uint64_u *)&local_c8[24] = *(uint64_u *)&local_108[24];
        *(uint64_u *)&local_c8[16] = v9;
        *(uint128_u *)local_c8 = v8;
        sub_1403dbe00(a2, v1, 0xabda7d3e, local_c8, 1, 0);
        local_110 = (uint64_t)sub_1403b7070;
        sub_144dd57c0(local_108, a1, 0, &local_110, 8);
        *(ptr_u *)&local_108[24] = (void *)sub_1403b4dc0;
        v10 = *(uint128_u *)local_108;
        v11 = *(uint64_u *)&local_108[16];
        *(uint64_u *)&local_e8[24] = *(uint64_u *)&local_108[24];
        *(uint64_u *)&local_e8[16] = v11;
        *(uint128_u *)local_e8 = v10;
        sub_1403dbe00(a2, v1, 0x622421c8, local_e8, 1, 0);
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404dcf60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dd0a0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd120.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa56b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void sub_1404dcf60(struct s_1404dcf60_0 *a1)
{
    struct s_1404dcf60_32 *v1;
    void *v2;
    struct s_140aa59f0_0 *v3;
    uint64_t v4, v5, v6, v7;
    uint32_t local_f8;
    uint8_t local_f4[4];
    uint8_t local_f0[15];
    uint8_t local_e1[41];
    uint8_t local_b8[15];
    uint8_t local_a9[41];
    uint8_t local_80[15];
    uint8_t local_71[89];

    v1 = (struct s_1404dcf60_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_1404dd120(a1);
    v3 = (struct s_140aa59f0_0 *)sub_144e59150(*(uint32_u *)(v2 + 156));
    if ((uint8_t)sub_1404dd0a0(v1) == 0) {
        return;
    }
    sub_140aa59f0(v3, &local_f8);
    if ((uint8_t)sub_1404dd080(v1->f0x10_64) == 0) {
        return;
    }
    v4 = local_f8;
    *(uint64_u *)&local_a9[33] = 0;
    *(uint64_u *)&local_e1[33] = 0;
    *(uint128_u *)&local_e1[17] = 0;
    *(uint64_u *)&local_71[81] = 0;
    *(uint128_u *)&local_a9[17] = 0;
    *(uint128_u *)&local_71[65] = 0;
    sub_1404dd290(local_f4, v2, v4, 0x66532dd, 0, 0, local_80, local_f0, local_b8);
    v5 = *(uint64_u *)&local_71[81];
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_71 & 0xfffffffffffffff0);
    }
    v6 = *(uint64_u *)&local_e1[33];
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_e1 & 0xfffffffffffffff0);
    }
    v7 = *(uint64_u *)&local_a9[33];
    if (v7 != 0) {
        ((fn_t)v7)((uint64_t)local_a9 & 0xfffffffffffffff0);
    }
    return;
}

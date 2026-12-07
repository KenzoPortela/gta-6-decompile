#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1444846b0.h"
#include "americas/src/sub_story/game/control/control_140bbed00.h"
#include "americas/src/sub_story/game/network/network_1418101b0.h"
#include "americas/src/sub_story/game/network/network_141a2e900.h"
#include "americas/src/sub_story/game/audio/audio_14513b940.h"

int32_t sub_1444846b0(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v4;
    struct s_141a2e970_0 *v2;
    void *v3;
    uint128_t v5;
    uint64_t v6, v7, v8;
    uint32_t local_140;
    uint32_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint8_t local_11c[4];
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c8[20];

    v1 = a7;
    v2 = (struct s_141a2e970_0 *)a6;
    v3 = (void *)a5;
    local_120 = 0xffffffff;
    if (v2 != NULL) {
        sub_140bbed00(local_c8);
        sub_141a2e970(v2, local_c8);
        v4 = *(uint32_u *)&local_c8[16];
        local_118 = *(uint128_t *)local_c8;
        if ((uint8_t)sub_14513b940(&local_118, v4) != 0) {
            local_d8 = *(uint128_t *)a2;
            v5 = *(uint128_t *)a1;
            local_130 = (uint64_t)&local_120;
            local_128 = (uint64_t)local_c8;
            local_138 = v1 | 0x300;
            local_140 = a3;
            v6 = (uint64_t)local_11c;
            v7 = (uint64_t)local_e8;
            v8 = (uint64_t)&local_d8;
            goto L_b4;
        }
    }
    local_f8 = *(uint128_t *)a2;
    v5 = *(uint128_t *)a1;
    local_130 = (uint64_t)&local_120;
    local_138 = v1 | 0x300;
    local_140 = a3;
    local_128 = 0;
    v6 = (uint64_t)local_11c;
    v7 = (uint64_t)local_108;
    v8 = (uint64_t)&local_f8;
L_b4:
    *(uint128_t *)v7 = v5;
    return sub_1418101b0(v7, v8, a4, v3, v6, local_140, local_138, local_130, local_128);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141ddd560.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1427427b0.h"

void sub_141ddd560(void *a1)
{
    uint64_t v1, v2, v4, v6, v8, v9, v11, v12, v14, v15;
    uint8_t v3, v10;
    void *v5;
    uint128_t v7, v13;
    uint8_t local_108[32];
    uint8_t local_e8[40];
    uint8_t local_c0[44];
    uint8_t local_94[28];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_40[24];

    *(uint64_u *)&local_c0[24] = 0x100b030bfb0abeb9;
    *(uint64_u *)&local_c0[32] = 0x80c141305150dfc;
    *(uint64_u *)&local_e8[16] = 0xedfcf5f0f4e6aca7;
    *(uint64_u *)&local_e8[24] = 0xf707ffee02fdf5fd;
    *(uint64_u *)&local_e8[31] = 0x99c1fcfafe0605f7;
    *(uint32_u *)&local_c0[39] = 0xa7cf0a08;
    *(uint8_t *)&local_e8[39] = 0;
    v1 = strlen(&g_1477e6ea2);
    sub_1401bd1f0(local_e8, &g_1477e6ea2, (uint32_t)v1);
    *(uint8_t *)&local_c0[43] = 1;
    v2 = 0;
    v3 = 107;
    do {
        v4 = (uint64_t)local_108 + v2;
        *(uint8_t *)(v4 + 116) = *(uint8_t *)(v4 + 96) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 19);
    v5 = a1 + 48;
    v6 = strlen(local_94);
    sub_1401bd1f0(&local_78, local_94, (uint32_t)v6);
    v7 = *(uint128_t *)local_e8;
    local_68 = local_78;
    local_78 = 0;
    local_58 = v7;
    *(uint128_t *)local_e8 = 0;
    sub_141ddd780(v5, local_40, &local_68, &local_58);
    sub_1403c9020(&local_58);
    sub_1403c9020(&local_68);
    sub_1403c9020(&local_78);
    sub_1403c9020(local_e8);
    v8 = strlen(&g_1477e6eb1);
    sub_1401bd1f0(local_e8, &g_1477e6eb1, (uint32_t)v8);
    *(uint8_t *)&local_e8[39] = 1;
    v9 = 0;
    v10 = 125;
    do {
        v11 = (uint64_t)local_108 + v9;
        *(uint8_t *)(v11 + 72) = *(uint8_t *)(v11 + 48) + v10;
        v9 = v9 + 1;
        v10 = v10 - 1;
    } while (v9 != 23);
    v12 = strlen(local_c0);
    sub_1401bd1f0(&local_78, local_c0, (uint32_t)v12);
    v13 = *(uint128_t *)local_e8;
    local_68 = local_78;
    local_78 = 0;
    local_58 = v13;
    *(uint128_t *)local_e8 = 0;
    sub_141ddd780(v5, local_40, &local_68, &local_58);
    sub_1403c9020(&local_58);
    sub_1403c9020(&local_68);
    sub_1403c9020(&local_78);
    sub_1403c9020(local_e8);
    if (*(uint8_t *)&local_e8[39] == 1) {
        v14 = 0xffffffffffffffe9;
        do {
            *(uint8_t *)(local_108 + v14 + 95) = 0;
            v14 = v14 + 1;
        } while (v14 != 0);
    }
    if (*(uint8_t *)&local_c0[43] == 1) {
        v15 = 0xffffffffffffffed;
        do {
            *(uint8_t *)(local_108 + v15 + 135) = 0;
            v15 = v15 + 1;
        } while (v15 != 0);
    }
    return;
}

void sub_141ddd780(struct s_142742ba0_0 *a1, struct s_141ddd780_1 *a2, struct s_142742ba0_2 *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;

    sub_142742ba0(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = ((v1 & 0xf) << 5) + ((uint64_t)(v1 >> 4) * 528 + a2->f0x0_64);
        *(uint128_u *)(v2 + 16) = *(uint128_u *)a3;
        *(uint128_u *)a3 = 0;
        *(uint128_u *)(v2 + 32) = *(uint128_u *)a4;
        *(uint128_u *)a4 = 0;
    }
    return;
}

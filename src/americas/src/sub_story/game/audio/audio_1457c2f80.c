#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c2f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b2770.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b32f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bbfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bc490.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bc4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bc550.h"
#include "americas/src/sub_story/game/text/text_1418927b0.h"
#include "americas/src/sub_story/game/network/network_141b2ba60.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_1457c2f80(struct s_1457c2f80_0 *a1, struct s_1457c2f80_1 *a2, struct s_1457c2f80_2 *a3, struct s_1457c2f80_3 *a4, uint32_t a5)
{
    uint32_t v1, v2, v6, v9, v11;
    uint64_t v3, v7, v12;
    struct s_1457c2f80_33 *v4;
    struct s_1457c2f80_35 *v5;
    void *v8;
    bool v10;
    v256_t v13, v14;
    uint32_t local_cc;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    v1 = a5;
    v2 = *(uint32_u *)sub_1413b2eb0(a4);
    sub_1418927b0(a3->f0x18_32, a3->f0x20_64, &local_cc, v2, 0);
    v3 = sub_1413b32f0(a4, v1);
    v4 = *(ptr_u *)(sub_144e25990(a1->f0x9c_32) + 24);
    v5 = *(ptr_u *)(sub_144e25990(a2->f0x9c_32) + 24);
    v6 = *(uint32_u *)v3;
    v7 = sub_1417bc490(sub_144e25940(v4->f0x170_64, v4->f0x1a0_64), v6);
    v8 = (void *)a3->f0x20_64;
    v9 = (uint32_t)sub_1417bc4c0(a3->f0x18_32, v8, local_cc);
    v10 = v9 == -1;
    v11 = *(uint32_u *)*(uint64_u *)((v10 ? 0 : (v10 ? 0 : (uint64_t)(v9 & 0xf) * 112 + ((uint64_t)(v9 >> 4) * 1808 + (uint64_t)v8) + 16) + 16) + 8);
    v12 = sub_1417bc490(sub_144e25940(v5->f0x170_64, v5->f0x1a0_64), v11);
    v13 = *(v256_u *)((void *)a2 + 64);
    *(v256_u *)&local_c8[32] = *(v256_u *)((void *)a2 + 96);
    *(v256_u *)local_c8 = v13;
    if (a3->f0xb5_8 == 0) {
        *(uint64_u *)local_88 = 0x3f800000;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_88[16] = 0x3f80000000000000;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_88[40] = 0x3f800000;
        *(uint128_t *)&local_88[48] = 0;
        if ((uint8_t)sub_141b2ba60(a1, a2, v1, local_88) != 0) {
            v14 = *(v256_u *)local_88;
            *(v256_u *)&local_c8[32] = *(v256_u *)&local_88[32];
            *(v256_u *)local_c8 = v14;
        }
    }
    sub_1417bc550((void *)a4 + ((uint64_t)v1 << 4) + 1528, a1, a2, (uint32_t)v7, (uint32_t)v12, local_c8, a4->f0xd04_32);
    return;
}

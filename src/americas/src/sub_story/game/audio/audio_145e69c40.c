#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e69c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140216b30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_145e69c40(struct class_146655fc0 *a1)
{
    void *v1, *v2, *v3;
    struct s_1408fbca0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    uint64_t local_270;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[280];
    uint64_t local_108;
    uint8_t local_100[57];

    if (a1->f0x4e8_8 != 0) {
        return;
    }
    v1 = (void *)a1->f0x10_64;
    local_270 = (uint64_t)a1 + 688;
    sub_14057a230(local_228);
    *(uint32_u *)&local_228[120] = 0x81e24e66;
    *(uint8_t *)&local_228[181] = 0;
    *(uint16_u *)&local_100[12] = 257;
    v2 = (void *)a1 + 1280;
    v3 = v1 + 64;
    *(uint8_t *)&local_100[56] = 1;
    *(uint8_t *)&local_100[28] = 1;
    *(uint16_u *)&local_228[182] = 0;
    *(uint16_u *)&local_100[23] = 256;
    *(uint8_t *)&local_100[53] = 1;
    *(uint8_t *)&local_228[279] = 1;
    local_238 = u128(0x40a000003f800000, 0x40a0000040a00000);
    local_268 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_268, &local_258);
    local_248 = v_fadd32x4(local_258, u128(0x80000000bf000000, 0x8000000080000000));
    sub_144ea6fe0(v2, &local_248, v3, &local_238);
    sub_140872980(local_100, v2);
    v4 = (struct s_1408fbca0_0 *)local_270;
    a1->f0x4ec_8 = 1;
    sub_1408fbca0(v4, v1, local_228, 0);
    v5 = *(ptr_u *)local_100;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, local_100);
    }
    *(uint64_u *)local_100 = 0;
    v6 = (struct s_1450cb0e0_0 *)local_108;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, &local_108);
    }
    return;
}

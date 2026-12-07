#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143c388d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58180.h"
#include "americas/src/sub_story/game/vfx/vfx_141c581a0.h"
#include "americas/src/sub_story/game/audio/audio_142424700.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_143c388d0(void *a1, uint32_t a2, uint32_t a3, float a4, uint8_t a5, uint8_t a6, uint32_t a7)
{
    uint128_t v1, v5;
    uint32_t v2;
    uint8_t v3, v4;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    uint32_t local_1cc;
    uint128_t local_1c8;
    uint8_t local_1b8[32];
    uint8_t local_198[80];
    uint8_t local_148[28];
    uint8_t local_128[176];

    v1 = *(uint128_t *)a1;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    *(uint32_u *)local_1b8 = a2;
    *(uint128_t *)&local_1b8[16] = v1;
    *(uint128_t *)local_198 = 0;
    *(uint128_u *)&local_198[12] = 0;
    *(uint64_u *)&local_198[28] = 0x3f8000003f800000;
    *(uint32_u *)&local_198[36] = 0;
    *(uint64_u *)&local_198[40] = 0xbf800000bf800000;
    *(uint64_u *)&local_198[48] = 0x100000000;
    *(uint64_u *)&local_198[64] = 0;
    *(uint64_u *)&local_198[72] = 0x3f800000;
    *(uint128_t *)local_148 = 0;
    *(uint32_u *)&local_148[16] = 0;
    *(uint64_u *)&local_148[20] = 0xffffffff;
    ((uint64_t (*)(FD_ANYARGS))sub_141c58180)(local_128,   &v5);
    *(uint32_u *)&local_128[24] = 0xfffcffff;
    *(uint32_u *)&local_128[32] = 0;
    *(uint128_u *)&local_128[36] = v_eq32x4(v5, v5);
    *(v256_u *)&local_128[108] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[88] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[52] = 8;
    *(uint64_u *)&local_128[124] = 0x3f8000003f800000;
    *(uint32_u *)&local_128[132] = 0x3f800000;
    *(uint64_u *)&local_128[144] = 0;
    *(uint8_t *)&local_128[152] = 255;
    *(uint128_u *)&local_128[154] = 0;
    *(uint32_u *)&local_128[172] = 0xffffffff;
    *(float_u *)&local_198[28] = a4;
    *(uint8_t *)&local_198[52] = v4;
    *(uint8_t *)&local_198[53] = v3;
    *(uint32_u *)&local_198[40] = v2;
    *(uint32_u *)&local_148[24] = a3;
    *(uint8_t *)&local_128[167] = 1;
    if (*(uint32_u *)local_1b8 == 26) {
        local_1c8 = *(uint128_t *)a1;
        sub_142425420(&local_1cc, &local_1c8);
        *(uint32_u *)&local_128[24] = local_1cc;
    }
    sub_141c581a0(local_1b8, 1, 6);
    *(uint64_u *)&local_128[52] = 8;
    v6 = *(ptr_u *)local_148;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, local_148);
    }
    *(uint64_u *)local_148 = 0;
    v7 = *(ptr_u *)&local_198[16];
    if (v7 != NULL) {
        sub_1450cb0e0(v7, &local_198[16]);
    }
    *(uint64_u *)&local_198[16] = 0;
    v8 = *(ptr_u *)&local_198[8];
    if (v8 != NULL) {
        sub_1450cb0e0(v8, &local_198[8]);
    }
    *(uint64_u *)&local_198[8] = 0;
    v9 = *(ptr_u *)local_198;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, local_198);
    }
    return;
}

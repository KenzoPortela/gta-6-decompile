#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143c38540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58180.h"
#include "americas/src/sub_story/game/vfx/vfx_141c581a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_143c38540(struct s_143c38540_0 *a1, void *a2, uint32_t a3, float a4, uint8_t a5, uint8_t a6, uint32_t a7)
{
    uint64_t v1, v2;
    struct s_145302dc0_1 *v3;
    uint128_t v4, v8;
    uint32_t v5;
    uint8_t v6, v7;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    uint8_t local_1b8[32];
    uint8_t local_198[80];
    uint8_t local_148[28];
    uint8_t local_128[176];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_1b8 = v1;
    *(uint64_u *)&local_1b8[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_145302dc0_1 *)sub_140350170(local_1b8);
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint128_t *)a2;
    v5 = a7;
    v6 = a6;
    v7 = a5;
    *(uint32_u *)local_1b8 = a3;
    *(uint128_t *)&local_1b8[16] = v4;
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
    ((uint64_t (*)(FD_ANYARGS))sub_141c58180)(local_128,   &v8);
    *(uint32_u *)&local_128[24] = 0xfffcffff;
    *(uint32_u *)&local_128[32] = 0;
    *(uint128_u *)&local_128[36] = v_eq32x4(v8, v8);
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
    sub_145302dc0(&local_198[8], v3);
    *(float_u *)&local_198[28] = a4;
    *(uint8_t *)&local_198[52] = v7;
    *(uint8_t *)&local_198[53] = v6;
    *(uint32_u *)&local_198[40] = v5;
    *(uint8_t *)&local_128[167] = 1;
    sub_141c581a0(local_1b8, 1, 6);
    *(uint64_u *)&local_128[52] = 8;
    v9 = *(ptr_u *)local_148;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, local_148);
    }
    *(uint64_u *)local_148 = 0;
    v10 = *(ptr_u *)&local_198[16];
    if (v10 != NULL) {
        sub_1450cb0e0(v10, &local_198[16]);
    }
    *(uint64_u *)&local_198[16] = 0;
    v11 = *(ptr_u *)&local_198[8];
    if (v11 != NULL) {
        sub_1450cb0e0(v11, &local_198[8]);
    }
    *(uint64_u *)&local_198[8] = 0;
    v12 = *(ptr_u *)local_198;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, local_198);
    }
    return;
}

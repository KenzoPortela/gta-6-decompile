#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5180.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/audio/audio_1411bdee0.h"
#include "americas/src/sub_story/game/audio/audio_1411bf250.h"
#include "americas/src/sub_story/game/audio/audio_1411bf2e0.h"
#include "americas/src/sub_story/game/audio/audio_1411bf390.h"
#include "americas/src/sub_story/game/physics/physics_1414527b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141fb5180(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    v256_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v8;
    uint32_t v9;
    uint16_t v10;
    uint8_t local_528[8];
    uint8_t local_520[736];
    uint64_t local_238;
    uint8_t local_138[198];
    uint8_t local_68[37];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    v1 = *(v256_t *)&g_146164160;
    *(uint128_t *)&local_520[472] = 0;
    *(v256_u *)&local_520[488] = v1;
    v2 = *(v256_t *)&g_146164180;
    *(v256_u *)&local_520[520] = v2;
    *(uint128_t *)&local_520[552] = trunc128_256(v2);
    *(uint128_t *)&local_520[568] = 0;
    *(v256_u *)&local_520[584] = *(v256_t *)&g_14615af80;
    *(v256_u *)&local_520[616] = v256(0x3f800000, 0x0, 0x3f800000, 0x0);
    *(v256_u *)&local_520[648] = *(v256_t *)&g_1461641a0;
    *(v256_u *)&local_520[680] = *(v256_t *)&g_1461641c0;
    *(uint64_u *)&local_520[712] = 0x3f8000003f800000;
    *(uint64_u *)&local_520[720] = 0x3f80000000000000;
    *(uint64_u *)&local_520[728] = 0x3f8000003f800000;
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_138[190] = 0;
    sub_1411bf250(local_138, 0, 10);
    *(uint64_u *)&g_147b9a128 = sub_140b5afd0(local_138, *(uint16_u *)&local_138[128], 0, 0);
    v3 = *(uint16_u *)&local_138[134];
    v4 = v3 * 22;
    v5 = (uint32_t)(v4 + 15) & 0x3ffff0;
    ((void (*)(FD_ANYARGS))__chkstk)(v3 * 5);
    v6 = (uint64_t)local_528 - v5;
    local_238 = v6;
    sub_1411bf390(local_520, local_138, 22, &local_238);
    v7 = (uint64_t)&local_520[480];
    v8 = 0;
    do {
        v9 = *(uint32_u *)v7;
        *(uint64_u *)local_68 = *(uint64_u *)(v7 - 8);
        *(uint32_u *)&local_68[8] = v9;
        *(uint32_u *)&local_68[12] = 0;
        sub_1411bdee0(local_520, (uint32_t)v8, local_68);
        v7 = v7 + 12;
        v8 = v8 + 1;
    } while (v8 != 22);
    v10 = *(uint16_u *)&local_138[134];
    *(uint64_u *)local_68 = v6;
    *(uint64_u *)&local_68[8] = v4;
    *(uint128_u *)&local_68[16] = 0;
    *(uint64_u *)&local_68[29] = 0;
    *(uint8_t *)(v6 - 8) = 0;
    *(uint32_u *)(v6 - 16) = 1;
    *(uint64_u *)&g_147b9a120 = sub_1411bf2e0(22, v10, 0, local_68, __unset(stack_28), __unset(stack_30));
    return;
}

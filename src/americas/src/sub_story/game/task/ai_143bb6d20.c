#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bb6d20.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/audio/audio_14055e3e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/network/network_1414ec7b0.h"
#include "americas/src/sub_story/game/network/network_141666420.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/task/ai_143bb7140.h"
#include "americas/src/sub_story/game/task/ai_143bb7170.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145894c20.h"
#include "americas/src/sub_story/game/audio/audio_1459c20b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a21230.h"
#include "americas/src/sub_story/game/task/ai_145da9b10.h"
#include "americas/src/sub_story/game/network/network_145efa930.h"
#include "americas/src/sub_story/game/task/ai_145efa940.h"
#include "americas/src/sub_story/game/task/ai_145efa950.h"
#include "americas/src/sub_story/game/task/ai_145efa970.h"

uint64_t sub_143bb6d20(uint128_t a1)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14929bbe8 = (void *)sub_145894cf0;
    *(uint128_u *)&g_14929bbd0 = v_eq32x4(a1, a1);
    *(ptr_u *)&g_14abce390 = (void *)&g_14929bbe8;
    *(uint64_u *)&g_14929bbf0 = v1;
    sub_145efa930(&g_14929bc04);
    sub_145efa940(&g_14929bc20);
    *(uint64_u *)&g_14929bc30 = 127;
    *(uint64_u *)&g_14929bc28 = 0xffffffff00000000;
    *(uint32_u *)&g_14929bc38 = 0;
    *(uint32_u *)&g_14929bc44 = 1000;
    sub_145efa950(&g_14929bc48);
    sub_145efa970(&g_14929bc58);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint32_u *)&g_14929bd10 = 0;
    *(uint64_u *)&g_14929bd08 = 0;
    *(uint32_u *)&g_14929bd04 = 256;
    *(ptr_u *)&g_14929bc80 = (void *)sub_145a212f0;
    *(ptr_u *)&g_14929bc90 = (void *)sub_145a21340;
    *(ptr_u *)&g_14929bcb0 = (void *)sub_145a213e0;
    *(ptr_u *)&g_14929bc98 = (void *)&g_14929bc80;
    *(ptr_u *)&g_14929bca0 = (void *)sub_145a21390;
    *(ptr_u *)&g_14929bcc0 = (void *)sub_145a21230;
    *(ptr_u *)&g_14929bcb8 = (void *)&g_14929bca0;
    *(ptr_u *)&g_14929bcd0 = (void *)sub_145da9b10;
    *(ptr_u *)&g_14929bcf0 = (void *)sub_1459c2300;
    *(uint64_u *)&g_14929bc88 = v2;
    *(ptr_u *)&g_14929bcd8 = (void *)&g_14929bcc0;
    *(ptr_u *)&g_14929bce0 = (void *)sub_1459c2370;
    *(ptr_u *)&g_14929bca8 = (void *)&g_14929bc90;
    *(ptr_u *)&g_14929bcf8 = (void *)&g_14929bce0;
    *(ptr_u *)&g_14abce390 = (void *)&g_14929bcf0;
    *(ptr_u *)&g_14929bcc8 = (void *)&g_14929bcb0;
    *(ptr_u *)&g_14929bce8 = (void *)&g_14929bcd0;
    atexit(sub_143bb7140);
    v3 = *(uint8_t *)&g_14abc3b78;
    *(uint32_u *)&g_14929c120 = 0x1ffff;
    *(uint64_u *)&g_14929c124 = 0;
    *(uint16_u *)&g_14929c12c = 0;
    *(uint64_u *)&g_14929c148 = 0;
    *(uint128_u *)&g_14929c138 = 0;
    *(uint32_u *)&g_14929c150 = 0xffffffff;
    if (v3 == 0) {
        *(uint16_u *)&g_14929c154 = 32;
        *(uint16_u *)&g_14929c156 = 0;
        *(uint32_u *)&g_14929c158 = 0;
        *(uint8_t *)&g_14929c15c = 0;
        *(uint128_t *)&g_14929c160 = 0;
        *(uint64_u *)&g_14929c170 = 0;
        *(uint64_u *)&g_14929c178 = 0x20ffffffff;
        *(uint32_u *)&g_14929c180 = 0;
        *(uint8_t *)&g_14929c184 = 0;
        *(uint128_u *)&g_14929c188 = 0;
        *(uint64_u *)&g_14929c198 = 0;
        *(uint64_u *)&g_14929c1a0 = 0x20ffffffff;
        *(uint32_u *)&g_14929c1a8 = 0;
        *(uint8_t *)&g_14929c1ac = 0;
        *(uint128_t *)&g_14929c1b0 = 0;
        *(uint64_u *)&g_14929c1c0 = 0;
        *(uint64_u *)&g_14929c1c8 = 0x20ffffffff;
        *(uint32_u *)&g_14929c1d0 = 0;
        *(uint8_t *)&g_14929c1d4 = 0;
    } else {
        *(uint8_t *)&g_14929c15c = 0;
        *(uint64_u *)&g_14929c154 = 32;
        *(uint128_t *)&g_14929c160 = 0;
        *(uint64_u *)&g_14929c170 = 0;
        *(uint64_u *)&g_14929c178 = 0x20ffffffff;
        *(uint32_u *)&g_14929c180 = 0;
        *(uint8_t *)&g_14929c184 = 0;
        *(uint128_u *)&g_14929c188 = 0;
        *(uint64_u *)&g_14929c198 = 0;
        *(uint64_u *)&g_14929c1a0 = 0x20ffffffff;
        *(uint32_u *)&g_14929c1a8 = 0;
        *(uint8_t *)&g_14929c1ac = 0;
        *(uint128_t *)&g_14929c1b0 = 0;
        *(uint64_u *)&g_14929c1c0 = 0;
        *(uint32_u *)&g_14929c1c8 = 0xffffffff;
        *(uint16_u *)&g_14929c1ce = 0;
        *(uint32_u *)&g_14929c1d0 = 0;
        *(uint8_t *)&g_14929c1d4 = 0;
        *(uint16_u *)&g_14929c1cc = 32;
    }
    *(uint64_u *)&g_14929c1e8 = 0;
    *(uint128_u *)&g_14929c1d8 = 0;
    *(uint64_u *)&g_14929c1f0 = 0x20ffffffff;
    *(uint32_u *)&g_14929c1f8 = 0;
    *(uint8_t *)&g_14929c1fc = 0;
    *(uint64_u *)&g_14929c210 = 0;
    *(uint128_t *)&g_14929c200 = 0;
    *(uint64_u *)&g_14929c218 = 0x20ffffffff;
    *(uint32_u *)&g_14929c220 = 0;
    *(uint8_t *)&g_14929c224 = 0;
    *(uint64_u *)&g_14929c238 = 0;
    *(uint128_u *)&g_14929c228 = 0;
    *(uint64_u *)&g_14929c240 = 0x20ffffffff;
    *(uint32_u *)&g_14929c248 = 0;
    *(uint8_t *)&g_14929c24c = 0;
    *(uint128_t *)&g_14929c250 = 0;
    *(uint64_u *)&g_14929c260 = 0;
    *(uint64_u *)&g_14929c268 = 0x20ffffffff;
    *(uint32_u *)&g_14929c270 = 0;
    *(uint8_t *)&g_14929c274 = 0;
    *(v256_u *)&g_14929c400 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&g_14929c420 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    atexit(sub_143bb7170);
    *(uint64_u *)&g_14929c4f8 = 127;
    *(uint64_u *)&g_14929c4f0 = 0xffffffff00000000;
    *(uint32_u *)&g_14929c500 = 0;
    *(uint32_u *)&g_14929c50c = 1000;
    *(uint64_u *)&g_14929c618 = 127;
    *(uint64_u *)&g_14929c610 = 0xffffffff00000000;
    *(uint32_u *)&g_14929c620 = 0;
    *(uint32_u *)&g_14929c62c = 1000;
    return 0xffffffff00000000;
}

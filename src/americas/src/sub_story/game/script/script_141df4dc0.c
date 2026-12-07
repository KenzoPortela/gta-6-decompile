#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141df4dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_140804940.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/script/script_1409ef0f0.h"
#include "americas/src/sub_story/game/system/system_140a1c290.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd72b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141df4dc0(void *a1, uint8_t a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v6, v7;
    uint32_t v3;
    uint8_t v4;
    void *v8;

    if (*(uint8_t *)&g_1475dedc0 != 1) {
        v1 = 0xffffffffffffffff;
        *(uint64_u *)a1 = v1;
        return v1;
    }
    v1 = *(uint64_u *)&g_1475dedb8;
    v2 = *(uint64_u *)&g_1498f84ac;
    v3 = *(uint32_u *)&g_1498f84b4;
    *(uint64_u *)&g_1475dedb8 = v1 + 1;
    v4 = *(uint8_t *)&g_1475dedc1;
    v5 = ((uint32_t)v1 & 0xf) * 144;
    *(uint64_u *)(g_1475de538 + v5) = 0;
    *(v256_u *)(g_1475de518 + v5) = v256(0, 0, 0, 0);
    *(v256_u *)(g_1475de4f8 + v5) = v256(0, 0, 0, 0);
    *(v256_u *)(g_1475de4d8 + v5) = v256(0, 0, 0, 0);
    v6 = v5 + (uint64_t)g_1475de4b0;
    *(uint64_u *)v6 = v1;
    *(uint64_u *)(g_1475de4b8 + v5) = 0;
    v7 = v5 + (uint64_t)g_1475de4c0;
    *(uint64_u *)v7 = 0xffffffffffffffff;
    *(uint64_u *)(g_1475de4c8 + v5) = v2;
    *(uint32_u *)(g_1475de4d0 + v5) = v3;
    *(uint8_t *)(g_1475de4d4 + v5) = v4;
    if (a2 == 0) {
        *(uint64_u *)&g_146cee300 = 0xffffffffffffffff;
        *(uint64_u *)&g_146cee308 = v1;
    } else {
        *(uint64_u *)&g_146cee300 = v1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a3 = (uint32_t)a3;
            v1 = *(uint64_u *)v6;
        }
        if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
            v8 = (void *)&g_14abce29c;
        } else {
            v8 = *(ptr_u *)&g_14abce2a8;
        }
        *(uint32_u *)v7 = (uint8_t)a3 + *(uint32_u *)v8;
    }
    *(uint64_u *)a1 = v1;
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407e93b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/renderer/renderer_140428180.h"
#include "americas/src/sub_story/game/renderer/FSRCreateMasks.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d9bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dcf00.h"

void *sub_1407e93b0(uint32_t a1)
{
    void *v1;

    if (__builtin_expect(!!(a1 != 6), 0)) {
        if (__builtin_expect(!!(a1 == 7), 0)) {
            sub_1456d9bc0();
            v1 = (void *)&g_147b98e08;
        } else {
            v1 = NULL;
        }
    } else {
        sub_1407e9490();
        v1 = (void *)&g_147b99040;
    }
    return v1;
}

int32_t sub_1407e93f0(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_147b98468 == 0), 0)) {
        if (*(uint32_u *)&g_147b9846c == 0) {
            *(uint32_u *)&g_147b9846c = (uint32_t)sub_1456dcf00();
        }
    }
    v1 = sub_140075140();
    return (uint8_t)v1 != 0 ? 7 - (uint32_t)((*(uint8_t *)&g_147b9846c & 0x40) == 0) : 6;
}

float class_146300bf0::vf10(void *a2, void *a3, int32_t a4, uint32_t a5)
{
    float v1, v2, v3;

    v1 = this->f0x90_f32;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 0.2f), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32)));
    v3 = v2 * (float)(int32_t)a5;
    *(uint32_u *)a2 = f32_to_i32_trunc(v2 * (float)a4);
    *(uint32_u *)a3 = f32_to_i32_trunc(v3);
    return v3;
}

void sub_1407e9490(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_147b993b0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147b993b0);
        if (*(uint32_u *)&g_147b993b0 == -1) {
            sub_1456d9d80();
            atexit(sub_1428f1b90);
            sub_1455db934(&g_147b993b0); return;
        }
    }
    return;
}

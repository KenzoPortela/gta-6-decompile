#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14404d2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406127e0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/audio/audio_14179b460.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/camera/camera_14404d020.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14404d2a0(void)
{
    uint32_t v1, v2;
    uint8_t v3;

    if (__builtin_expect(!!(*(int32_u *)&g_14999e690 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return;
    }
    sub_1455db8cc(&g_14999e690);
    if (*(uint32_u *)&g_14999e690 != -1) {
        return;
    }
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14999e5f0))->ctor(0xdfe9f7b);
    *(ptr_u *)&g_14999e5f0 = (void *)&g_146719cd0;
    *(uint16_u *)&g_14999e620 = 1;
    v1 = *(uint32_u *)&g_14999e5fc;
    if ((*(uint64_u *)&g_14999e610 | *(uint64_u *)&g_14999e600) == 0) {
        v2 = *(uint32_u *)&g_14999e5f8;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_14999e618))(&g_14999e600);
    }
    v3 = (uint8_t)sub_1409d3e70(v2 + v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    *(uint8_t *)&g_14999e620 = v3;
    *(ptr_u *)&g_14999e5f0 = (void *)&g_1465b5a10;
    *(ptr_u *)&g_14999e678 = (void *)sub_1406127e0;
    *(ptr_u *)&g_14999e630 = (void *)sub_14404d020;
    *(ptr_u *)&g_14999e680 = (void *)sub_145220e00;
    *(uint64_u *)&g_14999e688 = 0;
    if (v3 == 0) {
        ((fn_t)*(uint64_u *)&g_14999e630)(0, &g_14999e630, sub_145220e00, sub_1406127e0);
    }
    atexit(sub_14404d3c0);
    sub_1455db934(&g_14999e690); return;
}

uint64_t sub_14404d3c0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_14999e5f0 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_14999e688;
    if (v1 != 0) {
        ((fn_t)v1)(&g_14999e630);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14999e5f0))->dtor();
}

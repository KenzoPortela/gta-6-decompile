#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f34720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_142f34720(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147efbf68 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return *(uint8_t *)&g_147efbf60;
    }
    sub_1455db8cc(&g_147efbf68);
    if (*(uint32_u *)&g_147efbf68 != -1) {
        return *(uint8_t *)&g_147efbf60;
    }
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147efbf30))->ctor(0xce66bab0);
    *(ptr_u *)&g_147efbf30 = (void *)&g_146719cd0;
    *(uint16_u *)&g_147efbf60 = 1;
    v1 = *(uint32_u *)&g_147efbf3c;
    if ((*(uint64_u *)&g_147efbf50 | *(uint64_u *)&g_147efbf40) == 0) {
        v2 = *(uint32_u *)&g_147efbf38;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147efbf58))(&g_147efbf40);
    }
    *(uint8_t *)&g_147efbf60 = (uint8_t)sub_1409d3e70(v2 + v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    atexit(sub_142f347f0);
    sub_1455db934(&g_147efbf68);
    return *(uint8_t *)&g_147efbf60;
}

uint64_t sub_142f347f0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147efbf30))->dtor();
}

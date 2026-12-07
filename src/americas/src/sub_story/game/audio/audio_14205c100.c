#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205c100.h"
#include "americas/src/sub_story/game/control/control_140bbeae0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t sub_14205c100(void)
{
    uint8_t v1;
    uint64_t v2;
    int32_t v3;

    if (__builtin_expect(!!(*(uint16_u *)&g_14a1e8718 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144fd53c0();
        v3 = (uint32_t)v2 - *(uint32_u *)&g_14a1e8720;
        v1 = v3 > 2000;
    }
    return v1;
}

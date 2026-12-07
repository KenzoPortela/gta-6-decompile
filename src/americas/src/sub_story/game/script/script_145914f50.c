#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145914f50.h"
#include "americas/src/sub_story/game/audio/audio_140046000.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/audio/audio_141046810.h"
#include "americas/src/sub_story/game/audio/audio_141ad8370.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14554a1c0.h"

void sub_145914f50(void)
{
    sub_140e12db0(&g_149ae8910, 0xfcc9e788, 3.0f);
    sub_140e12db0(&g_149ce1100, 0xe46688e5, 0.04f);
    sub_140e12db0(&g_149ae8920, 0x1901b0d5, 10.0f);
    sub_145914fb0(); return;
}

void sub_145914fb0(void)
{
    uint64_t rdi;
    uint32_t v1, v2;
    uint16_t local_12;

    sub_141ad8370(&g_149ce0e60, 8);
    local_12 = 0;
    v1 = (rdi & 0xffffffffffff0000) | 1;
    do {
        sub_14554a1c0(&local_12);
        local_12 = v1;
        v2 = v1 + 1;
        v1 = v2;
    } while ((uint16_t)v1 != 9);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1420040a0.h"
#include "americas/src/sub_story/game/animation/animation_1431c9a80.h"
#include "americas/src/sub_story/game/network/network_144da40e0.h"
#include "americas/src/sub_story/game/peds/peds_144e70940.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"

int8_t sub_140a1b140(void)
{
    sub_140a1b150();
    return 1;
}

void sub_140a1b150(void)
{
    uint32_t v1, v2, v3;

    sub_144e70cc0();
    sub_144ee7210();
    v1 = *(uint32_u *)&g_14800a38c;
    v2 = *(uint32_u *)&g_14abbef40;
    if (v1 - 1 < v2) {
        if (v1 + 100 >= v2 && (*(uint8_t *)&g_14800a390 & 1) == 0) {
            return;
        }
    }
    *(ptr_u *)&g_14800a3a0 = (void *)sub_1431cb910;
    *(uint32_u *)&g_14800a3a8 = 0;
    *(uint16_u *)&g_14800a3ac = 1284;
    *(ptr_u *)&g_14800a3c0 = (void *)&g_14800a328;
    *(ptr_u *)&g_14800a410 = (void *)sub_1431cb950;
    *(uint32_u *)&g_14800a418 = 0;
    *(uint16_u *)&g_14800a41c = 1284;
    *(ptr_u *)&g_14800a430 = (void *)&g_14800a328;
    v3 = atomic_add32((uint64_t)&g_14800a328, 2);
    sub_144da40e0(&g_1463d2f70, 2);
    sub_1420040a0();
    *(uint32_u *)&g_14800a38c = v2;
    *(uint8_t *)&g_14800a390 = 0;
    return;
}

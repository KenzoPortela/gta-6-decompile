#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d3a0.h"
#include "americas/src/sub_story/game/audio/audio_140a2d5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a744f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435b8e30.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/physics/physics_1453808f0.h"

void sub_140a74a40(void)
{
    uint64_t v1;
    uint32_t v2;

    sub_1435bb0f0(&g_1497df330, 0, 1);
    sub_1435bb0f0(&g_1497df3b0, 1, 0);
    sub_1435bb0f0(&g_1497df430, 2, 1);
    sub_1435bb0f0(&g_1497df730, 0, 0);
    v1 = sub_1453808f0(0);
    *(uint8_t *)&g_1497df2f0 = 0;
    if ((uint32_t)v1 == 0 || (*(uint8_t *)&g_1497df730 == 0 && *(uint8_t *)&g_1497df841 == 0 && *(uint8_t *)&g_1497df846 != 1)) {
        return;
    }
    *(uint8_t *)&g_1497df2f0 = 1;
    *(ptr_u *)&g_14877e4a0 = (void *)sub_1435bb450;
    *(uint32_u *)&g_14877e4a8 = 0;
    *(uint16_u *)&g_14877e4ac = 4098;
    v2 = atomic_add32((uint64_t)&g_14877e510, 1);
    sub_1450f6bb0(&g_14877e4a0); return;
}

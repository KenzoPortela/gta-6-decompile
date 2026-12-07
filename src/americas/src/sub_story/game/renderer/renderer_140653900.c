#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140653900.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"

void sub_140653900(void)
{
    uint8_t local_18[16];

    sub_144e75fe0(local_18);
    *(uint32_u *)&g_14ab46214 = (uint32_t)sub_140653930(local_18);
    return;
}

float sub_140653930(void *a1)
{
    uint128_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    ((void (*)(FD_ANYARGS))sub_140653960)(&local_18,   &v1);
    return 1.0f - as_f32((uint32_t)v1);
}

void sub_140653960(void *a1)
{
    uint128_t local_38;
    uint8_t local_28[32];

    local_38 = *(uint128_t *)a1;
    sub_14067d060(local_28, &local_38);
    return;
}

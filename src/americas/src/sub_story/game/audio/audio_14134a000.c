#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14134a000.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

uint64_t sub_14134a000(void *a1, void *a2, uint128_t a3, void *a4)
{
    uint128_t local_148;
    uint8_t local_138[256];

    sub_144f414d0(local_138);
    local_148 = *(uint128_t *)a1;
    return sub_142621f10(local_138, &local_148, a2, a3, a4);
}

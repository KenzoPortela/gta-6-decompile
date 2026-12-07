#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451da830.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/audio/audio_144f192a0.h"
#include "americas/src/sub_story/game/audio/audio_1451da8c0.h"

uint64_t sub_1451da830(void *a1, void *a2, uint128_t a3, uint32_t a4, uint32_t a5)
{
    uint128_t v1;
    uint64_t v2;

    v1 = a5;
    v2 = *(uint64_u *)a1;
    if (v2 != (uint64_t)sub_1451da860) {
        return ((fn_t)v2)(a2, a3, a4, v1);
    }
    return sub_1451da860(a2, a3, a4, v1);
}

uint64_t sub_1451da860(void *a1, uint128_t a2, uint32_t a3, uint128_t a4)
{
    uint128_t local_38;

    local_38 = *(uint128_t *)a1;
    sub_144f199d0(&local_38);
    sub_144e55d80(a2);
    sub_144f19610(a3);
    return ((uint64_t (*)(FD_ANYARGS))sub_1451da8c0)(a4, 0);
}

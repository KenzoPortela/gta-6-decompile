#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14521f310.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/animation/animation_14521f360.h"

uint64_t sub_14521f310(struct s_14521f360_0 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    uint128_t v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = a5;
    v3 = a6;
    local_28 = v1;
    local_18 = *(uint128_t *)a3;
    ((void (*)(FD_ANYARGS))sub_14521f360)(a1, &local_28, &local_18, a4, v2, v3,   &v4);
    return v4;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c95f00.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/audio/audio_1431c7db0.h"

void sub_143c95f00(struct s_141178370_0 *a1, struct s_141178370_1 *a2, struct s_1431c7db0_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint128_t v1;
    uint8_t v2;
    uint128_t local_68;
    uint128_t local_48;

    v1 = ((uint128_t)a6 << 64) | a5;
    v2 = a7;
    sub_141178370(a1, a2);
    local_48 = *(uint128_t *)a2;
    local_68 = v1;
    sub_1431c7db0((void *)a1 + 5296, &local_48, a3, a4, __unset(stack_28), __unset(stack_30), v2);
    return;
}

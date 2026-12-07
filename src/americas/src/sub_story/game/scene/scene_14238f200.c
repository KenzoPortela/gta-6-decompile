#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238f200.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"

uint64_t sub_14238f200(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2;

    v1 = 32;
    do {
        ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(a2 + v1,   &v2);
        v1 = v1 - 24;
    } while (v1 != -16);
    return v2;
}

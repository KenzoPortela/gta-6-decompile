#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140577310.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

int32_t sub_140577310(uint32_t a1)
{
    uint64_t v1;
    uint8_t local_c[4];

    if ((~a1 & 0x3fffff) == 0) {
        v1 = 0;
    } else {
        sub_144d9edb0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab5d128 << 3)) + 8), local_c, a1);
        v1 = sub_144da2360(local_c);
    }
    return v1;
}

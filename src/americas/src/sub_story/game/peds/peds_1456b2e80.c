#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b2e80.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"

void sub_1456b2e80(uint32_t a1, uint32_t a2)
{
    uint32_t local_14;

    sub_144d9edb0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab5d128 << 3)) + 8), &local_14, a1);
    sub_144f66640(local_14, a2); return;
}

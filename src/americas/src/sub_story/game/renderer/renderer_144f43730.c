#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43730.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"

uint64_t sub_144f43730(uint32_t a1, void *a2)
{
    uint32_t v1;

    v1 = ~a1;
    if (__builtin_expect(!!((v1 & 0x3fffff) == 0), 0)) {
        *(uint32_u *)a2 = 0xfffffff;
        return   v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144d9edb0)(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab5d128 << 3)) + 8), a2, a1);
}

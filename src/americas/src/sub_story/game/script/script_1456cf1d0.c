#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1456cf1d0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"

void sub_1456cf1d0(uint32_t a1, uint32_t a2)
{
    uint32_t local_c;

    sub_144d9edb0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)a2 << 3)) + 8), &local_c, a1);
    sub_14044a6e0(local_c, (__clobbered_rdx & 0xffffffffffff0000) | 38, 3); return;
}

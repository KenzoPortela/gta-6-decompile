#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecb0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

uint64_t sub_144ecb0f0(void *a1)
{
    uint64_t rdx;
    uint64_t r8;
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 16);
    if (v1 != (uint64_t)sub_144e89130) {
        return ((fn_t)v1)(a1, rdx, r8, sub_144e89130);
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453380f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

uint64_t sub_1453380f0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 16);
    if (v1 != (uint64_t)sub_144e89130) {
        return ((fn_t)v1)(a1, a2, a4, a4);
    }
    return v1;
}

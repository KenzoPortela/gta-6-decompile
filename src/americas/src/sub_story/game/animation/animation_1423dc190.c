#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423dc190.h"
#include "americas/src/sub_story/game/script/script_140651d00.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"

int8_t sub_1423dc190(uint32_t a1)
{
    uint32_t v1;
    uint32_t local_1c;

    v1 = atomic_add32((uint64_t)&g_1498d77c8, 1);
    if (v1 <= 2047) {
        sub_144d9edb0(*(uint32_u *)&g_1498d5720, &local_1c, a1);
        *(uint32_u *)(g_1498d57c8 + ((uint64_t)v1 << 2)) = local_1c;
    }
    return v1 < 2048;
}

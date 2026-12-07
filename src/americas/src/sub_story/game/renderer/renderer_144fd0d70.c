#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0d70.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"

uint64_t sub_144fd0d70(uint32_t a1, uint8_t a2, void *a3)
{
    uint8_t v1;

    *(uint32_u *)a3 = 0xfffffff;
    if ((~a1 & 0x3fffff) != 0) {
        v1 = (a2 & 7) - 1;
        if (v1 <= 2) {
            return ((uint64_t (*)(FD_ANYARGS))sub_144d9edb0)(*(uint32_u *)(*(uint64_u *)(g_146522390 + ((uint64_t)v1 << 3)) + 8), a3, a1);
        }
    }
    return   a1;
}

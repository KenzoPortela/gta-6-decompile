#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144d9ede0.h"

void sub_144d9edb0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3;

    v1 = a3 & 0x3fffff;
    if (v1 == 0x3fffff) {
        v2 = 0xffffffff;
    } else {
        v2 = v1;
    }
    v3 = v2 + a1;
    sub_144d9ede0(a2, v3); return;
}

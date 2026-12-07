#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1422237f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"

int8_t sub_1422237f0(void *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_20[19];

    v1 = VCALL(a1, 4)(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        sub_140cb5fd0(local_20, v1 + 8);
        v2 = *(uint8_t *)&local_20[18] != 3;
    }
    return v2;
}

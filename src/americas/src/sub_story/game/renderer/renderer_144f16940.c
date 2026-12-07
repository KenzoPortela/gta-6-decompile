#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/animation/animation_144d9ede0.h"

uint64_t sub_144f16940(void *a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    if ((v1 & 0x10000000) == 0) {
        *(uint32_u *)a2 = 0xfffffff;
        return   v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144d9ede0)(a2, v1 & 0xfffffff);
}

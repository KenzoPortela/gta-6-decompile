#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c06f0.h"
#include "americas/src/sub_story/game/animation/animation_1435f2310.h"

void *sub_1455c06f0(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 > 127), 0)) {
        return NULL;
    }
    v1 = (uint64_t)a1 * 3184;
    return (void *)(*(uint16_u *)(g_14a184c20 + v1) != 0xffff ? v1 + 0x14a184040 : 0);
}

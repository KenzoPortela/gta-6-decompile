#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ed3530.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"

uint64_t sub_144ed3530(struct s_144ed3530_0 *a1, uint8_t a2)
{
    uint64_t rax;
    uint64_t v1;

    if (a1 != NULL && (a1->f0x409_8 & 0x20) != 0) {
        return 0;
    }
    if (a2 > 8) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v1 = (uint32_t)123 >> (a2 & 0x1f);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

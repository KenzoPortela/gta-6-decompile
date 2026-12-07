#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141785aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_141785aa0(uint8_t a1, struct s_141785aa0_1 *a2)
{
    if (__builtin_expect(!!((a1 & 1) == 0), 0)) {
        return 0;
    }
    return a2->f0x130_32 == 0;
}

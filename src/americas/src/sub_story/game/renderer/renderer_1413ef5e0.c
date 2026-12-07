#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef5e0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/system/system_141c716f0.h"

void sub_1413ef5e0(struct s_1413ef5e0_0 *a1, uint8_t a2)
{
    uint8_t v1, v2;

    v1 = a1->f0x1b8_8;
    v2 = a1->f0x1bc_8;
    if (((v1 == 0) & v2) == a2) {
        return;
    }
    a1->f0x1bc_8 = (v2 & 0xfe) | a2;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        sub_141c716f0(a1); return;
    }
    if (v1 != 0) {
        sub_141c716f0(a1); return;
    }
    return;
}

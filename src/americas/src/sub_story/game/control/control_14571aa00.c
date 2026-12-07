#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14571aa00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57f0.h"

void sub_14571aa00(uint64_t a1, struct s_14571aa00_1 *a2, uint64_t a3, uint64_t a4)
{
    if (a2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1454c57f0(a2->f0x90_32, a2->f0x284_8) == 0), 1)) {
            VCALL(a2, 5)(a2, a1, 1, 1); return;
        }
    }
    return;
}

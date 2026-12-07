#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14534e130.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57f0.h"

int32_t sub_14534e130(uint32_t a1, struct s_14534e130_1 *a2, uint64_t a3)
{
    int32_t v1;

    v1 = (int32_t)(a1 << 7) >> 25;
    if (__builtin_expect(!!(v1 - 9 < 5), 1)) {
        a3 = (a3 & 0xffffffffffffff00) | 1;
    } else {
        if (__builtin_expect(!!(v1 == 15), 0)) {
            if (a2 != NULL) {
                return sub_1454c57f0(a2->f0x90_32, a2->f0x284_8);
            }
        } else if (v1 == 8) {
            return a3;
        }
        a3 = 0;
    }
    return a3;
}

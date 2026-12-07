#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459810d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/script/script_140886720.h"

int32_t sub_1459810d0(struct s_1459810d0_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v5;
    uint64_t v3, v4;

    v1 = a1->f0x1_8;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)((uint32_t)v1 << 7) * 3;
        v4 = 0;
        do {
            v5 = (uint32_t)*(uint64_u *)((void *)a1 + v4 + 240) & 0x40;
            v2 = v5 >> 6;
            if (__builtin_expect(!!(v5 != 0), 1)) {
                return v2;
            }
            v4 = v4 + 384;
        } while (v3 != v4);
    }
    return v2;
}

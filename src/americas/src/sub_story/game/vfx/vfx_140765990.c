#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140765990.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b50.h"

struct s_140765990_0 *sub_140765990(struct s_140765990_0 *a1, struct s_140765990_1 *a2)
{
    uint8_t v1;
    bool v2;

    sub_1402a6b50(a1, a2->f0x0_32, a2->f0x4_8);
    v1 = a1->f0x4_8;
    if (v1 == 12) {
        a1->f0x8_32 = a2->f0x8_32;
        return a1;
    }
    v2 = v1 == 2;
    if (v1 > 2) {
        if (v1 == 3) {
            a1->f0x8_8 = a2->f0x8_8;
            return a1;
        }
        if (v1 != 19) {
            return a1;
        }
    } else if (!v2) {
        if (v1 != 1) {
            return a1;
        }
        a1->f0x8_32 = a2->f0x8_32;
        return a1;
    }
    a1->f0x8_32 = a2->f0x8_32;
    return a1;
}

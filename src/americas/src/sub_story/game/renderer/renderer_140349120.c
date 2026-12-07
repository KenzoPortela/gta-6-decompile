#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140349120.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"

int8_t sub_140349120(struct s_140349120_0 *a1, struct s_140349120_1 *a2, struct s_140349120_2 *a3)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!((a3->f0x1b_8 & 0x20) != 0 && (a2->f0x170_32 & a1->f0x688_16) == 0 && ((uint8_t)~a1->f0x680_32 & 0x84) == 0 && (a2->f0x16a_8 != 1 || a2->f0x16b_8 != 1)), 1)) {
        v1 = 0;
    }
    return v1;
}

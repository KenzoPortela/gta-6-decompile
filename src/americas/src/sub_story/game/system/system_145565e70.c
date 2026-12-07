#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145565e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed20.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"

uint64_t sub_145565e70(struct s_145565e70_0 *a1, void *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3;

    *(uint32_u *)a2 = 0xfffffff;
    v1 = a1->f0x78_32;
    v2 = ~v1;
    if ((v2 & 0x3fffff) == 0) {
        v3 = v2;
    } else {
        v4 = (uint32_t)sub_144d9ed20(a1->f0x83_8, a1->f0x84_8) - 1;
        if (v4 <= 2) {
            return ((uint64_t (*)(FD_ANYARGS))sub_144d9edb0)(*(uint32_u *)(*(uint64_u *)(g_146208618 + ((uint64_t)v4 << 3)) + 8), a2, v1);
        }
        v3 = v4;
    }
    return   v3;
}

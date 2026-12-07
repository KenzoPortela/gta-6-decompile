#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400384c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"

void sub_1400384c0(struct s_1400384c0_0 *a1)
{
    uint64_t v1, v2;

    sub_144e8abd0((void *)a1 + 64);
    if (a1->f0x14_8 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144e8abd0(a1->f0x80_64 + v1);
            v2 = v2 + 1;
            v1 = v1 + 64;
        } while (v2 < a1->f0x14_8);
    }
    *(uint32_u *)((void *)a1 + ((uint64_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 2) + 28) = a1->f0x18_32;
    return;
}

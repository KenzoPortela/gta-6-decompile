#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4660.h"

uint64_t sub_14249d0f0(uint8_t a1, struct s_14249d0f0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2, v3;

    if (*(uint32_u *)&g_14760e1f4 != a3) {
        v1 = a2->f0x12294_8;
    } else {
        v2 = *(uint8_t *)&g_14760e1f1;
        v3 = a2->f0x12294_8 + 1;
        a2->f0x12294_8 = v3;
        *(uint8_t *)((void *)a2 + v3 + 0x12290) = v2;
        v1 = v3;
    }
    if (*(uint8_t *)((void *)a2 + v1 + 0x12290) >= a1) {
        return ((uint64_t (*)(FD_ANYARGS))sub_144ed4660)(a2, a3);
    }
    return v1;
}

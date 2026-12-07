#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a25780.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"

int8_t sub_143a25780(struct s_143a25780_0 *a1, struct s_143a25780_1 *a2)
{
    uint32_t v1, v2;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 != v1 && (*(uint32_u *)&g_14ab563b4 >> ((uint32_t)(a1->f0xb4_8 >> 1) & 0x1f)) & 1) {
        a2->f0x4_32 = v2 + 1;
        *(ptr_u *)((void *)a2 + ((uint64_t)v2 << 3) + 8) = a1;
    }
    return v2 != v1;
}

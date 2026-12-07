#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d0f0.h"

void sub_14249d1b0(struct s_14249d1b0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (*(uint32_u *)&g_14760e1f4 == a2) {
        v1 = a1->f0x8_64 + 0x12294;
        *(uint8_t *)v1 = *(uint8_t *)v1 - 1;
    }
    return;
}

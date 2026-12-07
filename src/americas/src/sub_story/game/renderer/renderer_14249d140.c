#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d140.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d0f0.h"

void sub_14249d140(uint8_t a1, struct s_14249d140_1 *a2, uint64_t a3)
{
    struct s_14249d140_32 *v1, *v2;
    uint8_t v3, v4, v5;

    if (!(*(uint32_u *)&g_14760e1f4 != (uint32_t)a3)) {
        v4 = *(uint8_t *)&g_14760e1f1;
        v2 = (struct s_14249d140_32 *)a2->f0x8_64;
        v5 = v2->f0x12294_8 + 1;
        v2->f0x12294_8 = v5;
        *(uint8_t *)((void *)v2 + v5 + 0x12290) = v4;
        v3 = v4;
    } else {
        v1 = (struct s_14249d140_32 *)a2->f0x8_64;
        v2 = (struct s_14249d140_32 *)(uint64_t)v1->f0x12294_8;
        v3 = *(uint8_t *)((void *)v1 + (uint64_t)v2 + 0x12290);
    }
    if (v3 >= a1) {
        VCALL(a2, 91)(a2, (uint32_t)a3, a3, v2); return;
    }
    return;
}

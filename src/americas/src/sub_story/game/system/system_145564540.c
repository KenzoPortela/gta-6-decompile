#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145564540.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/text/text_140343e60.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"

void sub_145564540(struct s_145564540_0 *a1, struct s_145564540_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint16_u *)&g_14909ec00;
    if (a2 == NULL) {
        v2 = 0;
    } else {
        v2 = a2->f0x28_64;
    }
    if (v1 != 0) {
        v3 = (uint32_t)v1 >> 2;
        v4 = (uint64_t)a1 + (v3 << 3) + 64;
        if (*(uint64_u *)v4 != v2) {
            *(uint64_u *)v4 = v2;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
            sub_144d9dcb0(a1, v1, 0);
            *(uint16_u *)((void *)a1 + (v3 << 1) + 0x6200) = 0;
        }
    }
    return;
}

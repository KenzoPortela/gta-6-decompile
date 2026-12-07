#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555ee70.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"

void sub_14555ee70(struct s_14555ee70_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2, v3;

    v1 = *(uint16_u *)&g_1475e8ec2;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        v3 = (uint64_t)a1 + (v2 << 3) + 64;
        if (*(uint64_u *)v3 != a2) {
            *(uint64_u *)v3 = a2;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
            sub_144d9dcb0(a1, v1, 0);
            *(uint16_u *)((void *)a1 + (v2 << 1) + 0x6200) = 0;
        }
    }
    return;
}

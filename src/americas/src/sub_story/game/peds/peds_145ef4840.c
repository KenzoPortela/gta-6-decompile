#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef4840.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d97cb0.h"

void *sub_145ef4840(struct s_145ef4840_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5, *v6;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145d97cb0)(a1, (v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    v5 = v4 + ((uint64_t)(uint32_t)v3 << 4);
    if (v4 != NULL) {
        *(uint32_u *)v5 = 0;
        v6 = v5 + 4;
        *(uint8_t *)v6 = *(uint8_t *)v6 & 0xfc;
        *(uint64_u *)(v5 + 8) = 0;
    }
    return v5;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143956970.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"

int8_t sub_143956970(struct s_143956970_0 *a1, uint64_t a2)
{
    uint8_t v1;
    struct s_143956970_32 *v2;
    uint32_t v3;

    if (a1->f0x197_8 != 1) {
        v1 = 1;
    } else {
        v2 = *(ptr_u *)&g_1499aad98;
        v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
        v1 = (*(uint32_u *)(a1->f0xa0_64 + ((uint64_t)((v3 >> 5) & 0x7ff) << 2)) >> (v3 & 0x1f)) & 1;
    }
    return v1;
}

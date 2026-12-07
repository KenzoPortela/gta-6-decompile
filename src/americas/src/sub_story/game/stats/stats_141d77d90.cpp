#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d77d90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6df0.h"
#include "americas/src/sub_story/game/animation/animation_141d5ec00.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t class_146195668::sub_141d77d90(void *a2, uint64_t x1)
{
    uint32_t v1;
    struct class_146301540 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f58)));
    if ((uint8_t)this->sub_14292d0b0(a2) == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f58)));
        return v1;
    }
    v2 = (struct class_146301540 *)this->f0x2a8_64;
    if (v2 == NULL || this->f0x2b0_64 == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f58)));
        return v1;
    }
    if ((uint8_t)sub_14292d130(v2->f0x8_32, ((void *)(v2->f0x10_64)), *(uint32_u *)a2) == 0) {
        v1 = (uint32_t)sub_14292d220(v2, a2);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f58)));
        return v1;
    }
    v1 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f58)));
    return v1;
}

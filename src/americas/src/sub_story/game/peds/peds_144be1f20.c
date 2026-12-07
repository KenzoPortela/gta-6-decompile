#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144be1f20.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_144be1f20(struct s_144be1f20_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_144be1f20_33 *v2;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((a1->f0xe8_32 & 0x380000) != 0x180000) {
        if ((*(uint8_t *)(sub_144e59150(v1) + 43) & 2) == 0) {
            return;
        }
    }
    v2 = (struct s_144be1f20_33 *)sub_144fa1860(v1);
    if (v2 != NULL) {
        v2->f0xe40_64 = (v2->f0xe40_64 & 0xfffffffdffffffff) | ((uint64_t)(a2 ^ 1) << 33);
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c87180.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void sub_141c87180(struct s_141c87180_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t local_24;
    uint8_t local_20[16];

    a1->f0x9c0_64 = a2;
    a1->f0x9c8_32 = a3;
    sub_140073530(local_20, a2, (uint32_t)(a2 >> 32));
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
        sub_140e55a50(local_20, &local_24);
        a1->f0x9cc_32 = local_24;
    }
    return;
}

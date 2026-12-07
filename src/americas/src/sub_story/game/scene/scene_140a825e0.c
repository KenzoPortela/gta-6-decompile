#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a825e0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"

void sub_140a825e0(struct s_140a825e0_0 *a1, uint32_t a2)
{
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2563) == 1) {
        sub_14054b480(a1);
        a1->f0xc_32 = a2;
    }
    return;
}

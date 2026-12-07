#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14244c0b0.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"

void sub_14244c0b0(struct s_14244c0b0_0 *a1, uint32_t a2)
{
    if (a1->f0x58_32 != a2) {
        a1->f0x58_32 = a2;
        a1->f0x5c_8 = a1->f0x5c_8 | 2;
    }
    return;
}

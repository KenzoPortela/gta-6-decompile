#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140771450.h"
#include "americas/src/sub_story/game/network/network_1406afb50.h"
#include "americas/src/sub_story/game/audio/audio_1407714b0.h"

struct s_140771450_0 *sub_140771450(struct s_140771450_0 *a1, struct s_140771450_1 *a2)
{
    sub_1407714b0(a1, a2);
    a1->f0x18_8 = a2->f0x18_8;
    a1->f0x19_8 = 0;
    a1->f0x1c_32 = *(uint32_u *)(a2->f0x8_64 + 1752);
    if (a2->f0x18_8 == 1) {
        a1->f0x20_64 = *(uint64_u *)a2->f0x0_64;
    } else {
        a1->f0x20_16 = *(uint16_u *)(a2->f0x8_64 + 1760);
    }
    return a1;
}

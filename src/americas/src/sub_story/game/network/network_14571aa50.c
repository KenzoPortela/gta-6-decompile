#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571aa50.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/physics/physics_145416810.h"

void sub_14571aa50(struct class_1463fc300 *a1)
{
    struct s_14571aa50_32 *v1;
    void *v2;
    uint8_t local_a8[144];

    a1->f0x9d0_64 = 0xbf800000ffffffff;
    v1 = (struct s_14571aa50_32 *)a1->f0x740_64;
    if ((uint8_t)sub_140e213a0(v1->f0x90_32, v1->f0x94_32) != 0) {
        sub_145416810(local_a8);
        v2 = (void *)a1 + 1040;
        memcpy(v2, local_a8, 144);
        sub_140e41720(a1, v2);
    }
    sub_140e41820(a1->f0x748_64);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a7c570.h"
#include "americas/src/sub_story/game/audio/audio_1411c53b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1415beb20.h"
#include "americas/src/sub_story/game/network/network_1417b2990.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

uint64_t class_1465bf5a0::vf9()
{
    uint64_t v1;

    v1 = sub_141a7c5a0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        return sub_141484dd0(((struct s_140007f80_0 *)(this)));
    }
    return v1;
}

int32_t sub_141a7c5a0(struct class_1465bf5a0 *a1)
{
    uint32_t v1;
    struct s_141a7c5a0_32 *v2, *v3, *v4, *v5;

    if (a1->f0x58_64 == 0) {
        v1 = 2;
    } else {
        ((struct class_1466c7160 *)(a1))->sub_1415bf7e0((uint64_t)(a1->f0x48_64 + 16));
        ((struct class_1466c7160 *)(a1))->sub_1415bf7e0((uint64_t)(a1->f0x48_64 + 160));
        v2 = (struct s_141a7c5a0_32 *)a1->f0x58_64;
        sub_14548f140(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), 75, ((char *)((void *)a1)) + 96);
        v3 = (struct s_141a7c5a0_32 *)a1->f0x58_64;
        sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 82, ((char *)((void *)a1)) + 128);
        v4 = (struct s_141a7c5a0_32 *)a1->f0x58_64;
        sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 77, ((char *)((void *)a1)) + 160);
        v5 = (struct s_141a7c5a0_32 *)a1->f0x58_64;
        sub_14548f140(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 84, ((char *)((void *)a1)) + 192);
        v1 = 1;
    }
    a1->f0x30_32 = v1;
    return v1;
}

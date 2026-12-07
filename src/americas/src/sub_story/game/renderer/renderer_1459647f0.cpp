#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1459647f0.h"
#include "americas/src/sub_story/game/audio/audio_1411647c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/network/network_1419212b0.h"
#include "americas/src/sub_story/game/network/network_141a8e410.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

void class_1465be420::vf9()
{
    sub_145964820(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_145964820(struct class_1465be420 *a1)
{
    struct s_145964820_32 *v1;

    a1->f0x30_32 = 1;
    v1 = (struct s_145964820_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint64_u *)(a1->f0x48_64 + 16) == 0) {
        if (a1->f0x60_64 == 0) {
            sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 39, ((char *)((void *)a1)) + 272); return;
        }
    }
    ((struct class_1466c7160 *)(a1))->sub_141a8e410();
    v1 = (struct s_145964820_32 *)a1->f0x58_64;
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 39, ((char *)((void *)a1)) + 272); return;
}

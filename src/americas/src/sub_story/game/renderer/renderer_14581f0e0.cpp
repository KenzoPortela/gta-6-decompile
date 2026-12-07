#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14581f0e0.h"
#include "americas/src/sub_story/game/audio/audio_1411647c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ed960.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/network/network_141a8e410.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

void class_1465bf610::vf9()
{
    sub_14581f110(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_14581f110(struct class_1465bf610 *a1)
{
    struct s_14581f110_32 *v1;
    uint64_t v2;

    a1->f0x30_32 = 1;
    v1 = (struct s_14581f110_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(a1->f0x48_64 + 16);
    if (v2 == 0) {
        v2 = a1->f0x60_64;
    }
    if (v2 != 0) {
        ((struct class_1466c7160 *)(a1))->sub_141a8e410();
        v1 = (struct s_14581f110_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 11, ((char *)((void *)a1)) + 272); return;
}

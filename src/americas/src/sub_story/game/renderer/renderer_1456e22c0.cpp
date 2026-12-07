#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e22c0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140e075a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e076d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

void class_1465bef80::vf9()
{
    sub_1456e22f0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_1456e22f0(struct class_1465bef80 *a1)
{
    struct s_1456e22f0_32 *v1, *v3, *v4, *v5, *v6;
    uint32_t v2;

    v1 = (struct s_1456e22f0_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        v2 = 2;
    } else {
        sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 58, ((void *)(a1->f0x48_64 + 16)));
        ((struct class_1466c7160 *)(a1))->sub_140e076d0((uint64_t)(((char *)((void *)a1)) + 96));
        v3 = (struct s_1456e22f0_32 *)a1->f0x58_64;
        sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 60, ((char *)((void *)a1)) + 272);
        v4 = (struct s_1456e22f0_32 *)a1->f0x58_64;
        sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 55, ((char *)((void *)a1)) + 176);
        v5 = (struct s_1456e22f0_32 *)a1->f0x58_64;
        sub_14548f140(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 56, ((char *)((void *)a1)) + 208);
        if (*(uint32_u *)(a1->f0x48_64 + 56) != 0) {
            v6 = (struct s_1456e22f0_32 *)a1->f0x58_64;
            sub_14548f140(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 54, ((char *)((void *)a1)) + 240);
            v2 = 1;
        } else {
            v2 = 1;
        }
    }
    a1->f0x30_32 = v2;
    return;
}

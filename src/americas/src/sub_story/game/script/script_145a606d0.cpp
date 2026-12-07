#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145a606d0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14129b6b0.h"
#include "americas/src/sub_story/game/system/system_1437899a0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145a606d0(uint64_t a1, struct class_146509620 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146509620 *)(a2))->ctor(); return;
}

struct class_146509620 *class_146509620::ctor()
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_32 = 0;
    this->vt = ((struct class_146509620_vtbl *)((void *)&g_146509620));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    sub_145a60720(this);
    return this;
}

void sub_145a60720(struct class_146509620 *a1)
{
    uint64_t v1;

    a1->f0x18_32 = 0;
    if (a1->f0x28_16 != 0) {
        v1 = 0;
        for (;;) {
            sub_1437899a0(((struct s_1437899a0_0 *)(*(uint64_u *)(a1->f0x20_64 + (v1 << 3)))));
            v1 = v1 + 1;
            if (v1 >= a1->f0x28_16) break;
        }
    }
    return;
}

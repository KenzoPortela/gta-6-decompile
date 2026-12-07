#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452c95c0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_14001b0b0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

void class_1465e67d0::dtor()
{
    struct s_1452c95c0_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
    v1 = (struct s_1452c95c0_32 *)this->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    this->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}

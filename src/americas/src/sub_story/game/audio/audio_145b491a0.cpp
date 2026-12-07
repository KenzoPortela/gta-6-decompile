#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145b491a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/audio/audio_141015a20.h"
#include "americas/src/sub_story/game/animation/animation_1419be8e0.h"
#include "americas/src/sub_story/game/audio/audio_141d0cdf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_1465caa30 *class_1465caa30::vf3(uint32_t a2)
{
    struct s_145b491a0_32 *v1;

    this->ctor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_1465caa30::ctor()
{
    uint64_t v1;

    this->vt = ((struct class_1465caa30_vtbl *)((void *)&g_1465caa30));
    v1 = this->f0x80_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
    }
    this->f0x80_64 = 0;
    ((struct class_1465cab40 *)((struct class_1465cab40 *)this))->ctor(); return;
}

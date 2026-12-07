#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144353220.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/network/network_141a763a0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"

struct class_14669b8d0 *class_14669b8d0::deleting_dtor(uint64_t a2)
{
    struct s_144353220_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_14669b8d0_vtbl *)((void *)&g_14669b8d0));
    v1 = (struct s_144353220_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        sub_1404c30c0(this, 272);
    }
    return this;
}

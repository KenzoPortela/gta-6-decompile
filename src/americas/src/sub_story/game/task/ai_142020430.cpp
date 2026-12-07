#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142020430.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/task/ai_140570e60.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_1464015b0 *class_1464015b0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;
    struct s_142020430_32 *v2;

    this->vt = ((struct class_1464015b0_vtbl *)((void *)&g_1464015b0));
    v1 = this->f0x160_64;
    if (v1 != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbce68));
        sub_1455060a0(v2, ((void *)(v1)));
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, ((void *)(v1)));
        }
        this->f0x160_64 = 0;
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

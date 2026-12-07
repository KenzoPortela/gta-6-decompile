#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140164030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_1401544a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

struct class_1465a4360 *class_1465a4360::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    uint64_t v2;

    this->vt = ((struct class_1465a4360_vtbl *)((void *)&g_1465a4360));
    v1 = (struct s_1450cb0e0_0 *)this->f0xf0_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 240);
    }
    this->f0xf0_64 = 0;
    this->vt = ((struct class_1465a4360_vtbl *)((void *)&g_1465a4470));
    if (this->f0x2a_16 != 0) {
        v2 = this->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

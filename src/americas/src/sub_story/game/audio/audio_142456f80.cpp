#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142456f80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_141900f90.h"
#include "americas/src/sub_story/game/task/ai_141e28e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"

struct class_14662fa90 *class_14662fa90::deleting_dtor(uint64_t a2)
{
    struct s_14591efb0_0 *v1;

    this->vt = ((struct class_14662fa90_vtbl *)((void *)&g_14662fa90));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2ff80));
    if (v1 != NULL) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        a2 = (uint32_t)a2;
    }
    *(uint64_u *)&g_149e2ff80 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

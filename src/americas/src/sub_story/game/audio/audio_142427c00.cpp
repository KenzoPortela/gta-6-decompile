#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142427c00.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140fdaf20.h"
#include "americas/src/sub_story/game/task/ai_141e28e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"

struct class_1461df0f0 *class_1461df0f0::deleting_dtor(uint64_t a2)
{
    struct s_14591efb0_0 *v1;

    this->vt = ((struct class_1461df0f0_vtbl *)((void *)&g_1461df0f0));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a0b30));
    if (v1 != NULL) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        a2 = (uint32_t)a2;
    }
    *(uint64_u *)&g_1475a0b30 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9b8b0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_140fde840.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c4240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a8550 *sub_145c9b8b0(void)
{
    struct class_1461a8550 *v1;

    v1 = (struct class_1461a8550 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(400, 8);
    if (v1 != NULL) {
        ((struct class_1461a2120 *)((struct class_1461a2120 *)v1))->deleting_dtor();
        v1->vt = ((struct class_1461a8550_vtbl *)((void *)&g_1461a8550));
        v1->f0x8_64 = (uint64_t)&g_1461a8750;
        v1->f0x10_64 = (uint64_t)&g_1461a8760;
        v1->f0x18_64 = (uint64_t)&g_1461a8770;
        v1->f0x20_64 = (uint64_t)&g_1461a8780;
        v1->f0x28_64 = (uint64_t)&g_1461a8790;
        *(uint128_u *)(((char *)((void *)v1)) + 376) = 0;
    }
    return v1;
}

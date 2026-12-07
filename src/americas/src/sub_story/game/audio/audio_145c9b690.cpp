#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9b690.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/audio/audio_141561b30.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9300.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/frontend/frontend_145801690.h"
#include "americas/src/sub_story/game/peds/peds_14598a6f0.h"

void *sub_145c9b690(struct s_145c9b690_0 *a1)
{
    struct class_1461a5950 *v1;
    struct s_14530d6f0_0 *v2;
    uint64_t v3;
    struct class_14663bde0 *v4;

    v1 = (struct class_1461a5950 *)sub_141561e30(a1);
    if (v1 == NULL) {
        v2 = (struct s_14530d6f0_0 *)((struct class_146209ce0 *)((struct class_146209ce0 *)a1))->vf113();
        v3 = sub_14530d6f0(v2);
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1 = (struct class_1461a5950 *)v4->vt->vf10__purecall(v4, 40, 0);
        if ((uint8_t)v3 == 0) {
            if (v1 != NULL) {
                v1->f0x8_32 = 1;
                v1->vt = ((struct class_1461a5950_vtbl *)((void *)&g_1461a5950));
                v1->f0x10_64 = (uint64_t)a1;
                *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
            }
            a1->f0x1c0_64 = (uint64_t)v1;
        } else {
            v1->f0x8_32 = 1;
            v1->vt = ((struct class_1461a5950_vtbl *)((void *)&g_1461a5950));
            v1->f0x10_64 = (uint64_t)a1;
            *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
            sub_145801690(v2, v1);
            sub_14503e5c0(((struct class_146568df0 *)(v1)));
        }
    }
    return (void *)v1;
}

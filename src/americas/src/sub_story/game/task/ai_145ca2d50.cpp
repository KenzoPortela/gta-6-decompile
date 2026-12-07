#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ca2d50.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_1408654a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14225ff80.h"
#include "americas/src/sub_story/game/streaming/streaming_142260010.h"

int32_t class_1461b9600::vf8(struct class_1463178b0 *a2)
{
    uint32_t v1;
    struct s_14225ff80_0 *v2;
    uint32_t local_28;
    uint32_t local_24;

    a2->vt->vf1(a2, &local_24);
    sub_1405916c0(&local_28);
    v1 = local_24;
    if (v1 == local_28) {
        v2 = ((struct s_14005b720_0 *)(*(ptr_u *)&g_1474fc250));
        if (a2->f0x28_8 != 1) {
            sub_142260010(v2, this);
        } else {
            sub_14225ff80(v2, this);
        }
    }
    return v1;
}

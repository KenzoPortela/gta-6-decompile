#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238f8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/scene/scene_14238d2d0.h"

int32_t sub_14238f8e0(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_14238f8e0_32 *v1;
    uint32_t v2;
    uint8_t local_1c[4];

    v1 = (struct s_14238f8e0_32 *)sub_1409a68c0(a1, a2, a3);
    if (v1 == NULL) {
        v2 = 0x9a6411e7;
    } else {
        sub_14238d2d0(local_1c);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, local_1c)   == 0) {
            v2 = 0x9a6411e7;
        } else {
            v2 = v1->f0x20_32;
        }
    }
    return v2;
}

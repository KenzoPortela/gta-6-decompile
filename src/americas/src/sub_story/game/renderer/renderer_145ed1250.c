#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1250.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/camera/camera_142fcbc40.h"

int32_t sub_145ed1250(struct s_145ed1250_0 *a1, uint8_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v6;
    struct s_145ed1250_32 *v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = ((uint64_t)v1 << 2) - 4;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)&g_14ab7f650;
        v6 = sub_142fcbc40(sub_1400ff260(v5->f0xd0_64, v5->f0xd8_16, *(uint32_u *)(v2 + v4)), a2);
        if ((uint8_t)v6 != 0) {
            return v6;
        }
        if (v3 != v4) {
            v4 = v4 + 4;
        } else {
            break;
        }
    }
    return v6;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142081810.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/scene/scene_1420817b0.h"

void sub_142081810(void *a1, struct s_142081810_1 *a2, struct s_142081810_2 *a3)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    a3->f0x1c_32 = 4;
    if (a1 != NULL) {
        VCALL(a1, 1)(a1, a3);
    }
    v1 = a2->f0x50_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x48_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5 != NULL) {
            VCALL(v5, 1)(v5, a3);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

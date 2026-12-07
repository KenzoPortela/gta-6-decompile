#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145376790.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/physics/physics_1406c1e20.h"

void sub_145376790(void)
{
    struct s_145376790_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = *(ptr_u *)&g_14abbf348;
    v2 = v1->f0x78_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x70_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            sub_1406c1e20(*(uint64_u *)(*(uint64_u *)(v3 + v5) + 32));
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141b3b9d0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_145541530.h"

void *sub_141b3b9d0(uint32_t a1, uint32_t a2)
{
    struct s_141b3b9d0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_141b3b9d0_33 *v6;

    if (a1 == 0) {
        return NULL;
    }
    if (a2 == 0) {
        return NULL;
    }
    v1 = (struct s_141b3b9d0_32 *)sub_145541530(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 != NULL && v6->f0x40_32 == a2) {
            return (void *)v6;
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return NULL;
}

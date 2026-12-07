#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef48d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1425ac670.h"

void *sub_145ef48d0(struct s_145ef48d0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_1425ac670)(a1, (v1 > 1 ? v2 : 1) + v1, v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    v5 = v4 + (uint64_t)(uint32_t)v3 * 24;
    if (v4 != NULL) {
        *(uint64_u *)v5 = 0;
        *(uint8_t *)(v5 + 8) = 0;
        *(uint32_u *)(v5 + 12) = 0;
        *(uint16_u *)(v5 + 16) = 0;
    }
    return v5;
}

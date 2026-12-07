#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a36c00.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd70e0.h"

void sub_145a36c00(struct s_145a36c00_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    sub_141cd70e0(a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = ((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + a1->f0x0_64);
        *(uint64_u *)(v2 + 16) = *(uint64_u *)a2;
        *(uint16_u *)(v2 + 28) = 0;
        *(uint32_u *)(v2 + 24) = 0xffffffff;
    }
    return;
}

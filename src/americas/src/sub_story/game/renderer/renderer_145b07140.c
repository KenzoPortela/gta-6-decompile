#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b07140.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bea400.h"

void sub_145b07140(struct s_145b07140_0 *a1, void *a2, void *a3)
{
    uint16_t v1;
    uint64_t v2;
    void *v3, *v4;

    a1->f0x0_8 = 0;
    v1 = a1->f0x10_16;
    if (v1 == a1->f0x12_16) {
        sub_145beafb0((void *)a1 + 8, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x10_16;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x10_16 = v2 + 1;
    v4 = v3 + ((uint32_t)(uint16_t)v2 << 4);
    *(uint32_u *)v4 = *(uint32_u *)a2;
    *(uint64_u *)(v4 + 8) = *(uint64_u *)a3;
    return;
}

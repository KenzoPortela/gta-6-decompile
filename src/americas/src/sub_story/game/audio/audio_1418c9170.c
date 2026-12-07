#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418c9170.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/text/text_140f18690.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"

void sub_1418c9170(struct s_1418c9170_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1;

    v1 = a1->f0xc4_32;
    if (v1 == 11 || v1 == 0 || (a1->f0x124_8 & 0x40) != 0) {
        return;
    }
    sub_1418c9190(a1, a2, a3); return;
}

void sub_1418c9190(void *a1, uint64_t a2, uint64_t a3)
{
    uint8_t local_20[32];

    *(ptr_u *)local_20 = (void *)&g_14ab4e7d0;
    *(ptr_u *)&local_20[8] = a1;
    *(uint64_u *)&local_20[16] = a2;
    *(uint64_u *)&local_20[24] = a3;
    sub_1418c91c0(local_20);
    return;
}

void sub_1418c91c0(struct s_1418c91c0_0 *a1)
{
    uint8_t local_20[32];

    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2768) != 1) {
        *(ptr_u *)local_20 = a1;
        *(ptr_u *)&local_20[8] = (void *)sub_143a03fe0;
        *(ptr_u *)&local_20[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_20);
        return;
    }
    sub_143a03c10(a1->f0x0_64, a1->f0x8_64, a1->f0x10_64, a1->f0x18_64); return;
}

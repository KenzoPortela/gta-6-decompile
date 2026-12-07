#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa6ad0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce9540.h"

void sub_140aa6ad0(struct s_140aa6ad0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;

    if (a1->f0x1c4_32 == 0) {
        v1 = *(int16_u *)(a1->f0x1a8_64 + 52);
        sub_141ce9540((void *)a1 + 448, v1);
        a2 = (uint32_t)a2;
    }
    v2 = *(uint32_u *)&g_14abbef44;
    v3 = a1->f0x1c8_64 + (uint64_t)(uint32_t)(int16_t)a2 * 12;
    v4 = (void *)(v3 + 8);
    v5 = (void *)(v3 + 4);
    if (v2 + 2 >= *(uint8_t *)v4 + *(uint32_u *)v5) {
        *(uint32_u *)v5 = v2;
        *(uint8_t *)v4 = 2;
    }
    return;
}

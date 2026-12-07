#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1449537f0.h"
#include "americas/src/sub_story/game/audio/audio_1400091b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/system/system_140b0afe0.h"

void class_146696ce0__vf2(uint64_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    struct s_140b0afe0_0 *v2;

    v1 = *(uint8_t *)(a2 + *(uint8_t *)&g_14a952378 + 192);
    if (v1 != 255) {
        v2 = *(ptr_u *)(a2 + ((uint64_t)v1 << 3) + 16);
        if (v2 != NULL) {
            sub_140b0afe0(v2, a4, 0); return;
        }
    }
    return;
}

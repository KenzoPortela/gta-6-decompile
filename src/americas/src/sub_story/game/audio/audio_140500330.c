#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140500330.h"
#include "americas/src/sub_story/game/audio/audio_1400091b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"

void sub_140500330(void *a1)
{
    uint8_t v1;
    struct s_1451e6af0_0 *v2;

    v1 = *(uint8_t *)(a1 + *(uint8_t *)&g_14a952378 + 192);
    if (v1 != 255) {
        v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 16);
        if (v2 != NULL) {
            sub_140500360(v2); return;
        }
    }
    return;
}

void sub_140500360(struct s_1451e6af0_0 *a1)
{
    sub_1451e6af0(a1); return;
}

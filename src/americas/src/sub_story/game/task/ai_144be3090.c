#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be3090.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"

void sub_144be3090(uint32_t a1, uint64_t a2)
{
    struct s_144be3090_32 *v1;
    uint32_t v2;
    struct s_144be3090_33 *v3;
    void *v4;

    v1 = *(ptr_u *)&g_14a9e9058;
    v2 = v1->f0x80_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)(v1->f0x78_64 + ((uint64_t)(a1 % v2) << 3));
    for (; v3 != NULL; v3 = v3->f0x199e0_64) {
        if (v3->f0x0_32 == a1) {
            v4 = (void *)v3 + 16;
            sub_1424d0e50(v4, (uint8_t)a2); return;
        }
    }
    return;
}

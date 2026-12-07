#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c40bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_141025240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143c40bd0(void)
{
    struct s_143c40bd0_32 *v1;
    void *v2, *v4;
    uint32_t v3, v5, v6;

    v1 = *(ptr_u *)&g_1492d7b30;
    if (v1 == NULL) {
        *(uint64_u *)&g_1492d7b30 = 0;
        return;
    }
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x4_32;
    v4 = v2;
    v5 = v3;
    while (v5 != 0) {
        if (*(uint32_u *)v4 != 0) {
            *(uint32_u *)v4 = 0;
            v6 = v1->f0x4_32 - 1;
            v1->f0x4_32 = v6;
            v5 = v6;
        }
        v4 = v4 + 40;
    }
    if (((v2 == NULL) | ((uint64_t)v1 + 16 == (uint64_t)v2)) == 0) {
        sub_144d9c130(v2);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    *(uint64_u *)&g_1492d7b30 = 0;
    return;
}

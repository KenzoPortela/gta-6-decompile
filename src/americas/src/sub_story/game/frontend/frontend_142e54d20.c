#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142e54d20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1408ffe40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145b801c0.h"

void sub_142e54d20(void)
{
    struct s_142e54d20_32 *v1;
    void *v2;
    uint32_t v3;
    struct s_145b801c0_0 *v4;
    uint64_t v5;

    v1 = *(ptr_u *)&g_148fe0d00;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x4_32;
    if (v3 != 0) {
        v4 = v2 + 8;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        do {
            sub_145b801c0(v4);
            v4 = (void *)v4 + 24;
            v5 = v5 - 24;
        } while (v5 != 0);
        v2 = (void *)v1->f0x8_64;
    }
    v1->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16); return;
}

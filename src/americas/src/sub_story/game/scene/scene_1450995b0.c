#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450995b0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/network/network_143e42fc0.h"
#include "americas/src/sub_story/game/scene/scene_145099620.h"

void sub_1450995b0(void)
{
    struct s_1450995b0_32 *v1;
    int32_t v2, v4, v6;
    uint32_t v3;
    void *v5;

    v1 = *(ptr_u *)&g_1498e6400;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        if (((v5 == NULL) | !(((uint32_t)*(uint8_t *)(v1->f0x28_64 + (v3 >> 3)) >> (v3 & 7)) & 1)) == 0) {
            sub_145099620(v5 + v1->f0x8_32 * v3);
            v4 = v1->f0xc_32;
        }
        v6 = v3 + 1;
        v3 = v6;
    } while ((int32_t)v3 < v4);
    return;
}

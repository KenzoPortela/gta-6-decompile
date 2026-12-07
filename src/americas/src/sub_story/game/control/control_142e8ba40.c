#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142e8ba40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_1418d08e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14373f040.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_142e8ba40(uint32_t a1, struct s_144e6e530_1 *a2, void *a3)
{
    struct s_142e8ba40_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_1418d08e0_0 *v6;

    if (((a1 == 0) | (a2 == NULL)) != 0) {
        return;
    }
    v1 = (struct s_142e8ba40_32 *)sub_14373f040(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 != NULL) {
            sub_1418d08e0(v6, a2, a3);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142940400.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/scene/scene_140dd2a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142940400(uint64_t a1, struct s_142940400_1 *a2)
{
    uint16_t v1;
    struct s_1403c9020_0 *v2, *v4;
    uint64_t v3;
    void *v5;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1403c9020_0 *)a2->f0x0_64;
    v3 = (uint64_t)v1 * 192 + (uint64_t)v2;
    v4 = v2;
    do {
        sub_1403c9020(v4);
        v5 = (void *)v4 + 16;
        sub_1403c9020(v5);
        sub_1403c9020((void *)v4 + 80);
        sub_1403c9020((void *)v4 + 64);
        sub_1403c9020((void *)v4 + 48);
        sub_1403c9020((void *)v4 + 32);
        sub_1403c9020(v5);
        sub_1403c9020(v4);
        v4 = (void *)v4 + 192;
    } while ((uint64_t)v4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}

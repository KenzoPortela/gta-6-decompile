#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c7120.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1425c7120(uint64_t a1, struct s_1425c7120_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v4, v6;
    struct s_1403c9020_0 *v3;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = v1 + 8;
        v4 = v2;
        do {
            v5 = (void *)v3 - 8;
            if (*(uint32_u *)v5 != 0) {
                *(uint32_u *)v5 = 0;
                sub_1403c9020(v3);
                v6 = a2->f0x4_32 - 1;
                a2->f0x4_32 = v6;
                v4 = v6;
            }
            v3 = (void *)v3 + 56;
        } while (v4 != 0);
        v1 = (void *)a2->f0x8_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14597fd20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_1443ad620.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"

uint64_t sub_14597fd20(struct class_1465f48b0 *a1)
{
    return sub_14597fd30((void *)a1 + 0x3ced0);
}

uint64_t sub_14597fd30(struct s_14597fd30_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    v1 = a1->f0x40_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 1280);
            if (v4 != NULL) {
                VCALL(v4, 5)(v4);
                v3 = a1->f0x40_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = sub_144e4ba80();
    *(uint32_u *)&g_149aea538 = v5;
    return v5;
}

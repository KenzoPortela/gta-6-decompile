#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142012ca0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1419ff780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142012ca0(void *a1, struct class_1463e2020 *a2)
{
    struct s_142012ca0_32 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = (struct s_142012ca0_32 *)sub_1419ffd00(a1);
    *(uint128_u *)a2 = 0;
    v2 = v1->f0x2c_32;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 4;
        v3 = (void *)v1->f0x30_64;
        v5 = (void *)sub_144d9c140(16, v4);
        a2->f0x8_64 = (uint64_t)v5;
        if (v5 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)a2 = v2;
        memcpy(v5, v3, v4);
        *(uint32_u *)((void *)a2 + 4) = v2;
    }
    return;
}

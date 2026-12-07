#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140b479d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145520620(struct s_145520620_0 *a1, uint64_t a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3;
    void *v5;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    a1->f0x0_64 = 0;
    a1->f0xc_32 = a2;
    v2 = (uint32_t)a2 + 31;
    v3 = (int32_t)v2 >> 5;
    a1->f0x8_32 = v3;
    if (v2 >= 32) {
        v4 = (uint64_t)v3 << 2;
        v5 = (void *)sub_144f97130(v4);
        a1->f0x0_64 = (uint64_t)v5;
        if (v3 != 1) {
            memset(v5, 0, v4); return;
        }
        *(uint32_u *)v5 = 0;
    }
    return;
}

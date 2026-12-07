#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414e7040.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/network/network_1414e70e0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"

int32_t sub_1414e7040(struct s_1414e7040_0 *a1, uint32_t a2, void *a3, struct s_1414e7040_3 *a4)
{
    uint16_t v1;
    uint32_t v2;
    void *v3;
    uint64_t local_28;

    local_28 = (uint64_t)a3;
    a1->f0x20_32 = a2;
    a1->f0x60_32 = 0;
    a1->f0x30_64 = (uint64_t)a4;
    a1->f0x40_32 = a4->f0x30_16;
    a1->f0x28_64 = (uint32_t)sub_144e4ba80();
    sub_144dac8f0(a1, &local_28, 32);
    v1 = a4->f0x30_16;
    v2 = ((uint64_t)&local_28 & 0xffffffffffffff00) | 1;
    if (v1 != 0) {
        v3 = (void *)sub_144fac3c0(sub_1414e70e0(), v1, 8);
        a1->f0x38_64 = (uint64_t)v3;
        if (v3 == NULL) {
            a1->f0x40_32 = 0;
            v2 = 0;
        } else {
            memset(v3, 0, a4->f0x30_16);
        }
    }
    return v2;
}

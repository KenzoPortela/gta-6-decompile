#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1448a5880.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e6f6f0.h"

void sub_1448a5880(void *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_1448a5880_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_1448a5880_33 *v5;
    uint8_t local_30[9];

    sub_144e6f6f0(a1, local_30);
    v1 = *(ptr_u *)local_30;
    v2 = v1->f0x24_32;
    if (v2 == 0) {
        if (*(uint8_t *)&local_30[8] != 1) {
            return;
        }
        sub_144d9dab0(v1); return;
    }
    v3 = (uint64_t)v2 << 4;
    v4 = (uint64_t)v1 + v3 + 40;
    v5 = (void *)v1 + 40;
    while (v5->f0xc_32 != a2) {
        if (v3 == 16) {
            if (*(uint8_t *)&local_30[8] != 1) {
                return;
            }
            sub_144d9dab0(v1); return;
        }
        v5 = (void *)v5 + 16;
        v3 = v3 - 16;
    }
    if ((uint64_t)v5 != v4) {
        *(uint64_u *)a3 = v5->f0x0_64;
        *(uint32_u *)a4 = v5->f0x8_32;
    }
    if (*(uint8_t *)&local_30[8] != 1) {
        return;
    }
    sub_144d9dab0(v1); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458064f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"

int32_t sub_1458064f0(struct s_1458064f0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_1458064f0_33 *v2;
    int32_t v4;
    uint64_t v5;

    if (a1->f0x12_8 != 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = *(ptr_u *)(a1->f0x20_64 + 336);
    if (v2 == NULL) {
        return v1;
    }
    v3 = a1->f0x14_32;
    if (v3 != 0 && (a1->f0x13_8 & 1) == 0) {
        v4 = a1->f0x18_32;
        if (v4 < 1) {
            return v1;
        }
        v5 = sub_14284e9a0(v3);
        if ((uint32_t)v5 >= *(uint32_u *)(sub_14284e980(v2->f0x8_64, v2->f0x10_16, (uint32_t)v4) + 4) * 3600) {
            return v1;
        }
    }
    return 0;
}

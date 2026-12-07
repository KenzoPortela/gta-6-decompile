#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453348b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145334920.h"

int32_t sub_145334830(struct s_145334830_0 *a1, struct s_1453348b0_2 *a2, struct s_145334830_2 *a3)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2;
    struct s_145334830_33 *v6;

    a3->f0x18_64 = (uint64_t)a1;
    v1 = sub_145334920(a1->f0x28_64, a3, a2, a1->f0x14_32);
    v2 = a1->f0x44_32;
    v3 = (uint32_t)v1;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(*(uint64_u *)((void *)a1 + v5 + 72) + 16);
            v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_1453348b0(v6->f0x14_32, v6->f0x18_64, a2, a3));
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

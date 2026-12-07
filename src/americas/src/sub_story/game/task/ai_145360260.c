#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145360260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"

void sub_145360260(struct s_145360260_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2;
    uint8_t v3;
    struct s_145360260_32 *v4;
    uint32_t v5, v6;
    float v7;

    v1 = a1->f0x8_64;
    if ((uint8_t)a2 == 0) {
        v2 = v1 & 0xfffffffffffffff0;
        v3 = *(uint8_t *)(v2 + 48);
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) << 2;
        v6 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v5 >> 5) << 2));
        if (!((v6 >> (v5 & 0x1f)) & 1)) {
            a1->f0x14_8 = a1->f0x14_8 & 0xfb;
            a1->f0x18_32 = 0;
            return;
        }
        a2 = v6;
    }
    v7 = as_f32((uint32_t)sub_14067ce30(v1, (a2 & 0xffffffffffffff00) | a1->f0x14_8, a3));
    if (!(v7 > -1.0f)) {
        return;
    }
    a1->f0x14_8 = a1->f0x14_8 | 4;
    a1->f0x18_f32 = v7;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efd520.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/animation/animation_142283810.h"

int32_t sub_145efd520(struct s_145efd520_0 *a1)
{
    uint64_t v1, v6, v7;
    struct s_145efd520_32 *v2;
    uint32_t v3;
    uint16_t v4;
    uint8_t v5;
    int32_t v8;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(ptr_u *)(v1 + 32);
    v3 = (v1 & 0xffffffffffffff00) | 255;
    if (v2 == NULL) {
        return v3;
    }
    v4 = v2->f0x178_16;
    if (v4 == 0) {
        return v3;
    }
    v5 = a1->f0x2b8_8;
    if (v5 != 255) {
        v3 = (v1 & 0xffffffffffffff00) | v5;
    } else {
        v6 = *(uint64_u *)&g_146df5b88;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        v8 = f32_to_i32_trunc((float)(int32_t)(uint32_t)v4 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v7 & 0x7fff));
        if ((uint8_t)v8 != 255) {
            a1->f0x2b8_8 = v8;
        }
        a1->f0x2c0_8 = v8;
        v3 = v8;
    }
    return v3;
}

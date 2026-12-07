#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448907a0.h"
#include "americas/src/sub_story/game/scene/scene_1400702e0.h"
#include "americas/src/sub_story/game/audio/audio_1448905e0.h"
#include "americas/src/sub_story/game/audio/audio_1448906b0.h"

void sub_1448907a0(struct s_1448907a0_0 *a1, struct class_146717a40 *a2)
{
    uint32_t v1, v3, v9;
    uint64_t v2;
    uint8_t v4;
    void *v5, *v6, *v8;
    struct s_1448907a0_32 *v7;

    v1 = a1->f0x3fc_32;
    if (v1 == 0) {
        a1->f0x6d_8 = a1->f0x6d_8 & 0xdf;
        VCALL(a1, 33)(a1); return;
    }
    v2 = 0;
    v3 = v1;
    v4 = 0;
    for (;;) {
        v5 = (void *)a1->f0x400_64;
        v6 = v5 + (v2 << 3);
        v7 = *(ptr_u *)v6;
        if ((void *)v7 != a2) {
            v4 = v4 | (v7->f0xc8_8 != 1);
            v2 = v2 + 1;
            if (v2 >= v3) break;
        } else {
            v8 = v6 + 8;
            memmove(v6, v8, v5 + ((uint64_t)v3 << 3) - (uint64_t)v8);
            v9 = a1->f0x3fc_32 - 1;
            a1->f0x3fc_32 = v9;
            if (v9 <= (uint32_t)v2) break;
            v3 = v9;
        }
    }
    if (__builtin_expect(!!((v4 & 1) != 0), 1)) {
        return;
    }
    a1->f0x6d_8 = a1->f0x6d_8 & 0xdf;
    VCALL(a1, 33)(a1); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143beaa60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143beaa60(struct s_143beaa60_0 *a1)
{
    uint32_t v1, v12;
    void *v2, *v10, *v11;
    uint64_t v3, v4, v5, v7, v8, v9, v13;
    float v6;

    a1->f0x24_32 = 0;
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 << 2;
    if (a1->f0x20_32 < v1) {
        v4 = a1->f0x28_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        a1->f0x28_64 = 0;
        a1->f0x20_32 = 0;
        v5 = sub_144d9c140(4, v3);
        a1->f0x28_64 = v5;
        if (v5 == 0) {
            __trap("bp");
        }
        a1->f0x20_32 = v1;
    }
    memcpy(a1->f0x28_64, v2, v3);
    v6 = (float)(int32_t)v1 * 3.0517578e-5f;
    a1->f0x24_32 = v1;
    v7 = 0;
    do {
        v8 = *(uint64_u *)&g_146df5b88;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_146df5b88 = v9;
        v10 = (void *)a1->f0x28_64;
        v11 = v10 + (v7 << 2);
        v12 = *(uint32_u *)v11;
        v13 = (uint64_t)f32_to_i32_trunc(v6 * (float)(int32_t)((uint32_t)v9 & 0x7fff)) << 2;
        *(uint32_u *)v11 = *(uint32_u *)(v10 + v13);
        v7 = v7 + 1;
        *(uint32_u *)(a1->f0x28_64 + v13) = v12;
    } while (v1 != v7);
    return;
}

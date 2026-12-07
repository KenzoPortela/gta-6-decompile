#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14257e760.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"

int8_t sub_14257e760(struct s_14257e760_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v10, v11;
    float v4, v8;
    uint32_t v5, v7;
    struct s_14257e760_32 *v6;
    int32_t v9;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    v4 = 3.4028235e38f;
    v5 = 0xffffffff;
    do {
        v6 = *(ptr_u *)(v2 + (v3 << 3));
        v7 = v6->f0x680_32;
        if (((uint8_t)((v7 >> 30) & 1) | ((v7 & 0xc00000) == 0x400000)) == 0) {
            v8 = as_f32((uint32_t)sub_1425714e0((void *)v6 + 32));
            v5 = v4 > v8 ? (uint32_t)v3 : v5;
            v4 = f32_min_x86(v8, v4);
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    if (v5 == -1) {
        return 0;
    }
    v9 = (uint32_t)v1 - 1;
    v10 = (uint16_t)v5;
    if (v9 > (uint16_t)v5) {
        do {
            v11 = a1->f0x0_64 + (v10 << 3);
            *(uint64_u *)v11 = *(uint64_u *)(v11 + 8);
            v10 = v10 + 1;
        } while (v10 < (uint32_t)v9);
    }
    a1->f0x8_16 = v9;
    return 1;
}

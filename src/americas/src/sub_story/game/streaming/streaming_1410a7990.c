#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7990.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"

void sub_1410a7990(void)
{
    struct s_1410a7990_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v8;
    void *v4, *v7;
    uint8_t v6;

    v1 = *(ptr_u *)&g_14a02ceb8;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        v6 = (v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0);
        if (__builtin_expect(!!(v6 == 0), 0)) {
            v7 = v4 + v5 * v1->f0x8_32;
            VCALL(v7, 64)(v7, v4, v6);
        }
        v8 = v3 + 1;
        v3 = v8;
    } while ((uint32_t)v2 != v3);
    return;
}

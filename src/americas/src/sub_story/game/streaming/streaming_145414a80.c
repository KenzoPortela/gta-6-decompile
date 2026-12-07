#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145414a80.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140155640.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"

void sub_145414a80(void)
{
    struct s_145414a80_32 *v1;
    uint32_t v2, v3, v4, v6, v7;
    void *v5;

    v1 = *(ptr_u *)&g_1499aaf70;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v3 & 0x1ffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_1408e0b80(v5 + v6 * v1->f0x8_32);
            v4 = v1->f0xc_32;
        }
        v7 = v3 + 1;
        v3 = v7;
    } while (v3 < v4);
    return;
}

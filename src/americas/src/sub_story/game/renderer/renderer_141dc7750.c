#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc7750.h"
#include "americas/src/sub_story/game/audio/audio_1400751c0.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc37f0.h"

void sub_141dc7750(uint32_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v7;
    struct s_141dc7750_32 *v6;

    v1 = *(uint32_u *)&g_14840dc6c;
    if (v1 >= a1) {
        *(uint32_u *)&g_14840dc6c = a1;
        return;
    }
    if (*(uint32_u *)&g_14840dc68 >= a1) {
        v2 = v1;
    } else {
        sub_145bc37f0(a1);
        v2 = *(uint32_u *)&g_14840dc6c;
    }
    if (v2 == a1) {
        *(uint32_u *)&g_14840dc6c = a1;
        return;
    }
    v3 = v2;
    v4 = a1;
    v5 = (v3 << 3) + (v3 << 6);
    v6 = (struct s_141dc7750_32 *)(*(uint64_u *)&g_14840dc70 + v5);
    v7 = (v4 << 3) + (v4 << 6) - v5;
    do {
        if (v6 != NULL) {
            *(uint128_u *)v6 = 0;
            v6->f0x10_64 = 0xffffffffffffffff;
            v6->f0x18_32 = 0;
            *(v256_u *)((void *)v6 + 32) = v256(0, 0, 0, 0);
            v6->f0x40_32 = 0xffffffff;
        }
        v6 = (void *)v6 + 72;
        v7 = v7 - 72;
    } while (v7 != 0);
    *(uint32_u *)&g_14840dc6c = a1;
    return;
}

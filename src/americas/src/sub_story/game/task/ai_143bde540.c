#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bde540.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6690.h"

int32_t sub_143bde540(void)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4;

    v1 = *(uint32_u *)&g_1492a7ffc;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 168;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(g_1492a80a0 + v3);
            if (v4 != 0) {
                ((fn_t)v4)((v3 + (uint64_t)&g_1492a800f) & 0xfffffffffffffff0);
            }
            v3 = v3 + 168;
        } while (v2 != v3);
    }
    v5 = atomic_xchg32((uint64_t)&g_1492a7ffc, 0);
    *(uint32_u *)&g_1492a7ff8 = 64;
    return v5;
}

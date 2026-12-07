#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a89ca0.h"
#include "americas/src/sub_story/game/task/ai_14127e0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417872d0.h"

void sub_143a89ca0(void *a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint16_t v2;

    v1 = 0;
    for (;;) {
        if (__builtin_expect(!!(*(uint32_u *)(g_1491cc970 + v1) == a2), 0)) {
            v2 = *(uint16_u *)(g_1491cc974 + v1);
            break;
        }
        v3 = v1 + 8;
        if (v1 == 1016) {
            v2 = 0xffff;
            break;
        }
        v1 = v3;
    }
    *(uint16_u *)a1 = v2;
    return;
}

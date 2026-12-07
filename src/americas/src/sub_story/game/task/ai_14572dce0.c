#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572dce0.h"

int32_t sub_14572dce0(void *a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    void *v2, *v3, *v5;
    uint16_t v4;

    for (;;) {
        if ((uint32_t)a3 == 0xffff) {
            v1 = 0xffff;
            break;
        }
        v2 = a1 + (uint64_t)(uint32_t)a3 * 48;
        v3 = v2 + 6;
        v4 = *(uint16_u *)v3;
        if (v4 != 0xffff) {
            v5 = a2 + (uint64_t)v4 * 22;
            v1 = *(uint16_u *)((*(uint8_t *)v5 & 8) != 0 ? (uint64_t)v5 + 20 : (uint64_t)v3);
            break;
        }
        a3 = *(uint16_u *)(v2 + 2);
    }
    return v1;
}

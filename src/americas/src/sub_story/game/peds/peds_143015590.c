#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143015590.h"
#include "americas/src/sub_story/game/task/ai_141527580.h"

int32_t sub_143015590(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1, v2, v3;

    if (((a2 == 0) | (a3 == NULL)) == 0) {
        v1 = (uint64_t)a2 * 24 - 24;
        v2 = 0;
        for (;;) {
            v3 = sub_1415276f0(*(uint32_u *)(a1 + v2 + 16), a3);
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            if (v1 == v2) {
                return v3;
            }
            v2 = v2 + 24;
        }
    }
    return 0;
}

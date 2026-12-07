#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452dd1d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"

int8_t sub_1452dd1d0(int32_t a1, struct s_1452dd1d0_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    if (__builtin_expect(!!(a1 < 1), 0)) {
        v1 = 0;
    } else {
        if (a2->f0x50_32 != 0) {
            return 1;
        }
        v2 = (uint32_t)a1;
        v3 = v2 - 1;
        v4 = 0;
        v5 = (void *)a2 + 240;
        for (;;) {
            if (v3 == v4) {
                v4 = v2;
                break;
            }
            v4 = v4 + 1;
            if (*(uint32_u *)v5 == 0) {
                v5 = v5 + 160;
            } else {
                break;
            }
        }
        v1 = v4 < v2;
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141d31260.h"
#include "americas/src/sub_story/game/network/network_1407de290.h"
#include "americas/src/sub_story/game/renderer/renderer_143ef7f30.h"
#include "americas/src/sub_story/game/system/system_1454f11f0.h"

void sub_141d31260(struct s_141d31260_0 *a1, struct s_1454f11f0_0 *a2)
{
    int32_t v1;
    uint64_t v2, v4;
    bool v3;

    v1 = a1->f0x14_32;
    if (v1 >= 1) {
        v2 = 5;
        for (;;) {
            v3 = (uint8_t)sub_143ef7f30(*(uint64_u *)((void *)a1 + (v2 << 3)), a2) == 0;
            if (v3) break;
            if (v2 - 4 < (uint64_t)v1) {
                v2 = v2 + 1;
            } else {
                break;
            }
        }
        a2 = v3 ? NULL : a2;
    }
    if (v1 != 0) {
        v4 = 0;
        do {
            sub_1407de290(*(uint64_u *)((void *)a1 + (v4 << 3) + 40) + 8, a1);
            v4 = v4 + 1;
        } while ((uint32_t)v1 != v4);
    }
    a1->f0x18_64 = (uint64_t)a2;
    return;
}

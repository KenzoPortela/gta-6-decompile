#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14404eb30.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c39b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14404eb30(void)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6, v7;

    v1 = *(uint16_u *)&g_1499a3faa;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1499a3fa0;
    v3 = (uint64_t)v1 * 56;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (*(uint16_u *)(v5 + 50) != 0) {
            v6 = *(uint64_u *)(v5 + 40);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        if (*(uint16_u *)(v5 + 34) == 0) goto continue_b8;
        v7 = *(uint64_u *)(v5 + 24);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    continue_b8:
        v4 = v4 + 56;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}

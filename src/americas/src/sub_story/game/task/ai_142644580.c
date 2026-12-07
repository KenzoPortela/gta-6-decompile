#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142644580.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142644580(uint64_t a1, struct s_142644580_1 *a2)
{
    uint16_t v1, v5;
    struct s_142644580_32 *v2, *v4;
    uint64_t v3, v7, v8, v10;
    void *v6, *v9;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142644580_32 *)a2->f0x0_64;
    v3 = (uint64_t)v1 * 24 + (uint64_t)v2;
    v4 = v2;
    do {
        v5 = v4->f0xa_16;
        if (v5 == 0) goto continue_b10;
        v6 = (void *)v4->f0x0_64;
        v7 = (uint32_t)v5 << 6;
        v8 = 0;
        do {
            v9 = v6 + v8;
            if (*(uint16_u *)(v9 + 42) == 0) goto continue_b7;
            v10 = *(uint64_u *)(v9 + 32);
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        continue_b7:
            v8 = v8 + 64;
        } while (v7 != v8);
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
    continue_b10:
        v4 = (void *)v4 + 24;
    } while ((uint64_t)v4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}

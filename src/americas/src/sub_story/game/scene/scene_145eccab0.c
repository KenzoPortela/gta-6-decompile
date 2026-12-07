#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145eccab0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145419390.h"

void sub_145eccab0(struct s_145eccab0_0 *a1, uint32_t a2)
{
    uint64_t v1, v6, v7;
    struct s_145419390_0 *v2, *v4, *v5;
    uint32_t v3;

    v1 = a2;
    v2 = (struct s_145419390_0 *)sub_144d9c140(16, (v1 << 4) + (v1 << 6));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = v2;
        v5 = (struct s_145419390_0 *)a1->f0x8_64;
        v6 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
        do {
            if (v4 != NULL) {
                sub_145419390(v4, v5);
            }
            v4 = (void *)v4 + 80;
            v5 = (void *)v5 + 80;
            v6 = v6 - 80;
        } while (v6 != 0);
    }
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_145eccb40(struct s_145eccb40_0 *a1, struct s_145419390_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_145eccab0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    sub_145419390(v3 + (uint64_t)(uint32_t)v2 * 80, a2); return;
}

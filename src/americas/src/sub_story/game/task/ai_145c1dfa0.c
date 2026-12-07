#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c1dfa0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/physics/physics_141e0e0a0.h"

void sub_145c1dfa0(struct s_145c1dfa0_0 *a1, struct s_145c1dfa0_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v6, v7;
    void *v3, *v4, *v5;

    v1 = a1->f0x8_16;
    if (v1 != a1->f0xa_16) {
        v2 = v1;
    } else {
        sub_141e0e0a0(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    }
    v3 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v2 + 1;
    v4 = v3 + (uint64_t)(uint16_t)v2 * 112;
    *(uint32_u *)v4 = a2->f0x0_32;
    if (v4 == a2) {
        return;
    }
    v5 = v4 + 104;
    v6 = *(uint64_u *)v5;
    if (v6 != 0) {
        ((fn_t)v6)(((uint64_t)v4 + 23) & 0xfffffffffffffff0);
    }
    v7 = a2->f0x60_64;
    if (v7 != 0) {
        ((fn_t)v7)(((uint64_t)v4 + 23) & 0xfffffffffffffff0, ((uint64_t)a2 + 23) & 0xfffffffffffffff0);
    }
    *(uint64_u *)(v4 + 88) = a2->f0x58_64;
    *(uint64_u *)(v4 + 96) = v7;
    *(uint64_u *)v5 = a2->f0x68_64;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145741fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

uint64_t sub_145741fd0(struct s_145741fd0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v6;
    int32_t v2, v5;
    uint64_t v3;
    uint16_t v4;
    uint16_t local_1a;

    v1 = (void *)a7;
    v2 = *(uint32_u *)v1;
    if (v2 >= (int32_t)a6) {
        v3 = (uint32_t)v2;
    } else {
        v3 = sub_144f3ea40(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1616), 137);
        if (v3 != 0) {
            sub_140b93550(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), &local_1a, a1);
            v4 = local_1a;
            if (v4 < 2048) {
                v5 = *(uint32_u *)v1;
                v6 = (void *)a5;
                *(uint32_u *)v1 = v5 + 1;
                *(uint16_u *)(v6 + ((int64_t)v5 << 1)) = v4;
                v3 = v4;
            } else {
                v3 = v4;
            }
        }
    }
    return v3;
}

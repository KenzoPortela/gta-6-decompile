#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de2dd0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

struct s_141de2dd0_0 *sub_141de2dd0(struct s_141de2dd0_0 *a1, struct s_141de2dd0_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v5;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x0_64 = 16;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        if (a2->f0x0_32 <= 16) {
            if (__builtin_expect(!!(v1 > 16), 0)) {
                a1->f0x0_32 = v1;
                v2 = (void *)a2 + 8;
                v3 = (void *)a1 + 8;
                memcpy(v3, v2, (uint64_t)v1 << 2);
            } else if (v1 != 1) {
                v4 = (void *)a2 + 8;
                v5 = (void *)a1 + 8;
                memcpy(v5, v4, (uint64_t)v1 << 2);
            } else {
                a1->f0x8_32 = a2->f0x8_32;
            }
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 16;
    return a1;
}

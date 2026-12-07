#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ba8e60.h"
#include "americas/src/sub_story/game/physics/physics_140340810.h"

int32_t sub_141ba8e60(struct s_141ba8e60_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v6, v8;
    void *v3, *v4, *v5;
    uint32_t v7;

    v1 = a1->f0x210_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (int64_t)v1 << 3;
    v3 = (void *)a1 + v2 + 464;
    v4 = (void *)a1 + 464;
    v5 = v4;
    v6 = v2;
    while (*(uint32_u *)v5 != a2) {
        if (v6 == 8) {
            v5 = v3;
            break;
        }
        v5 = v5 + 8;
        v6 = v6 - 8;
    }
    if ((uint64_t)v5 == (uint64_t)v4 + v2) {
        v7 = 0;
    } else {
        v8 = (uint64_t)v5 - (uint64_t)v4;
        if ((uint32_t)(~v8 >> 3) == 0) {
            v7 = 0;
        } else {
            v7 = *(uint32_u *)(v4 + (v8 & 0x7fffffff8) + 4);
        }
    }
    return v7;
}

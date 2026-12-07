#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14501d9c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140ace090.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_14501d9c0(struct s_14501d9c0_0 *a1, void *a2)
{
    void *v1, *v3, *v5, *v6;
    int32_t v2;
    uint64_t v4, v7, v8;
    uint32_t v9;

    v1 = (void *)a1 + 0x23118;
    sub_140004b40(v1);
    v2 = a1->f0x23110_32;
    if (v2 < 1) {
        return sub_144d9dab0(v1);
    }
    v3 = (void *)a1 + 0x1f110;
    v4 = (int64_t)v2 << 3;
    v5 = (void *)a1 + v4 + 0x1f110;
    v6 = v3;
    v7 = v4;
    while (*(uint64_u *)v6 != (uint64_t)a2) {
        if (v7 == 8) {
            v6 = v5;
            break;
        }
        v6 = v6 + 8;
        v7 = v7 - 8;
    }
    if ((uint64_t)v6 != (uint64_t)v3 + v4) {
        v8 = (uint64_t)v6 - (uint64_t)v3;
        if ((uint32_t)(~v8 >> 3) != 0) {
            v9 = v2 - 1;
            a1->f0x23110_32 = v9;
            *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)(uint32_t)(v8 >> 3) << 3) + 0x1f110) = *(uint64_u *)((void *)a1 + ((uint64_t)v9 << 3) + 0x1f110);
        }
    }
    return sub_144d9dab0(v1);
}

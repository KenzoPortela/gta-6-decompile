#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_142b08c80(void *a1, uint64_t a2)
{
    struct s_142b08c80_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    void *v4;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0xf654_32;
    if (v2 != v1->f0xf650_32) {
        v3 = v2;
        v4 = (void *)v1->f0xf658_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = v1->f0xf654_32;
        if (v6 != 0) {
            memcpy(v4, v1->f0xf658_64, (uint64_t)v6 << 3);
        }
        v7 = v1->f0xf658_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v1->f0xf658_64 = (uint64_t)v4;
        v1->f0xf650_32 = v5;
        v3 = v1->f0xf654_32;
    }
    v1->f0xf654_32 = v3 + 1;
    *(uint64_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    return v3;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141656950.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_145debfc0.h"

int32_t sub_141656950(struct s_141656950_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_145debfc0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
        a4 = (uint32_t)a4;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 24;
    *(ptr_u *)v4 = a2;
    *(uint64_u *)(v4 + 8) = a3;
    *(uint32_u *)(v4 + 16) = a4;
    *(uint32_u *)(v4 + 20) = 0;
    return v2;
}

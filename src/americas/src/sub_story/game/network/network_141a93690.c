#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a93690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_144f2a060.h"

void sub_141a93690(struct s_141a93690_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11;
    void *v5, *v12;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fffffff;
    if (v1 != 0) {
        v2 = a1->f0x18_64;
        v3 = v2 == 1 ? 0 : v2 + (uint64_t)a1 + 24;
        v4 = *(uint64_u *)v3;
        v5 = (void *)(v4 == 1 ? 0 : v3 + v4);
        local_34 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5);
        v6 = sub_144f2a060(&local_34, 4, *(uint32_u *)a2);
        v7 = v1 << 3;
        *(uint32_u *)a2 = v6;
        v8 = 8;
        while (v7 != v8) {
            v9 = a1->f0x18_64;
            v10 = (v9 == 1 ? 0 : v9 + (uint64_t)&a1->f0x18_64) + v8;
            v11 = *(uint64_u *)v10;
            v12 = (void *)(v11 == 1 ? 0 : v10 + v11);
            local_38 = ((uint32_t (*)(FD_ANYARGS))VCALL(v12, 6))(v12);
            *(uint32_u *)a2 = (uint32_t)sub_144f2a060(&local_38, 4, *(uint32_u *)a2);
            v8 = v8 + 8;
        }
    }
    return;
}

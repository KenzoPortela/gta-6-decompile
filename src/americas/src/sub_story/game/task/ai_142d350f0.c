#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d350f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1463743b0__vf5(uint64_t a1, struct s_142d350f0_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v6, v8, v9;
    uint64_t v2, v11;
    void *v3, *v4, *v5, *v7, *v10;

    v1 = a5;
    v2 = sub_140de5ee0(a2->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = (void *)(v2 + (uint64_t)v1 * 1392);
    v4 = v3 + 1424;
    v5 = v3 + 1428;
    v6 = *(uint32_u *)v5;
    v7 = *(ptr_u *)(v3 + 1432);
    v8 = v6;
    while (v8 != 0) {
        if (*(uint32_u *)v7 != 0x1ffff) {
            *(uint32_u *)v7 = 0x1ffff;
            v9 = *(uint32_u *)v5 - 1;
            *(uint32_u *)v5 = v9;
            v8 = v9;
        }
        v7 = v7 + 8;
    }
    if (*(uint32_u *)v4 != 0) {
        v10 = v3 + 1432;
        v11 = *(uint64_u *)v10;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(uint64_u *)v10 = 0;
        *(uint32_u *)v4 = 0;
    }
    return;
}

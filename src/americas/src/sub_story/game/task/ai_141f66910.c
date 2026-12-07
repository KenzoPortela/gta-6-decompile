#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f66910.h"
#include "americas/src/sub_story/game/task/ai_140d898d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f66910(struct s_141f66910_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v5, v7;
    struct s_141f66910_32 *v6;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 56;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        memcpy(v3, v1, v4 * 56);
    }
    if (a3 != a2) {
        v5 = v4 * 56;
        v6 = v3 + v5;
        v7 = v2 - v5;
        do {
            if (v6 != NULL) {
                *(v256_u *)v6 = v256(0, 0, 0, 0);
                v6->f0x20_64 = 0x3f8000003f800000;
                v6->f0x28_32 = 0xbf800000;
                v6->f0x2c_64 = 0;
                v6->f0x34_8 = 0;
            }
            v6 = (void *)v6 + 56;
            v7 = v7 - 56;
        } while (v7 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

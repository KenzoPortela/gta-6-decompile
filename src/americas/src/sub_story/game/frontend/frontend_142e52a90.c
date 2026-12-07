#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142e52a90.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141740440.h"

void sub_142e52a90(void *a1, struct s_142e52a90_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 <= 7) {
        if (*(uint32_u *)a1 < v1) {
            *(uint32_u *)a1 = v1;
        }
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            *(uint64_u *)(a1 + v3 + 8) = *(uint64_u *)((void *)a2 + v3 + 8);
            v3 = v3 + 8;
        } while (v2 != v3);
        v4 = 0;
        do {
            sub_141740440(*(uint32_u *)((void *)a2 + v4 + 8));
            v4 = v4 + 8;
        } while (v2 != v4);
    }
    *(uint64_u *)a1 = a2->f0x0_64;
    a2->f0x0_64 = 7;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f02b00.h"
#include "americas/src/sub_story/game/peds/peds_1404304a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145f02b00(struct s_145f02b00_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(4, (uint64_t)a2 << 3);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        memcpy(v2, v1, (uint64_t)a3 << 3);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

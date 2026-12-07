#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_144dd1e10(struct s_144dd1e10_0 *a1, struct s_144dd1e10_1 *a2)
{
    struct s_144dd1e10_32 *v1;
    void *v2;
    uint32_t v3;
    uint32_t local_14;

    sub_144dd1e70(a2->f0x0_64, a2->f0x8_64, &local_14);
    if (__builtin_expect(!!(local_14 == *(uint32_u *)(*(uint64_u *)a1->f0x0_64 + (*(uint64_u *)a1->f0x8_64 << 2))), 0)) {
        v1 = (struct s_144dd1e10_32 *)a1->f0x10_64;
        v1->f0x10_64 = a2->f0x10_64;
        *(uint128_u *)v1 = *(uint128_u *)a2;
        v2 = (void *)a1->f0x8_64;
        *(uint64_u *)v2 = *(uint64_u *)v2 + 1;
        v3 = 1;
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_144dd1e70(struct s_144dd1e70_0 *a1, void *a2, void *a3)
{
    void *v1;

    *(uint32_u *)a3 = 0xc090afad;
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        if (a2 == NULL) {
            return;
        }
        v1 = a2 + 104;
    } else {
        v1 = (void *)(a1->f0x8_64 + 24);
    }
    *(uint32_u *)a3 = *(uint32_u *)v1;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e50750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143e507f0_0 *sub_143e50750(void)
{
    struct s_143e507f0_0 *v1;

    v1 = (struct s_143e507f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        sub_143e507f0(v1);
    }
    return v1;
}

void sub_143e50780(uint64_t a1, struct s_143e507f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e507f0(a2); return;
}

void sub_143e50790(uint64_t a1, struct s_143e50790_1 *a2)
{
    uint64_t v1, v2, v3;

    if (a2->f0x3a_16 != 0) {
        v1 = a2->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x22_16 != 0) {
        v2 = a2->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x12_16 != 0) {
        v3 = a2->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

struct s_143e507f0_0 *sub_143e507f0(struct s_143e507f0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_32 = 0;
    return a1;
}

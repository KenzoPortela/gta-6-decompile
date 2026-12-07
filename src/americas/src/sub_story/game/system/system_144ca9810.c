#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ca9810.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_1457e68b0.h"

struct s_1457e68b0_0 *sub_144ca9810(void)
{
    struct s_1457e68b0_0 *v1;

    v1 = (struct s_1457e68b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_144ca98e0(v1);
    }
    return v1;
}

void sub_144ca9840(uint64_t a1, struct s_1457e68b0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144ca98e0(a2); return;
}

void sub_144ca9850(uint64_t a1, struct s_144ca9850_1 *a2)
{
    uint32_t v1, v3, v6;
    void *v2, *v4;
    uint64_t v5, v7, v8;

    v1 = a2->f0x1c_32;
    v2 = (void *)(a2->f0x20_64 + 16);
    v3 = v1;
    while (v3 != 0) {
        v4 = v2 - 16;
        if (*(uint32_u *)v4 == 0) goto continue_b6;
        *(uint32_u *)v4 = 0;
        *(uint32_u *)(v2 - 4) = 0;
        v5 = *(uint64_u *)v2;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(v2 - 8) = 0;
        *(uint64_u *)v2 = 0;
        v6 = a2->f0x1c_32 - 1;
        a2->f0x1c_32 = v6;
        v3 = v6;
    continue_b6:
        v2 = v2 + 32;
    }
    v7 = a2->f0x20_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    a2->f0x4_32 = 0;
    v8 = a2->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct s_1457e68b0_0 *sub_144ca98e0(struct s_1457e68b0_0 *a1)
{
    sub_1457e68b0(a1);
    *(uint128_u *)((void *)a1 + 24) = 0;
    return a1;
}

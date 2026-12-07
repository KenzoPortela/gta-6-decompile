#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144352d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144352e40_0 *sub_144352d70(void)
{
    struct s_144352e40_0 *v1;

    v1 = (struct s_144352e40_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_144352e40(v1);
    }
    return v1;
}

void sub_144352da0(uint64_t a1, struct s_144352e40_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144352e40(a2); return;
}

void sub_144352db0(uint64_t a1, struct s_144352dc0_0 *a2)
{
    sub_144352dc0(a2); return;
}

void sub_144352dc0(struct s_144352dc0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(a1->f0x10_64 + v3 + 8);
            if (v4 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
            }
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    if (a1->f0x32_16 != 0) {
        v5 = a1->f0x28_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v6 = a1->f0x10_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

struct s_144352e40_0 *sub_144352e40(struct s_144352e40_0 *a1)
{
    a1->f0x0_32 = 4;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x8_8 = 1;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x20_8 = 1;
    return a1;
}

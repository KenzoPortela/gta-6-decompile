#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144352c50.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/network/network_1420ab780.h"
#include "americas/src/sub_story/game/frontend/frontend_144352b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144352d10_0 *sub_144352c50(void)
{
    struct s_144352d10_0 *v1;

    v1 = (struct s_144352d10_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_144352d10(v1);
    }
    return v1;
}

void sub_144352c80(uint64_t a1, struct s_144352d10_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144352d10(a2); return;
}

void sub_144352c90(uint64_t a1, struct s_144352ca0_0 *a2)
{
    sub_144352ca0(a2); return;
}

void sub_144352ca0(struct s_144352ca0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    struct s_144352b40_0 *v5;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        if (a1->f0x1a_16 != 0) {
            v2 = a1->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(a1->f0x10_64 + v4 + 8);
        if (v5 != NULL) {
            sub_144352b40(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
        }
        v4 = v4 + 16;
    } while (v3 != v4);
    if (a1->f0x1a_16 != 0) {
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct s_144352d10_0 *sub_144352d10(struct s_144352d10_0 *a1)
{
    a1->f0x0_32 = 4;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x8_8 = 1;
    return a1;
}

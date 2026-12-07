#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14316eb00.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/network/network_141c8da10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14316eba0_0 *sub_14316eb00(void)
{
    struct s_14316eba0_0 *v1;

    v1 = (struct s_14316eba0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_14316eba0(v1);
    }
    return v1;
}

void sub_14316eb30(uint64_t a1, struct s_14316eba0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14316eba0(a2); return;
}

void sub_14316eb40(uint64_t a1, struct s_14316eb40_1 *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = a2->f0x1a_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint64_t)v1 * 24;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (*(uint16_u *)(v5 + 18) == 0) goto continue_b5;
        v6 = *(uint64_u *)(v5 + 8);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b5:
        v4 = v4 + 24;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}

struct s_14316eba0_0 *sub_14316eba0(struct s_14316eba0_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x14_64 = 0;
    *(uint128_u *)((void *)a1 + 4) = 0;
    return a1;
}

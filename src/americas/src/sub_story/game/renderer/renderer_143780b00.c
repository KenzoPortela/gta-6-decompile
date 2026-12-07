#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143780b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_143780c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_143780bb0_0 *sub_143780b00(void)
{
    struct s_143780bb0_0 *v1;

    v1 = (struct s_143780bb0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_143780bb0(v1);
    }
    return v1;
}

void sub_143780b30(uint64_t a1, struct s_143780bb0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143780bb0(a2); return;
}

void sub_143780b40(uint64_t a1, struct s_143780b50_0 *a2)
{
    sub_143780b50(a2); return;
}

void sub_143780b50(struct s_143780b50_0 *a1)
{
    uint64_t v1, v2, v3;

    if (a1->f0x32_16 != 0) {
        v1 = a1->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x22_16 != 0) {
        v2 = a1->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0xa_16 != 0) {
        v3 = a1->f0x0_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

struct s_143780bb0_0 *sub_143780bb0(struct s_143780bb0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x10_32 = 0;
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    sub_143780c30(a1);
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ae5280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142ae52c0_0 *sub_142ae5280(void)
{
    struct s_142ae52c0_0 *v1;

    v1 = (struct s_142ae52c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        sub_142ae52c0(v1);
    }
    return v1;
}

void sub_142ae52b0(uint64_t a1, struct s_142ae52c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ae52c0(a2); return;
}

struct s_142ae52c0_0 *sub_142ae52c0(struct s_142ae52c0_0 *a1)
{
    *(uint128_u *)((void *)a1 + 9) = 0;
    *(uint128_t *)a1 = 0;
    *(uint128_u *)((void *)a1 + 28) = 0;
    a1->f0x2c_32 = 0;
    a1->f0x30_64 = 1;
    a1->f0x38_16 = 0;
    return a1;
}

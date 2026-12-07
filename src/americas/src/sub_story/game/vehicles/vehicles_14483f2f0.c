#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f2f0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14483f330_0 *sub_14483f2f0(void)
{
    struct s_14483f330_0 *v1;

    v1 = (struct s_14483f330_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_14483f330(v1);
    }
    return v1;
}

void sub_14483f320(uint64_t a1, struct s_14483f330_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14483f330(a2); return;
}

struct s_14483f330_0 *sub_14483f330(struct s_14483f330_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_16 = 257;
    return a1;
}

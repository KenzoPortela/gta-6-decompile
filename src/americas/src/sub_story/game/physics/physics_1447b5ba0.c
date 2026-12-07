#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b5ba0.h"
#include "americas/src/sub_story/game/physics/physics_1447b5ab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1447b5bf0_0 *sub_1447b5ba0(void)
{
    struct s_1447b5bf0_0 *v1;

    v1 = (struct s_1447b5bf0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        sub_1447b5bf0(v1);
    }
    return v1;
}

void sub_1447b5bd0(uint64_t a1, struct s_1447b5bf0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1447b5bf0(a2); return;
}

void sub_1447b5be0(uint64_t a1, struct s_1447b5ab0_0 *a2)
{
    sub_1447b5ab0(a2); return;
}

struct s_1447b5bf0_0 *sub_1447b5bf0(struct s_1447b5bf0_0 *a1)
{
    a1->f0x0_16 = 0xffff;
    a1->f0x78_64 = 0;
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 84) = v256(0, 0, 0, 0);
    return a1;
}

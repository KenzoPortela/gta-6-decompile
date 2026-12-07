#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1423cecd0.h"
#include "americas/src/sub_story/game/physics/physics_141c69b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1423ced10_0 *sub_1423cecd0(void)
{
    struct s_1423ced10_0 *v1;

    v1 = (struct s_1423ced10_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        sub_1423ced10(v1);
    }
    return v1;
}

void sub_1423ced00(uint64_t a1, struct s_1423ced10_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1423ced10(a2); return;
}

struct s_1423ced10_0 *sub_1423ced10(struct s_1423ced10_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x28_8 = 0;
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    return a1;
}

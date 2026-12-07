#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c2ba0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1432c2be0_0 *sub_1432c2ba0(void)
{
    struct s_1432c2be0_0 *v1;

    v1 = (struct s_1432c2be0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 4);
    if (v1 != NULL) {
        sub_1432c2be0(v1);
    }
    return v1;
}

void sub_1432c2bd0(uint64_t a1, struct s_1432c2be0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1432c2be0(a2); return;
}

struct s_1432c2be0_0 *sub_1432c2be0(struct s_1432c2be0_0 *a1)
{
    *(v256_u *)((void *)a1 + 13) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x2d_8 = 255;
    return a1;
}

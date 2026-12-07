#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e5fba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142e5fbe0_0 *sub_142e5fba0(void)
{
    struct s_142e5fbe0_0 *v1;

    v1 = (struct s_142e5fbe0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        sub_142e5fbe0(v1);
    }
    return v1;
}

void sub_142e5fbd0(uint64_t a1, struct s_142e5fbe0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142e5fbe0(a2); return;
}

struct s_142e5fbe0_0 *sub_142e5fbe0(struct s_142e5fbe0_0 *a1)
{
    a1->f0x0_32 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    a1->f0x30_32 = 0x42340000;
    return a1;
}

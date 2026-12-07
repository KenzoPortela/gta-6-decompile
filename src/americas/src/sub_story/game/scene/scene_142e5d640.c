#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e5d640.h"
#include "americas/src/sub_story/game/scene/scene_142e5d590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142e5d690_0 *sub_142e5d640(void)
{
    struct s_142e5d690_0 *v1;

    v1 = (struct s_142e5d690_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        sub_142e5d690(v1);
    }
    return v1;
}

void sub_142e5d670(uint64_t a1, struct s_142e5d690_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142e5d690(a2); return;
}

void sub_142e5d680(uint64_t a1, struct s_142e5d590_0 *a2)
{
    sub_142e5d590(a2); return;
}

struct s_142e5d690_0 *sub_142e5d690(struct s_142e5d690_0 *a1)
{
    a1->f0x3f_32 = 0;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x43_8 = 1;
    a1->f0x44_32 = 0;
    return a1;
}

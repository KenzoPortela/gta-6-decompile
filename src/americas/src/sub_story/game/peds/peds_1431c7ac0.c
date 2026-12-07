#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c7ac0.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1431c7b00_0 *sub_1431c7ac0(void)
{
    struct s_1431c7b00_0 *v1;

    v1 = (struct s_1431c7b00_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_1431c7b00(v1);
    }
    return v1;
}

void sub_1431c7af0(uint64_t a1, struct s_1431c7b00_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1431c7b00(a2); return;
}

struct s_1431c7b00_0 *sub_1431c7b00(struct s_1431c7b00_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_32 = 0x40a00000;
    return a1;
}

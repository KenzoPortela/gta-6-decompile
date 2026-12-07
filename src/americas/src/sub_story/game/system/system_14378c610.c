#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14378c610.h"
#include "americas/src/sub_story/game/animation/animation_142bb0020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14378c650_0 *sub_14378c610(void)
{
    struct s_14378c650_0 *v1;

    v1 = (struct s_14378c650_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_14378c650(v1);
    }
    return v1;
}

void sub_14378c640(uint64_t a1, struct s_14378c650_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14378c650(a2); return;
}

struct s_14378c650_0 *sub_14378c650(struct s_14378c650_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x18_8 = 0;
    return a1;
}

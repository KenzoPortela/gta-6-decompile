#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141618f30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/frontend/frontend_141618fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141618f60_0 *sub_141618f30(void)
{
    struct s_141618f60_0 *v1;

    v1 = (struct s_141618f60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        sub_141618f60(v1);
    }
    return v1;
}

struct s_141618f60_0 *sub_141618f60(struct s_141618f60_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x18_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x20_8 = 1;
    ((struct class_146317120 *)((struct class_146317120 *)((uint64_t)a1 + 56)))->ctor_2();
    a1->f0x58_32 = 0;
    return a1;
}

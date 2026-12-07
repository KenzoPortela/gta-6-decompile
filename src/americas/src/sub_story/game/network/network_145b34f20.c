#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b34f20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_141d62510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1455e1d94.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae8b70.h"
#include "americas/src/sub_story/game/physics/physics_145b13c80.h"

uint64_t sub_145b34f20(void)
{
    struct s_145b34f80_0 *v1;

    if (*(uint64_u *)&g_14ab7f988 == 0) {
        v1 = (struct s_145b34f80_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(640, 8);
        if (v1 != NULL) {
            sub_145b34f80(v1);
        }
        *(ptr_u *)&g_14ab7f988 = v1;
    }
    sub_141d62510();
    return ((uint64_t (*)(FD_ANYARGS))sub_145b34f70)(*(uint64_u *)&g_14ab7f988);
}

void sub_145b34f70(struct s_145b34f70_0 *a1)
{
    a1->f0x258_64 = 8;
    return;
}

struct s_145b34f80_0 *sub_145b34f80(struct s_145b34f80_0 *a1)
{
    sub_145ae8b70(a1);
    sub_145b13c80((void *)a1 + 240);
    a1->f0x200_64 = 0;
    a1->f0x208_32 = 0;
    a1->f0x1f8_8 = 1;
    a1->f0x218_64 = 0;
    a1->f0x220_32 = 0;
    a1->f0x210_8 = 1;
    a1->f0x230_64 = 0;
    a1->f0x238_32 = 0;
    a1->f0x228_8 = 1;
    a1->f0x248_64 = 0;
    a1->f0x250_32 = 0;
    a1->f0x258_64 = 8;
    return a1;
}

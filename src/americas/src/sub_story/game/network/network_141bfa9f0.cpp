#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bfa9f0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/network/network_14180fe20.h"
#include "americas/src/sub_story/game/network/network_141810000.h"
#include "americas/src/sub_story/game/network/network_141a157d0.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/script/script_145b1cf00.h"

struct s_141bfa9f0_0 *sub_141bfa9f0(struct s_141bfa9f0_0 *a1)
{
    void *v1, *v2;

    v1 = ((char *)((void *)a1)) + 56;
    a1->f0x0_64 = 6;
    sub_141a157d0(((struct s_14003ac60_0 *)(v1)));
    v2 = ((char *)((void *)a1)) + 128;
    a1->f0x70_64 = (uint64_t)v2;
    a1->f0x60_64 = 1;
    *(uint64_u *)v2 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x8080808080808080;
    a1->f0xe4_32 = 0;
    a1->f0xe8_16 = 0;
    a1->f0xe0_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = 0;
    ((struct class_146301120 *)((struct class_146301120 *)((uint64_t)a1 + 240)))->ctor();
    a1->f0xe8_8 = 0;
    *(ptr_u *)&g_1499aa648 = (void *)sub_14292c530;
    *(uint32_u *)&g_1499aa650 = 0;
    *(uint16_u *)&g_1499aa654 = 1280;
    *(uint8_t *)&g_1499aa653 = 2;
    a1->f0xe4_32 = 1;
    sub_14180fe20(((struct s_14003ac60_0 *)(v1)), 0x2710);
    ((struct class_1463a01e0 *)((struct class_1463a01e0 *)v1))->vf30();
    return a1;
}

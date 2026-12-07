#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14502b2e0.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_1403db3f0.h"
#include "americas/src/sub_story/game/network/network_1403db4c0.h"

uint64_t sub_14502b2e0(void)
{
    struct s_14502b2e0_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_1498c0f20;
    v2 = *(uint64_u *)(v1->f0x0_64 + 64);
    if (v2 != (uint64_t)class_14654cf30__vf8) {
        return ((fn_t)v2)(v1, class_14654cf30__vf8);
    }
    return ((struct class_14654d200 * (*)(FD_ANYARGS))class_14654cf30__vf8)((struct class_14654cf30 *)v1, 16);
}

struct class_14654d200 *class_14654cf30__vf8(struct class_14654cf30 *self)
{
    return (struct class_14654d200 *)self->f0x78_64;
}

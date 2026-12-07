#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dee960.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_1403db3f0.h"
#include "americas/src/sub_story/game/network/network_1403db4c0.h"

uint64_t sub_144dee960(void)
{
    struct s_144dee960_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_1498c0f20;
    v2 = *(uint64_u *)(v1->f0x0_64 + 88);
    if (v2 != (uint64_t)class_14654cf30__vf11) {
        return ((fn_t)v2)(v1, class_14654cf30__vf11);
    }
    return ((struct class_14654d350 * (*)(FD_ANYARGS))class_14654cf30__vf11)((struct class_14654cf30 *)v1, 144);
}

struct class_14654d350 *class_14654cf30__vf11(struct class_14654cf30 *self)
{
    return (struct class_14654d350 *)self->f0x90_64;
}

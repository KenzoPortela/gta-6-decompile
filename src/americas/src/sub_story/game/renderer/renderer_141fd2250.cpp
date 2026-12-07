#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd2250.h"
#include "americas/src/sub_story/game/peds/peds_140bd3440.h"
#include "americas/src/sub_story/game/peds/peds_140bd3480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463697d0 *sub_141fd2250(void)
{
    struct class_1463697d0 *v1;

    v1 = (struct class_1463697d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (v1 != NULL) {
        ((struct class_146351ce0 *)((struct class_146351ce0 *)v1))->ctor();
        v1->vt = ((struct class_1463697d0_vtbl *)((void *)&g_1463697d0));
        v1->f0x60_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 80) = 0;
    }
    return v1;
}

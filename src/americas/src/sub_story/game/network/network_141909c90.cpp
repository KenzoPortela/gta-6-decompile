#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141909c90.h"
#include "americas/src/sub_story/game/network/network_141909cd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146306420 *sub_141909c90(void)
{
    struct class_146306420 *v1;

    v1 = (struct class_146306420 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463057f0 *)((struct class_1463057f0 *)v1))->ctor();
        v1->vt = ((struct class_146306420_vtbl *)((void *)&g_146306420));
        v1->f0x28_32 = 0;
    }
    return v1;
}

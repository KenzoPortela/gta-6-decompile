#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142111500.h"
#include "americas/src/sub_story/game/script/script_14154c6e0.h"
#include "americas/src/sub_story/game/script/script_14154c750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146679d90 *sub_142111500(void)
{
    struct class_146679d90 *v1;

    v1 = (struct class_146679d90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146675ce0 *)((struct class_146675ce0 *)v1))->ctor();
        v1->vt = ((struct class_146679d90_vtbl *)((void *)&g_146679d90));
        v1->f0x20_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return v1;
}

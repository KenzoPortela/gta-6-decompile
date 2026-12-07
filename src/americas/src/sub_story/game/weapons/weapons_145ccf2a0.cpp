#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ccf2a0.h"
#include "americas/src/sub_story/game/network/network_140091b00.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e8f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462f40c0 *sub_145ccf2a0(void)
{
    struct class_1462f40c0 *v1;

    v1 = (struct class_1462f40c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)v1))->ctor();
        v1->vt = ((struct class_1462f40c0_vtbl *)((void *)&g_1462f40c0));
        v1->f0x20_32 = 0;
        sub_140091b00(((char *)((void *)v1)) + 36);
        v1->f0x34_8 = 0;
    }
    return v1;
}

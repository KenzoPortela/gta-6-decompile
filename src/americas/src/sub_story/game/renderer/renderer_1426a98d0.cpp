#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a98d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_141951f40.h"
#include "americas/src/sub_story/game/network/network_141a58580.h"
#include "americas/src/sub_story/game/network/network_141a587c0.h"

struct class_1462af630 *class_1462af630::vf140()
{
    struct class_1462af630 *v1;
    uint32_t local_14;

    v1 = (struct class_1462af630 *)sub_140871a00();
    if (v1 != NULL) {
        local_14 = this->f0xb8_32;
        ((struct class_146215810 *)((struct class_146215810 *)v1))->ctor(&local_14);
        v1->vt = ((struct class_1462af630_vtbl *)((void *)&g_1462af630));
        v1->f0x10_32 = 14;
        *(uint128_t *)(((char *)((void *)v1)) + 192) = *(uint128_t *)(((char *)((void *)this)) + 192);
        v1->f0xd0_8 = this->f0xd0_8;
    }
    return v1;
}

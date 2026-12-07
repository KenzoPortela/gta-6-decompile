#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a24090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_145b6e0e0.h"

struct class_146317400 *sub_142a24090(void)
{
    struct class_146317400 *v1;

    v1 = (struct class_146317400 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        ((struct class_146315220 *)((struct class_146315220 *)v1))->ctor();
        v1->f0xa0_32 = 0;
        v1->vt = ((struct class_146317400_vtbl *)((void *)&g_146317400));
        v1->f0x8_64 = (uint64_t)&g_1463150b8;
        v1->f0x10_64 = (uint64_t)&g_1463150c8;
        v1->f0x18_64 = (uint64_t)&g_1463150d8;
        v1->f0x20_64 = (uint64_t)&g_1463150e8;
        v1->f0x28_64 = (uint64_t)&g_1463150f8;
        v1->f0xa8_32 = 0;
    }
    return v1;
}

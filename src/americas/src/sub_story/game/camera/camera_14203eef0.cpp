#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203eef0.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#include "americas/src/sub_story/game/network/network_140d60520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146484d80 *sub_14203eef0(void)
{
    struct class_146484d80 *v1;

    v1 = (struct class_146484d80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146484620 *)((struct class_146484620 *)v1))->ctor();
        v1->f0x8_64 = 0;
        v1->vt = ((struct class_146484d80_vtbl *)((void *)&g_146484d80));
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x10_8 = 1;
    }
    return v1;
}

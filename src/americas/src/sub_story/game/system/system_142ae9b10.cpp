#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142ae9b10.h"
#include "americas/src/sub_story/game/system/system_142ae9a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145b51140.h"

struct class_146536bf0 *sub_142ae9b10(void)
{
    struct class_146536bf0 *v1;

    v1 = (struct class_146536bf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 16);
    if (v1 != NULL) {
        ((struct class_146323150 *)((struct class_146323150 *)v1))->ctor();
        v1->vt = ((struct class_146536bf0_vtbl *)((void *)&g_146536bf0));
        v1->f0xd0_32 = 0;
    }
    return v1;
}

void sub_142ae9b50(uint64_t a1, struct class_146536bf0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146323150 *)((struct class_146323150 *)a2))->ctor();
        a2->vt = ((struct class_146536bf0_vtbl *)((void *)&g_146536bf0));
        a2->f0xd0_32 = 0;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14378cf60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145a8a460.h"

struct class_14650edb0 *sub_14378cf60(void)
{
    struct class_14650edb0 *v1;

    v1 = (struct class_14650edb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_146506680 *)((struct class_146506680 *)v1))->ctor(10);
        v1->vt = ((struct class_14650edb0_vtbl *)((void *)&g_14650edb0));
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143ced6c0.h"
#include "americas/src/sub_story/game/scene/scene_143ced4f0.h"
#include "americas/src/sub_story/game/scene/scene_143ced560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146542e10 *sub_143ced6c0(void)
{
    struct class_146542e10 *v1;

    v1 = (struct class_146542e10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146542a20 *)((struct class_146542a20 *)v1))->ctor();
        v1->vt = ((struct class_146542e10_vtbl *)((void *)&g_146542e10));
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_143ced700(uint64_t a1, struct class_146542e10 *a2)
{
    if (a2 != NULL) {
        ((struct class_146542a20 *)((struct class_146542a20 *)a2))->ctor();
        a2->vt = ((struct class_146542e10_vtbl *)((void *)&g_146542e10));
        a2->f0x10_32 = 0;
    }
    return;
}

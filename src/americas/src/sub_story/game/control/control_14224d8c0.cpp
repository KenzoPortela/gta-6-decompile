#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14224d8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b020.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619a240 *sub_14224d8c0(void)
{
    struct class_14619a240 *v1;

    v1 = (struct class_14619a240 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146196a10 *)((struct class_146196a10 *)v1))->ctor(2, 3);
        v1->vt = ((struct class_14619a240_vtbl *)((void *)&g_14619a240));
    }
    return v1;
}

void sub_14224d900(uint64_t a1, struct class_14619a240 *a2)
{
    if (a2 != NULL) {
        ((struct class_146196a10 *)((struct class_146196a10 *)a2))->ctor(2, 3);
        a2->vt = ((struct class_14619a240_vtbl *)((void *)&g_14619a240));
    }
    return;
}

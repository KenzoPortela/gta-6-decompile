#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1427e2a70.h"
#include "americas/src/sub_story/game/system/system_1427e2ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462ef240 *sub_1427e2a70(void)
{
    struct class_1462ef240 *v1;

    v1 = (struct class_1462ef240 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1462ef240 *)(v1))->ctor();
    }
    return v1;
}

void sub_1427e2aa0(uint64_t a1, struct class_1462ef240 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462ef240 *)(a2))->ctor(); return;
}

struct class_1462ef240 *class_1462ef240::ctor()
{
    ((struct class_1462ef150 *)((struct class_1462ef150 *)this))->ctor();
    this->vt = ((struct class_1462ef240_vtbl *)((void *)&g_1462ef240));
    return this;
}

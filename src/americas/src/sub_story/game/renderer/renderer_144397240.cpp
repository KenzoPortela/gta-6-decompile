#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144397240.h"
#include "americas/src/sub_story/game/network/network_141223280.h"
#include "americas/src/sub_story/game/network/network_141223310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465eca30 *sub_144397240(void)
{
    struct class_1465eca30 *v1;

    v1 = (struct class_1465eca30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 16);
    if (v1 != NULL) {
        ((struct class_1465eca30 *)(v1))->ctor();
    }
    return v1;
}

void sub_144397270(uint64_t a1, struct class_1465eca30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465eca30 *)(a2))->ctor(); return;
}

struct class_1465eca30 *class_1465eca30::ctor()
{
    ((struct class_1465ec940 *)((struct class_1465ec940 *)this))->ctor();
    this->vt = ((struct class_1465eca30_vtbl *)((void *)&g_1465eca30));
    return this;
}

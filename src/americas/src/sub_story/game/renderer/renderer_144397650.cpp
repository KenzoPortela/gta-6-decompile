#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144397650.h"
#include "americas/src/sub_story/game/network/network_141223280.h"
#include "americas/src/sub_story/game/network/network_141223310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465eca60 *sub_144397650(void)
{
    struct class_1465eca60 *v1;

    v1 = (struct class_1465eca60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 16);
    if (v1 != NULL) {
        ((struct class_1465eca60 *)(v1))->ctor();
    }
    return v1;
}

void sub_144397680(uint64_t a1, struct class_1465eca60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465eca60 *)(a2))->ctor(); return;
}

struct class_1465eca60 *class_1465eca60::ctor()
{
    ((struct class_1465ec940 *)((struct class_1465ec940 *)this))->ctor();
    this->vt = ((struct class_1465eca60_vtbl *)((void *)&g_1465eca60));
    return this;
}

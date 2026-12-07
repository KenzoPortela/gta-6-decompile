#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4b160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14630ea30 *sub_142a4b160(void)
{
    struct class_14630ea30 *v1;

    v1 = (struct class_14630ea30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14630ea30 *)(v1))->ctor();
    }
    return v1;
}

void sub_142a4b190(uint64_t a1, struct class_14630ea30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14630ea30 *)(a2))->ctor(); return;
}

struct class_14630ea30 *class_14630ea30::ctor()
{
    this->vt = ((struct class_14630ea30_vtbl *)((void *)&g_14630ea30));
    this->f0x8_32 = 0;
    return this;
}

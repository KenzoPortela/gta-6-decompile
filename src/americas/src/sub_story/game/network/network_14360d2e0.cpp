#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14360d2e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146477ff0 *sub_14360d2e0(void)
{
    struct class_146477ff0 *v1;

    v1 = (struct class_146477ff0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146477ff0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14360d310(uint64_t a1, struct class_146477ff0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146477ff0 *)(a2))->ctor(); return;
}

struct class_146477ff0 *class_146477ff0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146477ff0_vtbl *)((void *)&g_146477ff0));
    this->f0x10_32 = 0;
    return this;
}

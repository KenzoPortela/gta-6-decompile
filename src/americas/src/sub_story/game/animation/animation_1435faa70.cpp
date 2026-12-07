#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435faa70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146472ba0 *sub_1435faa70(void)
{
    struct class_146472ba0 *v1;

    v1 = (struct class_146472ba0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146472ba0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1435faaa0(uint64_t a1, struct class_146472ba0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146472ba0 *)(a2))->ctor(); return;
}

struct class_146472ba0 *class_146472ba0::ctor()
{
    this->vt = ((struct class_146472ba0_vtbl *)((void *)&g_146472ba0));
    return this;
}

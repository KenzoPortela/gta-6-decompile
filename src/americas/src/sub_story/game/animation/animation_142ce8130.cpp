#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ce8130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634dc60 *sub_142ce8130(void)
{
    struct class_14634dc60 *v1;

    v1 = (struct class_14634dc60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14634dc60 *)(v1))->ctor();
    }
    return v1;
}

void sub_142ce8160(uint64_t a1, struct class_14634dc60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634dc60 *)(a2))->ctor(); return;
}

struct class_14634dc60 *class_14634dc60::ctor()
{
    this->vt = ((struct class_14634dc60_vtbl *)((void *)&g_14634dc60));
    this->f0x8_64 = 0;
    return this;
}

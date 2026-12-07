#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1459694f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146324df0 *sub_1459694f0(void)
{
    struct class_146324df0 *v1;

    v1 = (struct class_146324df0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146324df0 *)(v1))->ctor();
    }
    return v1;
}

struct class_146324df0 *class_146324df0::ctor()
{
    this->vt = ((struct class_146324df0_vtbl *)((void *)&g_146324df0));
    this->f0x8_64 = 1;
    this->f0x10_16 = 0;
    this->f0x12_8 = 1;
    return this;
}

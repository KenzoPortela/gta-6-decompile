#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14199dfa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146478220 *sub_14199dfa0(void)
{
    struct class_146478220 *v1;

    v1 = (struct class_146478220 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146478220 *)(v1))->ctor();
    }
    return v1;
}

struct class_146478220 *class_146478220::ctor()
{
    this->vt = ((struct class_146478220_vtbl *)((void *)&g_146478220));
    this->f0x8_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x10_8 = 1;
    return this;
}

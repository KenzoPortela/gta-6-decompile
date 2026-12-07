#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145887980.h"
#include "americas/src/sub_story/game/network/network_140a001b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146393660 *sub_145887980(void)
{
    struct class_146393660 *v1;

    v1 = (struct class_146393660 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146393660 *)(v1))->ctor();
    }
    return v1;
}

struct class_146393660 *class_146393660::ctor()
{
    this->vt = ((struct class_146393660_vtbl *)((void *)&g_146393660));
    this->f0x8_32 = 3;
    return this;
}

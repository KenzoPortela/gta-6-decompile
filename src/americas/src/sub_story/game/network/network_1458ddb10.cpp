#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458ddb10.h"
#include "americas/src/sub_story/game/script/script_142ac3530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146327c30 *sub_1458ddb10(void)
{
    struct class_146327c30 *v1;

    v1 = (struct class_146327c30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146327c30 *)(v1))->ctor();
    }
    return v1;
}

struct class_146327c30 *class_146327c30::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146327c30_vtbl *)((void *)&g_146327c30));
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    return this;
}

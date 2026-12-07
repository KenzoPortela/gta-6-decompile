#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145925ca0.h"
#include "americas/src/sub_story/game/task/ai_143605620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146478270 *sub_145925ca0(void)
{
    struct class_146478270 *v1;

    v1 = (struct class_146478270 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146478270 *)(v1))->ctor();
    }
    return v1;
}

struct class_146478270 *class_146478270::ctor()
{
    this->vt = ((struct class_146478270_vtbl *)((void *)&g_146478270));
    this->f0x8_32 = 0;
    return this;
}

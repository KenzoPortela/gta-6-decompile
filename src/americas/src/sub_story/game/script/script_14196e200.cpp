#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196e200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146478130 *sub_14196e200(void)
{
    struct class_146478130 *v1;

    v1 = (struct class_146478130 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146478130 *)(v1))->ctor();
    }
    return v1;
}

struct class_146478130 *class_146478130::ctor()
{
    this->vt = ((struct class_146478130_vtbl *)((void *)&g_146478130));
    this->f0x8_32 = 0;
    return this;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145805070.h"
#include "americas/src/sub_story/game/script/script_142ac31e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146327cf0 *sub_145805070(void)
{
    struct class_146327cf0 *v1;

    v1 = (struct class_146327cf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146327cf0 *)(v1))->ctor();
    }
    return v1;
}

struct class_146327cf0 *class_146327cf0::ctor()
{
    this->vt = ((struct class_146327cf0_vtbl *)((void *)&g_146327cf0));
    this->f0x8_32 = 0;
    return this;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14154c6e0.h"
#include "americas/src/sub_story/game/script/script_14154c750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146675d20 *sub_14154c6e0(void)
{
    struct class_146675d20 *v1;

    v1 = (struct class_146675d20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146675d20 *)(v1))->ctor();
    }
    return v1;
}

struct class_146675d20 *class_146675d20::ctor()
{
    ((struct class_146675ce0 *)((struct class_146675ce0 *)this))->ctor();
    this->vt = ((struct class_146675d20_vtbl *)((void *)&g_146675d20));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    return this;
}

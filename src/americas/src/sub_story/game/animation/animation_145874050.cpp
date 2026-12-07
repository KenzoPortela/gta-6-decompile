#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145874050.h"
#include "americas/src/sub_story/game/script/script_141adecc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a2130 *sub_145874050(void)
{
    struct class_1463a2130 *v1;

    v1 = (struct class_1463a2130 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_1463a2130 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a2130 *class_1463a2130::ctor()
{
    this->vt = ((struct class_1463a2130_vtbl *)((void *)&g_1463a2130));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0xffffffff;
    return this;
}

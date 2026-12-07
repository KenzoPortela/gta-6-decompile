#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145922eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293f10.h"
#include "americas/src/sub_story/game/script/script_142f04300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a1f00 *sub_145922eb0(void)
{
    struct class_1463a1f00 *v1;

    v1 = (struct class_1463a1f00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463a1f00 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a1f00 *class_1463a1f00::ctor()
{
    ((struct class_1463a1e70 *)((struct class_1463a1e70 *)this))->ctor();
    this->vt = ((struct class_1463a1f00_vtbl *)((void *)&g_1463a1f00));
    this->f0x10_64 = 0;
    this->f0x18_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    return this;
}

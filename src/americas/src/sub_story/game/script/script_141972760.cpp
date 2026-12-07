#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141972760.h"
#include "americas/src/sub_story/game/frontend/frontend_141293ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a1ed0 *sub_141972760(void)
{
    struct class_1463a1ed0 *v1;

    v1 = (struct class_1463a1ed0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1463a1ed0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a1ed0 *class_1463a1ed0::ctor()
{
    ((struct class_1463a1e70 *)((struct class_1463a1e70 *)this))->ctor();
    this->vt = ((struct class_1463a1ed0_vtbl *)((void *)&g_1463a1ed0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_8 = 0;
    return this;
}

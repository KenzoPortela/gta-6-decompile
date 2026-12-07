#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145afb5f0.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd0200.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd0210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463802b0 *sub_145afb5f0(void)
{
    struct class_1463802b0 *v1;

    v1 = (struct class_1463802b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        ((struct class_1463802b0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463802b0 *class_1463802b0::ctor()
{
    ((struct class_146380190 *)((struct class_146380190 *)this))->ctor();
    this->vt = ((struct class_1463802b0_vtbl *)((void *)&g_1463802b0));
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    this->f0x8d_64 = 0;
    return this;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c60b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/camera/camera_1436b87e0.h"
#include "americas/src/sub_story/game/peds/peds_1436b8be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464a59f0 *sub_1458c60b0(void)
{
    struct class_1464a59f0 *v1;

    v1 = (struct class_1464a59f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1464a59f0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1464a59f0 *class_1464a59f0::ctor()
{
    ((struct class_1464a59c0 *)((struct class_1464a59c0 *)this))->ctor();
    this->vt = ((struct class_1464a59f0_vtbl *)((void *)&g_1464a59f0));
    return this;
}

struct class_1464a59c0 *class_1464a59c0::ctor()
{
    this->vt = ((struct class_1464a59c0_vtbl *)((void *)&g_1464a59c0));
    this->f0x8_8 = 1;
    this->f0x2f_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0;
    return this;
}

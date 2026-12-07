#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145912df0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27950.h"
#include "americas/src/sub_story/game/frontend/frontend_143e279c0.h"

struct class_146559a20 *class_146559a20::ctor()
{
    this->vt = ((struct class_146559a20_vtbl *)((void *)&g_146559a20));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f8000003f800000;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    return this;
}

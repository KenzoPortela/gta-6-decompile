#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd850.h"
#include "americas/src/sub_story/game/network/network_1419db220.h"
#include "americas/src/sub_story/game/frontend/frontend_142a44f10.h"

int32_t class_14630fdb0::vf7(void *a2)
{
    struct class_14630fdb0 *v1, *v2;
    uint32_t v3;

    v1 = (struct class_14630fdb0 *)sub_1419db280(a2);
    v2 = v1 == NULL ? this : v1;
    *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)(((char *)((void *)v2)) + 24);
    this->f0x28_32 = v2->f0x28_32;
    v3 = v2->f0x2c_32;
    this->f0x2c_32 = v3;
    return v3;
}

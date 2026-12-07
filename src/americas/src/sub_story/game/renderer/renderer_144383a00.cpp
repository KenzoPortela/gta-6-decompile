#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144383a00.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

uint64_t class_1465e69a0::sub_144383a00()
{
    void *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v1 = *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)(uint8_t)sub_144df3e80(&local_18) << 3) + 32);
    return VCALL(v1, 25)(v1);
}

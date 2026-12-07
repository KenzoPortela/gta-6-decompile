#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144382590.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

uint64_t class_1465e61e0::vf5()
{
    void *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v1 = *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)(uint8_t)sub_144e09620(&local_18) << 3) + 32);
    return VCALL(v1, 5)(v1);
}

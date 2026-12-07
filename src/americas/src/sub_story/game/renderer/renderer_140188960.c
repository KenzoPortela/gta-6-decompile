#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140188960.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

uint64_t class_1465e69a0__vf5(struct class_1465e69a0 *self, uint64_t a2)
{
    void *v1;
    uint128_t local_28;

    local_28 = *(uint128_t *)((void *)self + 48);
    v1 = *(ptr_u *)((void *)self + ((uint64_t)(uint8_t)sub_144df3e80(&local_28) << 3) + 32);
    VCALL(v1, 5)(v1);
    return a2;
}

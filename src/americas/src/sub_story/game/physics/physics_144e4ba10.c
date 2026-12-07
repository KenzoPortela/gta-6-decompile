#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e4ba10.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/network/network_144e4ba30.h"

int8_t class_1466e0090__vf17(struct class_1466e0090 *self, void *a2, void *a3)
{
    *(uint128_t *)a2 = *(uint128_t *)((void *)self + 16);
    return sub_144e4ba30(self->f0x8_16, a3);
}

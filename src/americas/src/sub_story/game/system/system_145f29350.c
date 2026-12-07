#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f29350.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"

int32_t class_146676fe0__vf3(struct class_146676fe0 *self, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t local_38;

    sub_144db6f00(self->f0x20_64, &local_38, self->f0x4c_32);
    *(uint128_t *)a3 = local_38;
    v1 = sub_144db6f00(self->f0x20_64, &local_38, self->f0x48_32);
    *(uint128_t *)a2 = local_38;
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145488360.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint128_t sub_145488360(struct s_145488360_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0xc0_64;
    if (v1 != 0) {
        if (__builtin_expect(!!((a1->f0x11_8 & 2) != 0), 0)) {
            sub_144d9c130(v1);
            a1->f0x11_8 = a1->f0x11_8 & 0xfd;
        }
    }
    *(uint128_t *)&a1->f0xc0_64 = 0;
    return 0;
}

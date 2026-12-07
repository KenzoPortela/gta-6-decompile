#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142f0d3a0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_14114d220.h"
#include "americas/src/sub_story/game/network/network_14114d230.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0d2c0.h"

struct s_14114d230_0 *class_1463ac0c0::vf18(struct s_14114d230_0 *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!((int32_t)a3 < 0 || this->f0x18_16 <= a3), 0)) {
        *(uint128_u *)a2 = 0;
    } else {
        v1 = this->f0x10_64 + ((uint64_t)a3 << 4);
        v2 = *(uint64_u *)v1;
        sub_14114d220(a2, ((void *)(*(int8_t *)(v1 + 15) < 0 ? v1 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb))));
    }
    return a2;
}

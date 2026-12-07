#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f2e310.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/system/system_140f2e360.h"

uint64_t class_1463a33d0::vf4(struct s_1404bed30_32 *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;

    v1 = (void *)a2->f0xc8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_140f2e360(*(uint32_u *)(*(uint64_u *)v1 + 484));
        v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x10_32, v3) & v_fcmp_ole32x4(v3, (uint128_t)this->f0x14_32));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

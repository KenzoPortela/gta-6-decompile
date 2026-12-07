#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14330ebd0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/physics/physics_140c3e750.h"
#include "americas/src/sub_story/game/system/system_145d518d0.h"

uint64_t sub_14330ebd0(struct s_14330ebd0_0 *a1, struct s_14330ebd0_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4, v5, v6;
    uint8_t local_24[12];

    sub_1401807d0(local_24, 0x6112a557, a1->f0xa0_32, a2->f0x14_32);
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_140c3e750)(local_24, 87);
    v2 = a2->f0x18_32;
    if ((uint32_t)v1 == v2) {
        return v1;
    }
    if ((uint32_t)v1 == 0) {
        v3 = v2;
        v1 = sub_145d518d0(local_24, v3);
        return v1;
    }
    sub_1401807d0(local_24, 0x6112a557, a1->f0xa4_32, a2->f0x14_32);
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_140c3e750)(local_24, 87);
    v4 = a2->f0x18_32;
    if ((uint32_t)v1 == v4) {
        return v1;
    }
    if ((uint32_t)v1 == 0) {
        v3 = v4;
        v1 = sub_145d518d0(local_24, v3);
        return v1;
    }
    sub_1401807d0(local_24, 0x6112a557, a1->f0xa8_32, a2->f0x14_32);
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_140c3e750)(local_24, 87);
    v5 = a2->f0x18_32;
    if ((uint32_t)v1 == v5) {
        return v1;
    }
    if ((uint32_t)v1 == 0) {
        v3 = v5;
    } else {
        sub_1401807d0(local_24, 0x6112a557, a1->f0xac_32, a2->f0x14_32);
        v1 = ((uint64_t (*)(FD_ANYARGS))sub_140c3e750)(local_24, 87);
        v6 = a2->f0x18_32;
        if ((uint32_t)v1 == v6 || (uint32_t)v1 != 0) {
            return v1;
        }
        v3 = v6;
    }
    v1 = sub_145d518d0(local_24, v3);
    return v1;
}

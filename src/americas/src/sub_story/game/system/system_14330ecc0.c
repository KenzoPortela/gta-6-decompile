#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14330ecc0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/physics/physics_140c3e750.h"
#include "americas/src/sub_story/game/system/system_14330ebd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd180.h"
#include "americas/src/sub_story/game/system/system_145d518d0.h"

uint64_t sub_14330ecc0(struct s_14330ecc0_0 *a1, struct s_14330ecc0_1 *a2)
{
    uint32_t v1, v2, v4, v7, v8, v10, v11, v12, v14, v15, v16, v17;
    uint64_t v3, v5, v6, v9, v13;
    uint8_t local_40[12];
    uint8_t local_34[12];

    v1 = a2->f0x14_32;
    v2 = a1->f0xa0_32;
    sub_1401807d0(local_34, 0x6112a557, v2, v1);
    sub_1401807d0(local_40, 0xe3a164e, v2, v1);
    v3 = ((uint64_t (*)(FD_ANYARGS))sub_140c3e750)(local_34, 78);
    v4 = a2->f0x18_32;
    if ((uint32_t)v3 == v4) {
        v5 = sub_1457dd180(local_40, 1);
        return v5;
    }
    if ((uint32_t)v3 == 0) {
        v6 = v4;
    } else {
        v7 = a2->f0x14_32;
        v8 = a1->f0xa4_32;
        sub_1401807d0(local_34, 0x6112a557, v8, v7);
        sub_1401807d0(local_40, 0xe3a164e, v8, v7);
        v9 = ((uint64_t (*)(FD_ANYARGS))sub_140c3e750)(local_34, 78);
        v10 = a2->f0x18_32;
        if ((uint32_t)v9 == v10) {
            v5 = sub_1457dd180(local_40, 1);
            return v5;
        }
        if ((uint32_t)v9 == 0) {
            v6 = v10;
        } else {
            v11 = a2->f0x14_32;
            v12 = a1->f0xa8_32;
            sub_1401807d0(local_34, 0x6112a557, v12, v11);
            sub_1401807d0(local_40, 0xe3a164e, v12, v11);
            v13 = ((uint64_t (*)(FD_ANYARGS))sub_140c3e750)(local_34, 78);
            v14 = a2->f0x18_32;
            if ((uint32_t)v13 == v14) {
                v5 = sub_1457dd180(local_40, 1);
                return v5;
            }
            if ((uint32_t)v13 == 0) {
                v6 = v14;
            } else {
                v15 = a2->f0x14_32;
                v16 = a1->f0xac_32;
                sub_1401807d0(local_34, 0x6112a557, v16, v15);
                sub_1401807d0(local_40, 0xe3a164e, v16, v15);
                v5 = ((uint64_t (*)(FD_ANYARGS))sub_140c3e750)(local_34, 78);
                v17 = a2->f0x18_32;
                if ((uint32_t)v5 == v17) {
                    v5 = sub_1457dd180(local_40, 1);
                    return v5;
                }
                if ((uint32_t)v5 != 0) {
                    return v5;
                }
                v6 = v17;
            }
        }
    }
    sub_145d518d0(local_34, v6);
    v5 = sub_1457dd180(local_40, 1);
    return v5;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144407a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1407d8c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0640.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce06a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e48e80.h"
#include "americas/src/sub_story/game/task/ai_1444079a0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int32_t class_1466123b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145234a80_0 *v1;
    struct s_144407a30_32 *v2;
    uint64_t v3, v4, v8, v11;
    uint32_t v5, v10;
    uint8_t v6, v7;
    struct s_140ce0640_0 *v9;
    uint8_t local_3d;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = (struct s_145234a80_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144407a30_32 *)sub_145234a80(v1, 0, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144e24670(v2->f0x9c_32);
    if (v3 == 0) {
        return 0;
    }
    local_3c = 0xffffffff;
    if ((uint8_t)sub_1451b9f80(((struct s_14000e2a0_36 *)(v3 + 1488)), 0, &local_3c, v2) == 0) {
        v4 = ((uint64_t)(sub_144e6ea20(a2, 1)));
        if (v4 != 0) {
            local_38 = *(uint128_t *)(v4 + 112);
            if ((uint8_t)sub_142e48e80(v2, &local_38) != 0) {
                return 1;
            }
        }
    } else {
        v5 = local_3c;
        if (v5 == -1) {
            return 0;
        }
        if (this->f0x14_8 == 0) {
            if (this->f0x15_8 == 0) {
                v6 = this->f0x16_8;
                v7 = v6;
                if (v6 == 0) {
                    return 1;
                }
                v8 = 1;
                v9 = ((struct s_1407d8c10_0 *)(((char *)((void *)&g_14a172c50)) + (uint64_t)v5 * 1168));
            } else {
                v9 = ((struct s_1407d8c10_0 *)(((char *)((void *)&g_14a172c50)) + (uint64_t)v5 * 1168));
                if ((uint8_t)sub_140ce0640(v9) == 0) {
                    return 0;
                }
                v8 = 0;
                v7 = this->f0x16_8;
            }
            if ((v7 & 1) == 0) {
                return (v8 & 0xffffffffffffff00) | 1;
            }
            v10 = (uint32_t)sub_140ce06a0(v9);
            return v10;
        }
        v11 = (uint64_t)v5 * 1168;
        local_3d = 0;
        if (sub_140ace460(*(uint32_u *)(g_14a172c74 + v11), ((struct s_140003340_34 *)(*(uint64_u *)(g_14a172c78 + v11))), &local_3d) == 0) {
            return 0;
        }
        if ((this->f0x15_8 != 1 || local_3d == 0) && (this->f0x16_8 != 1 || local_3d == 1)) {
            return 1;
        }
    }
    return 0;
}

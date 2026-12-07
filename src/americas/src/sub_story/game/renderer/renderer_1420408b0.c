#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420408b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/network/network_140d34ae0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

int32_t class_1464c0ff0__vf50(uint64_t a1, void *a2)
{
    uint32_t v1, v4;
    struct s_1420408b0_33 *v2;
    uint64_t v3;
    struct s_1420408b0_34 *v5;
    struct s_1420408b0_35 *v6;

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v2 = (struct s_1420408b0_33 *)sub_144f3e9a0(v1, 0, 0xffffffff);
    if (v2 != NULL) {
        if (((uint32_t)v2->f0xd2_16 & 0x1fc) == 0) {
            return 331;
        }
        v3 = sub_145440e00(v2->f0x1e0_64, v2->f0x3f0_64);
        if (v3 == 0) {
            return 331;
        }
        if ((*(uint8_t *)(v3 + 59) & 1) != 0) {
            v4 = v1;
        } else {
            if ((uint8_t)sub_140d34ae0(v2, 0) == 0) {
                return 331;
            }
            if ((*(uint8_t *)(v3 + 61) & 8) == 0) {
                return 331;
            }
            v4 = *(uint32_u *)(*(uint64_u *)a2 + 156);
        }
    } else {
        v4 = v1;
    }
    v5 = (struct s_1420408b0_34 *)sub_144da6540(v4);
    if (v5 != NULL) {
        v6 = (struct s_1420408b0_35 *)v5->f0x10c8_64;
        if (v6 != NULL) {
            if ((uint8_t)sub_14501bbd0(v6->f0x14f0_32, v6->f0x1540_8) != 0) {
                return 442;
            }
        }
    }
    return 1;
}

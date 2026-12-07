#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14315c930.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_144892570.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"

void class_14670d520::sub_14315c930(void *a2, uint32_t a3, uint32_t a4, uint16_t a5)
{
    uint16_t v1;
    struct s_14315c930_32 *v2;
    struct s_14315c930_33 *v3;
    uint64_t local_38;

    if (this->f0x8_32 == 0) {
        return;
    }
    v1 = a5;
    sub_144eda870(&local_38, this->f0x8_32, 1);
    v2 = (struct s_14315c930_32 *)local_38;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v2->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40)));
    if ((v2->f0x49_8 & 0x18) != 0) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40))); return;
    }
    v2->f0xe48_32 = (uint32_t)sub_145228e90(v2->f0x497_8);
    if (v2 == a2) {
        sub_1402499a0(((struct class_1463cd830 *)(v2)), &local_38, a3, 1, 0);
        v3 = (struct s_14315c930_33 *)local_38;
        if (v3 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   == 3) {
                sub_144892570(((struct s_144892570_0 *)(v3)), a4, v1);
            }
        }
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40))); return;
}

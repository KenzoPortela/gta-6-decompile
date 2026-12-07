#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420e3690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"

int8_t class_146613f10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e3690_32 *v1;
    struct s_1420e3690_33 *v2;
    struct s_1420e3690_34 *v3;
    struct s_1420e3690_35 *v4;
    uint32_t v5, v7;
    uint64_t v6;
    uint8_t v8;

    v1 = (struct s_1420e3690_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e3690_33 *)sub_144f3a1d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420e3690_34 *)sub_145097680(((struct s_140407090_0 *)(((char *)((void *)v2)) + 5136)), 0);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1420e3690_35 *)sub_1450976f0(((struct s_1401ee830_0 *)(v3->f0x20_64)), ((struct s_1401ee830_0 *)(v3->f0x70_64)));
    if (v4 == NULL || *(int8_t *)(v4->f0x10_64 + 849) < 0) {
        return 0;
    }
    v5 = v2->f0x155c_32;
    if (v5 != 0) {
        v6 = sub_144dc06c0(v5);
        if ((uint32_t)v6 <= this->f0x18_32) {
            v7 = this->f0x14_32;
            v8 = 1;
            if (v7 == -1 || (uint32_t)v6 >= v7) {
                return v8;
            }
        }
    }
    return 0;
}

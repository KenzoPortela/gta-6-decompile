#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140fed310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_14651a0e0::vf29()
{
    struct s_140fed310_32 *v1;
    uint64_t v2, v4, v6;
    struct s_140fed310_33 *v3;
    uint16_t v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_140fed310_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_140fed310_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = v3->f0x8_64;
            v5 = v3->f0x38_32;
            v6 = sub_140fed380(v4, v5);
            if ((uint8_t)v6 != 0) {
                v2 = (v6 & 0xffffffffffffff00) | 1;
            } else {
                v2 = sub_140fed3e0(v4, (uint8_t)v5);
            }
        } else {
            v2 = 0;
        }
    }
    this->f0x371_8 = v2;
    sub_144ecf9b0();
    return 0;
}

int8_t sub_140fed380(uint64_t a1, uint16_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = sub_144da10f0(v1);
    if (v2 != 0) {
        v2 = sub_144e92640(((struct s_1404e0980_0 *)(v2 + 288)), 157);
        if ((uint32_t)v2 != -1) {
            v3 = ((int8_t (*)(FD_ANYARGS))sub_144dd11b0)(v1, 157);
            return (uint8_t)v3 ^ 1;
        }
    }
    if ((int8_t)a2 < 0) {
        return !((a2 >> 8) & 1);
    }
    return 0;
}

int8_t sub_140fed3e0(uint64_t a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = sub_144da10f0(v1);
    if (v2 != 0) {
        v2 = sub_144e92640(((struct s_1404e0980_0 *)(v2 + 288)), 157);
        if ((uint32_t)v2 != -1) {
            v3 = ((int8_t (*)(FD_ANYARGS))sub_144dd11b0)(v1, 157);
            return (uint8_t)v3 ^ 1;
        }
    }
    if ((a2 & 0x20) != 0) {
        return (a2 & 0x40) == 0;
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420e23e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"

int8_t class_146616ad0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbp;
    struct s_1420e23e0_32 *v1, *v4, *v5;
    bool v2;
    uint32_t v3;

    v1 = (struct s_1420e23e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = v1 == NULL;
    if (!v2) {
        v3 = v1->f0x9c_32;
        v4 = (struct s_1420e23e0_32 *)sub_144e23920(v3);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)(uint64_t)v4 != 0) {
            return (v2 | (uint8_t)rbp) & 1;
        }
        if ((uint8_t)sub_144eb1320(v3) != 0) {
            return (v2 | (uint8_t)rbp) & 1;
        }
        if (this->f0x14_8 == 1) {
            if ((uint8_t)sub_144e71090(v3) != 0) {
                return (v2 | (uint8_t)rbp) & 1;
            }
        }
        if (this->f0x15_8 == 1) {
            if ((uint8_t)sub_144f68b50(v3) != 0) {
                return (v2 | (uint8_t)rbp) & 1;
            }
        }
        if (this->f0x16_8 == 1) {
            v5 = (struct s_1420e23e0_32 *)sub_144eda820(v3);
            if (v5 != NULL) {
                if ((uint8_t)sub_1453d8250(((struct s_1453d8250_0 *)(v5)), 1, 1, 1) != 0) {
                    return (v2 | (uint8_t)rbp) & 1;
                }
            }
        }
        rbp = 0;
    }
    return (v2 | (uint8_t)rbp) & 1;
}

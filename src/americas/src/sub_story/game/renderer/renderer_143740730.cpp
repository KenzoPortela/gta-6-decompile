#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143740730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"

int32_t class_1465ee540::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143740730_32 *v1;
    uint32_t v2, v11;
    struct s_144feb630_0 *v3;
    struct s_143740730_33 *v4;
    uint64_t v5, v6, v8, v10;
    int32_t v7, v9;

    v1 = (struct s_143740730_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144feb630_0 *)sub_144e23bb0(v2);
    if (this->f0x14_8 == 1) {
        v4 = (struct s_143740730_33 *)sub_144da10f0(v2);
        if (v3 == NULL) {
            return 0;
        }
        v5 = ((uint64_t)(sub_144feb630(v3, 0)));
        if (v4 == NULL || (uint16_t)v5 == 0) {
            return 0;
        }
        v6 = v4->f0x3c0_64;
        if ((v6 >> 40) & 1) {
            v7 = v4->f0x3b8_32;
            if (v7 >= 1) {
                v8 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v8 << 2) + 850) << 16 == 0xe80000) {
                        if (sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 232) == 0) break;
                        return 0;
                    }
                    v8 = v8 + 1;
                } while ((uint64_t)v7 != v8);
            }
        }
        if (!((v6 >> 12) & 1)) {
            return 1;
        }
        v9 = v4->f0x3b8_32;
        if (v9 < 1) {
            return 1;
        }
        v10 = 0;
        while ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v10 << 2) + 850) << 16 != 0xc0000) {
            v10 = v10 + 1;
            if ((uint64_t)v9 == v10) {
                return 1;
            }
        }
        v11 = sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 12) == 0;
        return v11;
    }
    if (v3 != NULL) {
        v11 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((uint16_t)sub_144feb630(v3, 0) != 0);
        return v11;
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420ebb90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140c09eb0.h"
#include "americas/src/sub_story/game/task/ai_1420ebb50.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146604af0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ebb90_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v9;
    uint16_t v4;

    if (this->f0x24_32 == 0) {
        return 0;
    }
    v1 = (struct s_1420ebb90_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || !(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = this->f0x24_32;
    v3 = this->f0x1c_32;
    v4 = v1->f0xf8_16 + this->f0x14_16;
    v5 = v2 - 1;
    if ((int32_t)v3 > -1) {
        v6 = this->f0x20_32;
        if ((int32_t)v3 <= (int32_t)v6) {
            if (v3 > v5) {
                return 0;
            }
            v7 = v2 - v3 + v4 * v2 / 0xffff;
            return ((uint64_t)(v7 / v2) & 0xffffffffffffff00) | (uint8_t)(v7 % v2 <= (v6 < v5 ? v6 : v5) - v3);
        }
    }
    v8 = this->f0x18_32;
    if (v8 <= v5) {
        v9 = v4 * v2 / 0xffff + v2 - v8;
        return ((uint64_t)(v9 / v2) & 0xffffffffffffff00) | (uint8_t)(v9 % v2 == 0);
    }
    return 0;
}

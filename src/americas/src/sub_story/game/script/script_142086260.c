#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142086260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_143c60840.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t sub_142086260(struct s_142086260_0 *a1, struct s_142086260_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t rsi;
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x30_8;
    if (v1 != 3) {
        if (v1 != 2) {
            return 0;
        }
        v2 = sub_143c60b20(a1, a2, a3, a4);
        v3 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_144fe0120(a1, a2, (uint8_t)a4, (a4 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            return v3;
        }
        if ((uint8_t)a3 == 0) {
            return 0;
        }
        v2 = sub_1408717b0(a1->f0x9c_32, a2->f0x9c_32, a2->f0xe8_32);
    }
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    return 0;
}

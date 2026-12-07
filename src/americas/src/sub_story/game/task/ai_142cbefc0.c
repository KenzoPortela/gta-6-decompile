#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbefc0.h"
#include "americas/src/sub_story/game/task/ai_140ac4d20.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"

int32_t sub_142cbefc0(struct s_142cbefc0_0 *a1, struct s_142cbefc0_1 *a2, struct s_142cbefc0_2 *a3)
{
    uint32_t v1;
    int8_t v2;
    uint8_t v3;

    if ((*(uint8_t *)((a2 != NULL ? (uint64_t)a2 : (uint64_t)a1 + 8) + 19) & 8) != 0) {
        v1 = 2;
    } else {
        v2 = a1->f0x40_16;
        if ((v2 & 1) != 0) {
            v1 = 1;
        } else {
            v3 = a3->f0x2a4_8;
            if ((v3 & 2) != 0) {
                v1 = 1;
            } else {
                v1 = v2 > -1 ? 0 : (uint32_t)((uint64_t)((v3 & 4) == 0) * 3);
            }
        }
    }
    return v1;
}

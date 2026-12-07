#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409b2990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140ef09d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t sub_1409b2990(uint32_t a1, struct s_1409b2990_1 *a2, struct s_1409b2990_2 *a3)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint64_t v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1 >> 8) & 1) {
        return v1;
    }
    if (a3 == NULL) {
        return 0;
    }
    v2 = a3->f0x9c_32;
    v3 = sub_144ef6280(v2);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 115) & 2) != 0 || (*(uint8_t *)(v3 + 255) & 2) != 0) {
            return v1;
        }
    }
    if (a2 != NULL && (a1 & 0x100000) != 0) {
        if ((uint8_t)sub_140ef1420(a2->f0x9c_32, v2, 1) != 0) {
            return v1;
        }
    }
    return 0;
}

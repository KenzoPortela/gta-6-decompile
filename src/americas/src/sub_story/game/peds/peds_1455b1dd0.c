#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b1dd0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"

void sub_1455b1dd0(uint32_t a1, struct s_1455b1dd0_1 *a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint16_t v3;

    a2->f0x0_32 = a1;
    v1 = a3 >> 16;
    v2 = a1 >> 16;
    if ((((uint16_t)a1 != 0xffff) & (v2 != 0xffff)) == 0) {
        if (__builtin_expect(!!((uint16_t)a3 != 0xffff && v1 != 0xffff), 1)) {
            a2->f0x0_16 = a3;
            v3 = v1;
            a2->f0x2_16 = v3;
            return;
        }
    }
    a2->f0x0_16 = (int16_t)a3 < (int16_t)a1 ? a3 : a1;
    v3 = (int16_t)(uint16_t)(a3 >> 16) > (int16_t)(uint16_t)(a1 >> 16) ? v1 : v2;
    a2->f0x2_16 = v3;
    return;
}

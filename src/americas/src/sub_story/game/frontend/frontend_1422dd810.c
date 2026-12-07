#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422dd810.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"

int8_t sub_1422dd810(struct s_1422dd810_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1, v3;
    uint32_t v2;

    v1 = a1->f0x354_8;
    v2 = a1->f0x16c_32 - v1;
    if (v2 <= (uint32_t)a2) {
        return v2 > (uint32_t)a2;
    }
    a1->f0x350_32 = a2;
    if (a1->f0x358_8 == 1 && a1->f0x355_8 == 0) {
        if (a1->f0x356_8 != 1) {
            v3 = v1;
        } else {
            sub_1422bd030(a1);
            a3 = (uint32_t)a3;
            v3 = a1->f0x354_8;
        }
        sub_1422bd560(a1, 1, (uint8_t)a3 & v3);
        a2 = (uint32_t)a2;
    }
    return v2 > (uint32_t)a2;
}

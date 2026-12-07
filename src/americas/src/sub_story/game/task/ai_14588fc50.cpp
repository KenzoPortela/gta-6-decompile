#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14588fc50.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/system/system_141b9b900.h"
#include "americas/src/sub_story/game/peds/peds_143aa1870.h"

void class_146527878::sub_14588fc50(void *a2, uint16_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if (this->f0x8_64 == 0) {
        return;
    }
    if (a3 == 0) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a3 << 5) * 3;
    v2 = 0;
    for (;;) {
        v3 = ((char *)(a2)) + v2;
        if ((uint8_t)sub_141b9b900(((struct s_140008d40_0 *)(*(uint64_u *)(((char *)(v3)) + 32))), *(uint16_u *)(((char *)(v3)) + 40)) != 0) break;
        v2 = v2 + 96;
        if (v1 == v2) {
            return;
        }
    }
    this->sub_143aa3800(); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ab7c0.h"
#include "americas/src/sub_story/game/system/system_1401f1430.h"
#include "americas/src/sub_story/game/frontend/frontend_1401f1480.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/task/ai_142efefe0.h"
#include "americas/src/sub_story/game/peds/peds_1450b2900.h"

void sub_1456ab7c0(struct s_1456ab7c0_0 *a1)
{
    uint32_t v1, v6;
    struct s_1450b2900_0 *v2;
    uint64_t v3, v5;
    void *v4;
    uint32_t local_1c;

    v1 = a1->f0x4c_32;
    if (v1 != 0) {
        v2 = (struct s_1450b2900_0 *)a1->f0x50_64;
        v3 = (uint64_t)v1 << 6;
        do {
            sub_1450b2900(v2, a1, 0);
            v2 = (void *)v2 + 64;
            v3 = v3 - 64;
        } while (v3 != 0);
    }
    v4 = (void *)a1->f0x0_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = *(uint32_u *)v4;
    }
    local_1c = v5;
    v6 = a1->f0x88_32;
    if (v6 != 0) {
        sub_142eff7f0(v6, (uint32_t)v5);
        a1->f0x88_32 = 0;
        v5 = (uint32_t)v5;
    }
    sub_1401f1430(v5);
    sub_1401f1480(&local_1c);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f6c570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140f9a040.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/script/script_1453d4640.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_141f6c570(struct s_1453d4640_0 *a1, struct s_141f6c570_1 *a2)
{
    int32_t v1, v5;
    uint64_t v2, v3;
    struct s_144ef6160_0 *v4;
    uint8_t local_2048[32];
    uint8_t local_2028[8196];

    __chkstk();
    a2->f0x2000_32 = 0;
    *(uint32_u *)&local_2028[8192] = 0;
    sub_1453d4640(a1, local_2028, 0xffffffff, 0);
    v1 = *(uint32_u *)&local_2028[8192];
    if (v1 == 0) {
        return a2->f0x2000_32 != 0;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(local_2048 + v3 + 32);
        if (v4 != NULL) {
            if ((uint8_t)sub_144ef6160(v4) != 0) {
                v5 = a2->f0x2000_32;
                a2->f0x2000_32 = v5 + 1;
                *(ptr_u *)((void *)a2 + ((int64_t)v5 << 3)) = v4;
            }
        }
        v3 = v3 + 8;
        if (v2 == v3) break;
    }
    return a2->f0x2000_32 != 0;
}

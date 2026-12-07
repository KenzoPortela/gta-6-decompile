#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c262e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_143c262e0(struct s_143c262e0_0 *a1, struct s_143c262e0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v4, v5;
    struct s_143c262e0_32 *v3;
    struct s_1413b7360_1 *v6;
    struct s_1413b7360_0 *v7;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c262e0_32 *)sub_1407ba630(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_28 = v4;
    *(uint64_u *)&local_28[8] = v5;
    if (v4 != 0) {
        v6 = (struct s_1413b7360_1 *)sub_1407ba630(local_28);
        if (v6 != NULL) {
            v7 = (struct s_1413b7360_0 *)sub_1450bb780(v3->f0x9c_32);
            if (v7 != NULL) {
                sub_1413b7360(v7, v6, (uint8_t)(a3 << 1), 0xe7a8cdf1); return;
            }
        }
    }
    return;
}

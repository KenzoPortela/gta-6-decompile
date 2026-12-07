#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144888890.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"

void sub_144888890(struct s_144888890_0 *a1, struct s_144888890_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_64 = 3;
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a2 + 16;
        v3 = (uint64_t)v1 << 2;
        if (v1 >= 4) {
            a1->f0x8_32 = v1;
        }
        memcpy((void *)a1 + 16, v2, v3);
        a1->f0xc_32 = v1;
    }
    return;
}

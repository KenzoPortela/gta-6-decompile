#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457f96c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_1457f96c0(struct s_1457f96c0_0 *a1, void *a2)
{
    int32_t v1;
    struct s_1450cb0e0_0 *v2;
    uint32_t v3;

    v1 = a1->f0x4_32;
    if (v1 < 0) {
        v2 = (struct s_1450cb0e0_0 *)a1->f0x8_64;
        if (v2 == NULL) {
            v3 = v1;
        } else {
            sub_1450cb0e0(v2, (void *)a1 + 8);
            v3 = a1->f0x4_32;
        }
        a1->f0x8_64 = 0;
        a1->f0x4_32 = v3 & 0x7fffffff;
    } else if (a1->f0x8_64 == *(uint64_u *)a2) {
        return;
    }
    a1->f0x8_64 = *(uint64_u *)a2;
    return;
}

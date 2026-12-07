#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14014c960.h"
#include "americas/src/sub_story/game/script/script_1400c7b00.h"

void sub_14014c960(struct s_14014c960_0 *a1)
{
    int64_t v1;

    if (a1 != NULL) {
        VCALL(a1, 14)(a1);
        if ((int32_t)a1->f0x68_32 >= 1) {
            v1 = 0;
            do {
                sub_14014c960(*(uint64_u *)((void *)a1 + (v1 << 3) + 32));
                v1 = v1 + 1;
            } while (v1 < (int32_t)a1->f0x68_32);
        }
    }
    return;
}

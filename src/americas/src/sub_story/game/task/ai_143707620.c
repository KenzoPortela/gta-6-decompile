#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143707620.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"

int32_t sub_143707620(struct class_1464eb8b0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    v1 = a1->f0x1d4_32;
    if (v1 > 13) {
        return v1;
    }
    v2 = v1 << 2;
    if (v1 != 0) {
        v3 = 0;
        do {
            if (*(uint32_u *)((void *)a1 + v3 + 472) == a2) {
                return v1;
            }
            v3 = v3 + 4;
        } while (v2 != v3);
    }
    v4 = v1 + 1;
    a1->f0x1d4_32 = v4;
    *(uint32_u *)((void *)a1 + v2 + 472) = a2;
    return v4;
}

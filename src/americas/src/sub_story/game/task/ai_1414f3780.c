#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1414f3780.h"
#include "americas/src/sub_story/game/camera/camera_1414f37c0.h"

void sub_1414f3780(struct s_1414f37c0_0 *a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = (uint64_t)a2 << 3;
        do {
            sub_1414f37c0(a1, a3, a4);
            a3 = a3 + 8;
            v1 = v1 - 8;
        } while (v1 != 0);
    }
    return;
}

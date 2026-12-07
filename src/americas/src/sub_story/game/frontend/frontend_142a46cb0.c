#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f6ef0.h"

void sub_142a46cb0(uint64_t a1, struct s_142a46cb0_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        v1 = 32;
        do {
            sub_1459f7c40((void *)a2 + v1);
            v1 = v1 + 56;
        } while (v1 != 256);
        a2->f0x100_32 = 0;
    }
    return;
}

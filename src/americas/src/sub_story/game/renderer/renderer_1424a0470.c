#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0470.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6540.h"

uint128_t sub_1424a0470(uint128_t a1, struct s_1424a0470_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        a2->f0x3c_32 = 0;
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 24) = v256(0, 0, 0, 0);
        *(uint128_u *)((void *)a2 + 72) = 0;
        a1 = 0;
    }
    return a1;
}

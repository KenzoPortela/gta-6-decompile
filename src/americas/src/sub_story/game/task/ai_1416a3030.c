#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416a3030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1416a3080.h"

int8_t sub_1416a3030(struct s_1416a3030_0 *a1)
{
    struct s_1416a3030_32 *v1;
    uint32_t v2;

    if ((uint8_t)sub_1416a3080(a1, 1) != 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0xaf3f3689)   != 0) {
        v1 = (struct s_1416a3030_32 *)a1->f0x2f0_64;
        if (v1 != NULL) {
            v2 = v1->f0x50_32;
            if (!((v2 >> 8) & 1)) {
                return ((uint8_t)v2 & 8) == 0;
            }
        }
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416a3080.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc70.h"

int32_t sub_1416a3080(void *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_1416a3080_32 *v2;

    if (a1 != NULL) {
        v1 = VCALL(a1, 5)(a1);
        if ((uint8_t)sub_14138dc70((uint32_t)v1) != 0) {
            v2 = *(ptr_u *)(a1 + ((uint64_t)(a2 ^ 1) << 3) + 752);
            if (v2 != NULL) {
                if ((v2->f0x50_8 & 0x10) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a7dca0.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/system/system_1454e8bd0.h"

int8_t sub_143a7dca0(struct s_143a7dca0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_143a7dca0_32 *v1;

    v1 = *(ptr_u *)a6;
    if ((uint8_t)sub_1454e8bd0((void *)v1 + 352, (uint8_t)a1->f0x8_32, a1->f0x18_32) != 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v1->f0x170_64))(a1, a2, a3, a4, v1->f0x178_64)   != 0) {
            ((fn_t)v1->f0x168_64)(a1, a2, v1->f0x178_64);
            return 1;
        }
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/system/system_1452f7100.h"

int32_t sub_1452f70d0(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1;
    struct s_1452f70d0_32 *v2;

    if ((a4 & 2) != 0) {
        v1 = 2;
    } else {
        v2 = (struct s_1452f70d0_32 *)sub_1452f7100(a1, a2);
        if (v2 == NULL) {
            v1 = a3;
        } else {
            v1 = *(uint32_u *)(v2->f0x10_64 + 28);
        }
    }
    return v1;
}

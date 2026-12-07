#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402eaf70.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"

int32_t sub_1402eaf70(struct s_1402eaf70_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;

    v1 = a1->f0xd0_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((v1 & 0x1fc0000) == 0x900000) {
        return v2;
    }
    if (a1->f0x34e_8 == 1) {
        if ((uint8_t)sub_1438ca740(a1->f0x10_64, v1) != 0) {
            return v2;
        }
    }
    return 0;
}

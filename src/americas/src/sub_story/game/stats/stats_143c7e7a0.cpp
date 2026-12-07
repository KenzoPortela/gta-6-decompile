#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143c7e7a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a82b0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/stats/stats_143c7e210.h"

int8_t class_14653d608::sub_143c7e7a0()
{
    int32_t v1;
    uint64_t v2, v3;
    uint8_t v4;
    uint32_t v5;
    uint8_t local_c[4];

    if (this->f0xf10_8 == 1) {
        if ((uint8_t)sub_140b8fdf0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 3856)), local_c, ((struct s_140005030_32 *)(((char *)((void *)this)) + 2816))) == 0) {
            return 0;
        }
        this->sub_143c7e210();
    }
    v1 = this->f0xb04_32;
    if (v1 < 1) {
        return 1;
    }
    v2 = (int64_t)v1 * 40 - 40;
    v3 = 0;
    v4 = (int64_t)v1 * 5;
    for (;;) {
        v5 = *(uint32_u *)(((char *)((void *)this)) + v3 + 2208);
        v4 = v5 != 3;
        if (v5 == 3) {
            return v4;
        }
        if (v2 != v3) {
            v3 = v3 + 40;
        } else {
            break;
        }
    }
    return v4;
}

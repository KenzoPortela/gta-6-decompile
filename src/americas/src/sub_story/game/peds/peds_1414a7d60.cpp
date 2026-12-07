#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414a7d60.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/peds/peds_1414a7de0.h"

void class_146472740::vf2()
{
    void *v1;
    uint32_t v2, v6;
    int32_t v3, v4;
    uint64_t v5;

    if ((int32_t)this->f0xb8_32 > 0) {
        v1 = ((char *)((void *)this)) + 16;
        v2 = 0;
        for (;;) {
            v3 = v2 + 1;
            v4 = this->f0xb4_32 + v3;
            v5 = (int64_t)v4 * 1717986919;
            v6 = this->f0x8_32;
            sub_1414a7de0(v6, *(uint32_u *)(((char *)(v1)) + ((int64_t)(int32_t)(v4 - ((uint32_t)((int64_t)v5 >> 34) + (uint32_t)(v5 >> 63)) * 10) << 4)));
            if (v3 >= (int32_t)this->f0xb8_32) break;
            v2 = v3;
        }
    }
    this->f0xb8_32 = 0;
    this->f0xb0_64 = 0;
    return;
}

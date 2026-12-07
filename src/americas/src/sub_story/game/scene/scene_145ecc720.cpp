#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecc720.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"

uint64_t class_146384d40::sub_145ecc720()
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = this->f0xb30_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = (uint64_t)(uint32_t)v1 * 44;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v4 + (*(uint32_u *)(((char *)((void *)this)) + v3 + 60) - 5 < 2));
            v3 = v3 + 44;
            if (v2 == v3) {
                return v4;
            }
        }
    }
    return 0;
}

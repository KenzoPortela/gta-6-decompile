#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14040c600.h"

int8_t sub_14040c600(struct class_14641c740 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    uint8_t v2;

    v1 = a1->f0xd0_32;
    if (v1 != 0 && (int32_t)(31 - clz32(-v1 & v1)) < (uint8_t)a2) {
        v2 = 0;
    } else {
        if ((v1 >> (a2 & 0x1f)) & 1) {
        } else {
            v3 = v1 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
            a1->f0xd0_32 = v3;
        }
        v4 = a1->f0xb8_32;
        v2 = 1;
        if (((uint8_t)v4 & 8) == 0) {
            a1->f0xb8_32 = v4 | 8;
        }
    }
    return v2;
}

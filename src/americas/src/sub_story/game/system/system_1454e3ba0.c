#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"

int32_t sub_1454e3ba0(struct s_1454e3ba0_0 *a1, int16_t a2)
{
    uint32_t v1;
    int16_t v2;

    if (__builtin_expect(!!(a2 == -1 || a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint16_u *)(a1->f0x180_64 + ((uint64_t)(uint32_t)a2 << 1));
        if (v2 == -1) {
            v1 = 0;
        } else {
            v1 = 0.0f > *(float_u *)(a1->f0x158_64 + (uint64_t)(uint32_t)v2 * 24);
        }
    }
    return v1;
}

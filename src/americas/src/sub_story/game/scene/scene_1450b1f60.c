#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450b1f60.h"
#include "americas/src/sub_story/game/animation/animation_1408a7790.h"

int32_t sub_1450b1f60(void)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = *(uint16_u *)&g_149df7860;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = *(ptr_u *)&g_149df7858;
        v3 = (uint64_t)v1 - 1;
        v4 = 0;
        for (;;) {
            v5 = sub_1450b1fb0(*(uint64_u *)(v2 + (v4 << 3)));
            if ((uint8_t)v5 != 0) {
                return v5;
            }
            if (v3 == v4) {
                return v5;
            }
            v4 = v4 + 1;
        }
    }
    return 0;
}

int8_t sub_1450b1fb0(struct s_1450b1fb0_0 *a1)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0x344_8;
    if (v1 == 4) {
    } else {
        v2 = a1->f0x344_8;
        if (v2 == 5) {
        } else {
            v3 = a1->f0x344_8;
            if (v3 != 6) {
                return 0 & 1;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x348_32 == 0), 1)) {
        return 0 & 1;
    }
    return (a1->f0x3b0_8 ^ 1) & 1;
}

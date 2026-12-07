#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14110f8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int32_t sub_14110f8e0(struct s_14110f8e0_0 *a1)
{
    uint8_t v1, v2, v5;
    uint32_t v3;
    uint64_t v4;

    if (__builtin_expect(!!(a1->f0xb13_8 != 1), 0)) {
        v1 = a1->f0xb10_8;
        v2 = v1;
        if ((uint32_t)((uint64_t)v1 - 1) <= 1) {
            v3 = a1->f0xb08_32 + 1000;
            for (;;) {
                v4 = sub_144fd53c0();
                if (v3 >= (uint32_t)v4) {
                    return v4;
                }
                a1->f0xb08_32 = v3;
                v5 = (v2 == 1) + 1;
                a1->f0xb10_8 = v5;
                v3 = v3 + 1000;
                v2 = v5;
            }
        }
        if (v1 != 0) {
            return (uint64_t)v1;
        }
        a1->f0xb10_8 = 1;
        v4 = sub_144fd53c0();
    } else {
        a1->f0xb10_8 = 0;
        v4 = 0;
    }
    a1->f0xb08_32 = v4;
    return v4;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe58a0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"

int8_t sub_141fe58a0(struct s_141fe58a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    if (*(uint32_u *)(a1->f0x0_64 + 112) == 0) {
        return 0;
    }
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((uint64_t)v1 << 3) - 8;
    v3 = 0;
    for (;;) {
        v4 = sub_140d157e0(*(uint64_u *)((void *)a1 + v3 + 32));
        if ((uint8_t)v4 != 0) break;
        if (v2 != v3) {
            v3 = v3 + 8;
        } else {
            break;
        }
    }
    return (uint8_t)v4 ^ 1;
}

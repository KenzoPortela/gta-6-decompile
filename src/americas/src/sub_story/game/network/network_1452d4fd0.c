#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d4fd0.h"
#include "americas/src/sub_story/game/network/network_1407d8c10.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

int8_t sub_1452d4fd0(struct s_1452d4fd0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    bool v5;
    uint8_t v6;

    v1 = a1->f0x24_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = ((uint64_t)v1 << 3) - 8;
        v3 = 0;
        for (;;) {
            v4 = sub_144dd0bd0(*(uint32_u *)(*(uint64_u *)((void *)a1 + v3 + 40) + 16));
            v5 = v4 == (uint64_t)a2;
            v6 = v5;
            if (v5) {
                return v6;
            }
            if (v2 == v3) {
                return v6;
            }
            v3 = v3 + 8;
        }
    }
    return 0;
}

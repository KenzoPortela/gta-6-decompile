#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a6efb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_141857a20.h"

int32_t sub_141a6efb0(struct s_141a6efb0_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        v3 = 0;
        v4 = 0;
        for (;;) {
            if (*(uint32_u *)((void *)a1 + v3 + 20) == 5) {
                v4 = v4 + 1;
            }
            v3 = v3 + 40;
            if (v2 == v3) {
                return v4;
            }
        }
    }
    return 0;
}

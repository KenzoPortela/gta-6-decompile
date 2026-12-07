#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1455c41a0.h"
#include "americas/src/sub_story/game/network/network_14037cee0.h"

int8_t sub_1455c41a0(struct s_1455c41a0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    v1 = a1->f0x680_64;
    if (__builtin_expect(!!(!((v1 >> 37) & 1)), 1)) {
        return 0;
    }
    v2 = *(uint32_u *)(*(uint64_u *)((uint64_t)a2 + 0x1da6e8) + 220);
    if ((int16_t)v2 <= -1) {
        v3 = 1;
        if (!((v1 >> 38) & 1)) {
            return v3;
        }
        if ((v2 & 0x10000) != 0) {
            return v3;
        }
    }
    return 0;
}

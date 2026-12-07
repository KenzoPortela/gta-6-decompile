#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143bfbdc0.h"

int8_t sub_143bfbdc0(struct s_143bfbdc0_0 *a1)
{
    bool v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t v4;

    v1 = ((uint8_t)a1->f0x298_16 & 4) != 0;
    if (!v1 && (a1->f0x2c0_8 & 4) == 0) {
        return 0;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = *(uint32_u *)(v2 + 48);
        if (__builtin_expect(!!(((uint32_t)28 >> (v3 & 0x1f)) & 1), 1)) {
            v4 = 1;
            if (v1 || (*(uint8_t *)(v2 + 238) & 1) != 0) {
                return v4;
            }
        }
    }
    return 0;
}

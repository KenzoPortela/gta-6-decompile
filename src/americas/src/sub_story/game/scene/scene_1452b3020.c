#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"

void sub_1452b3020(struct s_1452b3020_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x36c_32;
    if (__builtin_expect(!!(v1 == 10), 0)) {
        return;
    }
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (int64_t)v1 << 2;
        v3 = 0;
        do {
            if (*(uint32_u *)((void *)a1 + v3 + 836) == a2) {
                return;
            }
            v3 = v3 + 4;
        } while (v2 != v3);
    }
    a1->f0x36c_32 = v1 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v1 << 2) + 836) = a2;
    return;
}

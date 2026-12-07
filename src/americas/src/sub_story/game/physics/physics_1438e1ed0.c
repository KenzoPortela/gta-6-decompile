#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1438e1ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/text/text_14153c040.h"

void sub_1438e1ed0(struct s_1438e1ed0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3, *v5;

    if (a2 == 0) {
        return;
    }
    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)) {
        return;
    }
    if (*(uint64_u *)v1 == 0) {
        return;
    }
    v2 = a1->f0x4_32;
    v3 = (void *)a1 + 8;
    v4 = (uint64_t)v2 << 2;
    v5 = (void *)a1 + v4 + 8;
    if (v2 != 0) {
        while (*(uint32_u *)v3 != a2) {
            if (v4 == 4) {
                v3 = v5;
                break;
            }
            v3 = v3 + 4;
            v4 = v4 - 4;
        }
    }
    if (__builtin_expect(!!(v3 == v5 && v2 != a1->f0x0_32), 1)) {
        a1->f0x4_32 = v2 + 1;
        *(uint32_u *)v5 = a2;
    }
    return;
}

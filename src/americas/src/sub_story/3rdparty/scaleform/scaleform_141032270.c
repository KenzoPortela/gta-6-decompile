#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141032270.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"

void *sub_141032270(struct s_141032270_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;

    if (a2 == a3) {
        return a2;
    }
    v1 = a1->f0x8_16;
    v2 = (v1 << 3) + a1->f0x0_64;
    if (__builtin_expect(!!(v2 != (uint64_t)a3), 0)) {
        v3 = a3;
        v4 = a2;
        for (;;) {
            v5 = v3 + 8;
            *(uint64_u *)v4 = *(uint64_u *)v3;
            v4 = v4 + 8;
            if ((uint64_t)v5 == v2) break;
            v3 = v5;
        }
    }
    a1->f0x8_16 = v1 - (((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)a2) >> 3);
    return a2;
}

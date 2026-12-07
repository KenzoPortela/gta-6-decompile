#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456aa2e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404bfe40.h"

int32_t sub_1456aa2e0(struct s_1456aa2e0_0 *a1, struct s_1456aa2e0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = a1->f0x18_64;
    v2 = v1 & 0x8000000000;
    v3 = (v2 >> 3) | ((v2 >> 2) | (v2 >> 1));
    v4 = v3 & 0x5000000000;
    v5 = v3 ^ 0xf87fffffff;
    v6 = a2->f0x18_64;
    v7 = (v1 & v5) | (v4 - (v3 & v1));
    v8 = (v5 & v6) | (v4 - (v3 & v6));
    return v8 != v7 ? (uint32_t)(v8 < v7) : (uint32_t)(a2->f0x0_64 < a1->f0x0_64);
}

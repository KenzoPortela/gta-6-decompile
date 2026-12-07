#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145220bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

int8_t sub_145220bc0(struct s_145220bc0_0 *a1, struct s_145220bc0_1 *a2)
{
    uint8_t v1, v3, v4;
    uint64_t v2, v6;
    uint32_t v5;

    v1 = a2->f0x10_8;
    if (a1->f0x3c_32 > v1) {
        v2 = a1->f0x40_64 + ((uint64_t)v1 << 1);
        v3 = *(uint8_t *)v2;
        v4 = a2->f0x18_8 + 1;
        v5 = v4 <= v3 ? (uint32_t)v3 : (uint32_t)v4;
        if (*(uint8_t *)(v2 + 1) + (uint32_t)v3 > v5) {
            v6 = *(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + ((uint64_t)v5 << 3)) + 16);
            sub_14505b690(a2, v6);
            a2->f0x18_32 = v5;
            return 1;
        }
    }
    a2->f0x18_32 = 0xffffffff;
    return 0;
}

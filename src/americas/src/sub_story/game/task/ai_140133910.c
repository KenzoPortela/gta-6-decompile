#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"

void sub_140133910(struct s_140133910_0 *a1, struct s_140133910_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v4;
    uint64_t v3, v6;
    bool v5;

    sub_1400fd6e0(&g_149fe5f10);
    v1 = atomic_xchg8((uint64_t)&a2->f0x16_8, 1);
    if (v1 != 0) {
        sub_140522430(&g_149fe5f10); return;
    }
    v2 = a1->f0x38_32;
    v3 = a1->f0x3c_32;
    for (;;) {
        if ((uint32_t)v3 == v2) {
            sub_140522430(&g_149fe5f10); return;
        }
        v4 = atomic_cas32((uint64_t)&a1->f0x3c_32, (uint32_t)v3, (uint32_t)(v3 + 1));
        v5 = (uint32_t)v3 == v4;
        v6 = v5 ? v3 : (uint64_t)v4;
        if ((uint32_t)v3 != v4) {
            v3 = v6;
        } else {
            break;
        }
    }
    *(uint16_u *)(a1->f0x40_64 + ((uint64_t)(uint32_t)v6 << 1)) = a2->f0x10_16;
    sub_140522430(&g_149fe5f10); return;
}

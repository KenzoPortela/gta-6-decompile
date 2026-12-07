#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14559ffe0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142119c40.h"

void *sub_14559ffe0(void *a1, struct s_14559ffe0_1 *a2, struct s_142119c40_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3, v5;
    void *v4;

    *(uint32_u *)a1 = 0xffffffff;
    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        return sub_142119c40(a1, a2, a3);
    }
    v2 = 0;
    for (;;) {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a2->f0x8_64 + v3);
        if (v4 == NULL) goto continue_b7;
        v5 = *(uint64_u *)(*(uint64_u *)v4 + 8);
        if (v5 == (uint64_t)sub_140a7ac60) break;
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v5))(v4, a2, a3)   == 12) {
            v4 = *(ptr_u *)(a2->f0x8_64 + v3);
            break;
        }
    continue_b7:
        v2 = v2 + 1;
        if ((uint32_t)v1 == v2) {
            return sub_142119c40(a1, a2, a3);
        }
    }
    *(uint32_u *)a1 = v2;
    return v4;
}

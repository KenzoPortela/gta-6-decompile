#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143bfbe10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

void sub_143bfbe10(uint32_t a1, void *a2, struct s_143bfbe10_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    if (a1 == 0) {
        return;
    }
    v1 = ((uint64_t)a1 << 3) - 8;
    v2 = 0;
    for (;;) {
        v3 = *(uint64_u *)(a2 + v2);
        v4 = a3->f0x0_64;
        v5 = a3->f0x8_64;
        if (v4 == 0) {
            v6 = ((fn_t)v5)(v3);
        } else {
            v6 = ((fn_t)v5)(v4, v3);
        }
        if ((uint8_t)v6 == 0 || v1 == v2) break;
        v2 = v2 + 8;
    }
    return;
}

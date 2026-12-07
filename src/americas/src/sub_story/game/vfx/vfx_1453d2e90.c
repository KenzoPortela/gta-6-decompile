#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2e90.h"
#include "americas/src/sub_story/game/system/system_14006aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1453d2f00.h"

void *sub_1453d2e90(uint32_t a1, void *a2, struct s_1453d2e90_2 *a3, void *a4)
{
    uint64_t v1, v3;
    uint32_t v2;
    struct s_1453d2e90_33 *v4;
    int32_t v5;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = *(uint32_u *)(a3->f0xe0_64 + 160);
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(a2 + v3);
        v5 = (uint32_t)sub_1453d2f00(v4->f0xe4_32, v4->f0xe8_64, v2);
        if (v5 >= 0) break;
        v3 = v3 + 8;
        if (v1 == v3) {
            return NULL;
        }
    }
    *(uint32_u *)a4 = v5;
    return (void *)v4;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1449790e0.h"
#include "americas/src/sub_story/game/scene/scene_142131810.h"

void sub_1449790e0(struct s_1449790e0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v5, v7, v9, v11;
    void *v2, *v3, *v4, *v6, *v8, *v10;

    v1 = a5;
    v2 = (void *)a1 + (uint64_t)a6 * 464;
    v3 = v2 + 0x3621;
    *(uint8_t *)v3 = *(uint8_t *)v3 & 0xbf;
    v4 = (void *)a1->f0x20_64;
    v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4);
    if (v5 == -1) {
        return;
    }
    v6 = (void *)a1->f0x20_64;
    v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6, a3);
    if (v7 != -1) {
        v8 = (void *)a1->f0x20_64;
        v9 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 4))(v8, a4);
        if (v9 != -1) {
            v10 = (void *)a1->f0x20_64;
            v11 = ((uint32_t (*)(FD_ANYARGS))VCALL(v10, 4))(v10, v1);
            if (v11 != -1) {
                *(uint8_t *)v3 = *(uint8_t *)v3 | 0x40;
                *(uint32_u *)(v2 + 0x3474) = 0xffffffff;
                *(uint32_u *)(v2 + 0x3478) = v5;
                *(uint32_u *)(v2 + 0x347c) = v7;
                *(uint32_u *)(v2 + 0x3480) = v9;
                *(uint32_u *)(v2 + 0x3484) = v11;
            }
        }
    }
    return;
}

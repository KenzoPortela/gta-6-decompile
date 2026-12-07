#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141905830.h"
#include "americas/src/sub_story/game/network/network_140868540.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad6270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_141905830(struct s_141905830_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;
    uint32_t local_24;

    local_24 = a3;
    sub_142ad6270(a2, a2 + 4, &local_24, a4, 0, 0, 0, 1, 0xffffffff, 0xffffffff);
    v1 = a1->f0x6c_32;
    if (v1 != a1->f0x68_32) {
        v2 = v1;
        v3 = (void *)a1->f0x70_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 3);
        v5 = a1->f0x6c_32;
        if (v5 != 0) {
            memcpy(v3, a1->f0x70_64, (uint64_t)v5 << 3);
        }
        v6 = a1->f0x70_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x70_64 = (uint64_t)v3;
        a1->f0x68_32 = v4;
        v2 = a1->f0x6c_32;
    }
    a1->f0x6c_32 = v2 + 1;
    *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = *(uint64_u *)a2;
    return v2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f66660.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_141f653e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f66660(struct s_141f66660_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v11, v14;
    uint32_t v2;
    void *v3, *v5, *v7, *v8, *v9, *v10, *v12;
    uint16_t v13;
    uint64_t local_40;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 552);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 552;
        v5 = v3 + 546;
        local_40 = (uint64_t)v5;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 != NULL) {
                v8 = v5 + v6;
                *(uint64_u *)v7 = *(uint64_u *)(v8 - 546);
                memcpy(v7 + 8, v8 - 538, 528);
                v9 = v8 - 10;
                *(uint64_u *)(v7 + 536) = *(uint64_u *)v9;
                v10 = v8 - 2;
                *(uint32_u *)(v7 + 544) = *(uint32_u *)v10;
                *(uint64_u *)v9 = 0;
                *(uint32_u *)v10 = 0;
            }
            v6 = v6 + 552;
        } while (v4 != v6);
        v11 = 0;
        do {
            v12 = v3 + v11;
            v13 = *(uint16_u *)(v12 + 546);
            if (v13 != 0) {
                sub_141f653e0(*(uint64_u *)(v12 + 536), v13);
            }
            v11 = v11 + 552;
        } while (v4 != v11);
    }
    v14 = a1->f0x8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

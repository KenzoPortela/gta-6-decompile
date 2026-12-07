#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14253d830.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140958bc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14253d830(struct s_14253d830_0 *a1, uint64_t a2)
{
    int32_t v1, v4;
    void *v2, *v7;
    int64_t v3;
    uint32_t v5, v8, v9;
    uint64_t v6, v10;

    v1 = *(uint32_u *)&g_1495874f8;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)&g_1495871d8;
    v3 = 0;
    v4 = v1;
    do {
        if (*(uint64_u *)(*(uint64_u *)v2 + 72) != a2) goto continue_b11;
        v5 = a1->f0x4_32;
        if (v5 != a1->f0x0_32) {
            v6 = v5;
            v7 = (void *)a1->f0x8_64;
        } else {
            v8 = (v5 < 2 ? 1 : v5 >> 1) + v5;
            v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
            v9 = a1->f0x4_32;
            if (v9 != 0) {
                memcpy(v7, a1->f0x8_64, (uint64_t)v9 << 3);
            }
            v10 = a1->f0x8_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            a1->f0x8_64 = (uint64_t)v7;
            a1->f0x0_32 = v8;
            v6 = a1->f0x4_32;
        }
        a1->f0x4_32 = v6 + 1;
        *(uint64_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3)) = *(uint64_u *)v2;
        v4 = *(uint32_u *)&g_1495874f8;
    continue_b11:
        v3 = v3 + 1;
        v2 = v2 + 8;
    } while (v3 < v4);
    return;
}

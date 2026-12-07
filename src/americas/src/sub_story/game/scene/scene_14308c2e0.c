#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14308c2e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14308c2e0(void *a1, uint16_t a2, struct s_14308c2e0_2 *a3, uint32_t a4)
{
    uint64_t v1, v2, v11, v16;
    uint32_t v3, v5, v6, v7, v10, v13, v14;
    struct s_14308c2e0_32 *v4;
    void *v8, *v9, *v12, *v15;
    uint64_t local_48;

    a3->f0x4_32 = 0;
    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 2;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a1 + v2);
        if (v3 == 0x1ffff) goto continue_b3;
        v4 = *(ptr_u *)&g_14ab83d70;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v3 ^ v6) > 0x1ffff) goto continue_b3;
        v7 = v4->f0x30_32;
        if ((v6 & v7) != v7) goto continue_b3;
        v8 = (void *)v4->f0x0_64;
        if (v8 == NULL) goto continue_b3;
        v9 = v8 + v5 * v4->f0x8_32;
        if (*(uint32_u *)(v9 + 200) != a4) goto continue_b3;
        v10 = a3->f0x4_32;
        if (v10 != a3->f0x0_32) {
            v11 = v10;
            v12 = (void *)a3->f0x8_64;
        } else {
            v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
            v12 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
            v14 = a3->f0x4_32;
            if (v14 != 0) {
                v15 = (void *)a3->f0x8_64;
                local_48 = (uint64_t)v12;
                memcpy(v12, v15, (uint64_t)v14 << 3);
            }
            v16 = a3->f0x8_64;
            if (v16 != 0) {
                local_48 = (uint64_t)v12;
                sub_144d9c130(v16);
            }
            a3->f0x8_64 = (uint64_t)v12;
            a3->f0x0_32 = v13;
            v11 = a3->f0x4_32;
        }
        a3->f0x4_32 = v11 + 1;
        *(ptr_u *)(v12 + ((uint64_t)(uint32_t)v11 << 3)) = v9;
    continue_b3:
        v2 = v2 + 4;
    } while (v1 != v2);
    return;
}

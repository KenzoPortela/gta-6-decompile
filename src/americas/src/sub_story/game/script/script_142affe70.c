#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142affe70.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142affe70(struct s_142affe70_0 *a1, struct s_142affe70_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v8;
    void *v6, *v9, *v10, *v11;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = a1->f0x4_32;
        v6 = (void *)a1->f0x8_64;
        if (v5 != 0) {
            v7 = (uint64_t)v5 << 4;
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 != NULL) {
                    v10 = v6 + v8;
                    *(uint64_u *)v9 = *(uint64_u *)v10;
                    *(uint64_u *)(v9 + 8) = *(uint64_u *)(v10 + 8);
                }
                v8 = v8 + 16;
            } while (v7 != v8);
        }
        if (v6 == NULL) {
            v2 = v5;
        } else {
            sub_144d9c130(v6);
            v2 = a1->f0x4_32;
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 != 0) {
        v11 = (void *)(v3 + ((uint64_t)(uint32_t)v2 << 4));
        *(uint64_u *)v11 = a2->f0x0_64;
        *(uint64_u *)(v11 + 8) = a2->f0x8_64;
    }
    return;
}

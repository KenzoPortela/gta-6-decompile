#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142966c70.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"

void sub_142966c70(struct s_142966c70_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v6, *v7, *v10;
    uint32_t v2;
    uint64_t v4, v5, v8;
    struct s_142966c70_32 *v9;

    if (a2 < 2) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 4);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        do {
            v6 = v1 + v5;
            if (v6 != NULL) {
                v7 = v3 + v5;
                *(uint64_u *)v6 = *(uint64_u *)v7;
                *(uint64_u *)v7 = 0;
                *(uint32_u *)(v6 + 8) = *(uint32_u *)(v7 + 8);
            }
            v5 = v5 + 16;
        } while (v4 != v5);
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v3 + v8);
            if (v9 != NULL) {
                sub_144dd1d70(v9->f0x30_64);
            }
            v8 = v8 + 16;
        } while (v4 != v8);
    }
    v10 = (void *)a1->f0x8_64;
    if (((v10 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v10)) == 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

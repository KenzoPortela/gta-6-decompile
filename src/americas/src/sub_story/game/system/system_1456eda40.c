#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456eda40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140b205c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456eda40(struct s_1456eda40_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v10;
    uint32_t v2;
    void *v3, *v5, *v7, *v8;
    v256_t v9;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 88);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 88;
        v5 = v3 + 80;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 != NULL) {
                *(ptr_u *)v7 = (void *)&g_146544d00;
                v8 = v5 + v6;
                v9 = *(v256_u *)(v8 - 40);
                *(v256_u *)(v7 + 8) = *(v256_u *)(v8 - 72);
                *(v256_u *)(v7 + 40) = v9;
                *(uint8_t *)(v7 + 72) = *(uint8_t *)(v8 - 8);
                *(ptr_u *)v7 = (void *)&g_146544e10;
                *(uint32_u *)(v7 + 80) = *(uint32_u *)v8;
            }
            v6 = v6 + 88;
        } while (v4 != v6);
        do {
            VCALL(v3, 33)(v3, 0);
            v3 = v3 + 88;
            v4 = v4 - 88;
        } while (v4 != 0);
    }
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

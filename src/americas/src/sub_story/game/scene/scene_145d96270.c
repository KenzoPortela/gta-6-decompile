#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d96270.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14573f170.h"

void sub_145d96270(struct s_145d96270_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v8, v9, v11;
    uint32_t v2;
    void *v3, *v6, *v7;
    struct s_145d96270_32 *v10;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 5;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = v3 + v5;
                v8 = *(uint64_u *)v7;
                *(uint64_u *)v7 = 0;
                *(uint64_u *)v6 = v8;
                *(uint32_u *)(v6 + 16) = *(uint32_u *)(v7 + 16);
                *(uint8_t *)(v6 + 24) = *(uint8_t *)(v7 + 24);
            }
            v5 = v5 + 32;
        } while (v4 != v5);
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v3 + v9);
            if (v10 != NULL) {
                v10->f0x1608_64 = 123;
                sub_1404b6840(v10);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 48);
            }
            v9 = v9 + 32;
        } while (v4 != v9);
    }
    v11 = a1->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

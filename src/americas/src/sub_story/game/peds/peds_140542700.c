#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140542700.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/control/control_14053f850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140542700(struct s_140542700_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v6, *v7, *v11;
    uint32_t v2;
    uint64_t v4, v5, v8, v9;
    struct s_140542700_32 *v10;

    if (__builtin_expect(!!(a2 < 7), 0)) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = v1 + v5;
            if (v6 != NULL) {
                v7 = v3 + v5;
                v8 = *(uint64_u *)v7;
                *(uint64_u *)v7 = 0;
                *(uint64_u *)v6 = v8;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v3 + v9);
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                v10->f0x1608_64 = 123;
                sub_1404b6840(v10);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 48);
            }
            v9 = v9 + 8;
        } while (v4 != v9);
    }
    v11 = (void *)a1->f0x8_64;
    if (((v11 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v11)) == 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

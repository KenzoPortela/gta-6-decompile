#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1448b6a20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9a0.h"
#include "americas/src/sub_story/game/network/network_1452d88f0.h"

void sub_1448b6a20(struct s_1448b6a20_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v6, *v7, *v11;
    uint32_t v2, v10;
    uint64_t v4, v5, v8;
    struct s_1448b6a20_32 *v9;

    if (a2 < 9) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_1452d88f0((uint64_t)a2 << 3);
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
                *(uint64_u *)v6 = *(uint64_u *)v7;
                *(uint64_u *)v7 = 0;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v3 + v8);
            if (v9 == NULL) goto continue_b12;
            v10 = atomic_add32((uint64_t)&v9->f0x18_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v9, 0)(v9, 1);
            }
        continue_b12:
            v8 = v8 + 8;
        } while (v4 != v8);
    }
    v11 = (void *)a1->f0x8_64;
    if ((uint64_t)a1 + 16 != (uint64_t)v11) {
        sub_144f5d9a0(v11);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

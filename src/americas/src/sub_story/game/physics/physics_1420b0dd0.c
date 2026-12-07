#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420b0dd0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1420b0dd0(struct s_1420b0dd0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2, v6, v9, v12, v13, v14, v15;
    uint32_t v3;
    void *v4, *v5, *v7, *v8, *v10, *v11;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 7) + (v1 << 3));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        local_48 = (uint64_t)a1;
        v5 = (void *)(v2 + 15);
        local_4c = a2;
        v6 = ((uint64_t)v3 << 7) + ((uint64_t)v3 << 3);
        v7 = v4 + 104;
        v8 = v4 + 15;
        v9 = 0;
        do {
            v10 = (void *)(v2 + v9);
            if (v10 == NULL) goto continue_b6;
            v11 = v7 + v9;
            v12 = *(uint64_u *)(v11 - 16);
            if (v12 != 0) {
                ((fn_t)v12)(((uint64_t)v5 + v9) & 0xfffffffffffffff0, ((uint64_t)v8 + v9) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v10 + 80) = *(uint64_u *)(v11 - 24);
            *(uint64_u *)(v10 + 88) = v12;
            *(uint64_u *)(v10 + 96) = *(uint64_u *)(v11 - 8);
            *(v256_u *)(v10 + 104) = *(v256_u *)v11;
        continue_b6:
            v9 = v9 + 136;
        } while (v6 != v9);
        v13 = 0;
        do {
            v14 = *(uint64_u *)(v4 + v13 + 96);
            if (v14 != 0) {
                ((fn_t)v14)(((uint64_t)v8 + v13) & 0xfffffffffffffff0);
            }
            v13 = v13 + 136;
        } while (v6 != v13);
    }
    v15 = a1->f0x8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}

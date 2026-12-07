#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431f52b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431f52b0(struct s_1431f52b0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v5, *v6, *v8, *v9, *v13;
    uint32_t v2;
    uint64_t v4, v7, v10, v11, v12;
    uint32_t local_44;

    if (a2 < 5) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 * 104);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v5 = v1 + 15;
        v4 = (uint64_t)v2 * 104;
        local_44 = a2;
        v6 = v3 + 15;
        v7 = 0;
        do {
            v8 = v1 + v7;
            if (v8 == NULL) goto continue_b9;
            v9 = v3 + v7;
            v10 = *(uint64_u *)(v9 + 88);
            if (v10 != 0) {
                ((fn_t)v10)(((uint64_t)v5 + v7) & 0xfffffffffffffff0, ((uint64_t)v6 + v7) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v8 + 80) = *(uint64_u *)(v9 + 80);
            *(uint64_u *)(v8 + 88) = v10;
            *(uint64_u *)(v8 + 96) = *(uint64_u *)(v9 + 96);
        continue_b9:
            v7 = v7 + 104;
        } while (v4 != v7);
        v11 = 0;
        do {
            v12 = *(uint64_u *)(v3 + v11 + 96);
            if (v12 != 0) {
                ((fn_t)v12)(((uint64_t)v6 + v11) & 0xfffffffffffffff0);
            }
            v11 = v11 + 104;
        } while (v4 != v11);
    }
    v13 = (void *)a1->f0x8_64;
    if (((v13 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v13)) == 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

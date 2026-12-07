#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006d810.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14006d810(struct s_14006d810_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v7, v10, v11, v12, v13;
    uint32_t v2;
    void *v3, *v5, *v6, *v8, *v9;
    uint64_t local_48;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 120);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 120;
        v5 = (void *)(v1 + 23);
        v6 = v3 + 23;
        v7 = 0;
        do {
            v8 = (void *)(v1 + v7);
            if (v8 == NULL) goto continue_b7;
            v9 = v3 + v7;
            *(uint8_t *)v8 = *(uint8_t *)v9;
            v10 = *(uint64_u *)(v9 + 96);
            if (v10 != 0) {
                local_48 = v1;
                ((fn_t)v10)(((uint64_t)v5 + v7) & 0xfffffffffffffff0, ((uint64_t)v6 + v7) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v8 + 88) = *(uint64_u *)(v9 + 88);
            *(uint64_u *)(v8 + 96) = v10;
            *(uint64_u *)(v8 + 104) = *(uint64_u *)(v9 + 104);
            *(uint64_u *)(v8 + 112) = *(uint64_u *)(v9 + 112);
        continue_b7:
            v7 = v7 + 120;
        } while (v4 != v7);
        v11 = 0;
        for (;;) {
            v12 = *(uint64_u *)(v3 + v11 + 104);
            if (v12 != 0) {
                ((fn_t)v12)(((uint64_t)v6 + v11) & 0xfffffffffffffff0);
            }
            v11 = v11 + 120;
            if (v4 == v11) break;
        }
    }
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

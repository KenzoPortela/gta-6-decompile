#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d190.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14281d190(struct s_14281d190_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v9, *v11, *v13;
    uint32_t v2;
    uint64_t v3, v5, v8, v10, v12, v14;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 240;
        v4 = v1 + 216;
        v5 = 0;
        do {
            sub_140c7bd70(v4 + v5);
            v6 = v1 + v5;
            v7 = v6 + 224;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 216) = 0;
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(v6 + 204) = 0;
            v9 = v6 + 208;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v6 + 200) = 0;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(v6 + 188) = 0;
            v11 = v6 + 192;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v6 + 184) = 0;
            *(uint64_u *)v11 = 0;
            *(uint32_u *)(v6 + 172) = 0;
            v13 = v6 + 176;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(v6 + 168) = 0;
            *(uint64_u *)v13 = 0;
            v5 = v5 + 240;
        } while (v3 != v5);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

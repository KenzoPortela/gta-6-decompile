#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145f2bf00.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145f2bf00(struct s_145f2bf00_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v11, v12, v13;
    uint32_t v2;
    void *v3, *v5, *v7, *v8, *v9, *v10;

    v1 = sub_144d9c140(16, (uint64_t)a2 << 7);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 7;
        v5 = v3 + 80;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 == NULL) goto continue_b7;
            v8 = v5 + v6;
            *(v256_u *)v7 = *(v256_u *)(v8 - 80);
            v9 = v7 + 32;
            *(uint64_u *)v9 = 2;
            v10 = v8 - 48;
            v11 = *(uint64_u *)v10;
            if ((((uint32_t)v11 > 2) | ((uint32_t)(v11 >> 32) == 0)) == 0) {
                if ((uint32_t)(v11 >> 32) >= 3) {
                    *(uint32_u *)v9 = (uint32_t)(v11 >> 32);
                }
                memcpy(v7 + 48, v8 - 32, (uint64_t)(uint32_t)(v11 >> 32) << 4);
                v11 = *(uint64_u *)v10;
            }
            *(uint64_u *)v9 = v11;
            *(uint64_u *)v10 = 2;
            *(uint16_u *)(v7 + 112) = *(uint16_u *)(v8 + 32);
            *(v256_u *)(v7 + 80) = *(v256_u *)v8;
        continue_b7:
            v6 = v6 + 128;
        } while (v4 != v6);
        v12 = 0;
        do {
            *(uint64_u *)(v3 + v12 + 32) = 2;
            v12 = v12 + 128;
        } while (v4 != v12);
    }
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

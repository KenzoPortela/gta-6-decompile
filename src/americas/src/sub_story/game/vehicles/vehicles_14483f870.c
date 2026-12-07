#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f870.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14483f870(struct s_14483f870_0 *a1)
{
    void *v1, *v5, *v6, *v11, *v12, *v14;
    uint32_t v2, v7;
    uint64_t v3, v4, v8, v9, v10, v13;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1304 + (uint64_t)v1;
        do {
            v4 = 1304;
            for (;;) {
                v5 = v1 + v4;
                v6 = *(ptr_u *)(v5 - 8);
                v7 = *(uint32_u *)(v5 - 12);
                v8 = v4 - 16;
                if (v7 != 0) {
                    v9 = (uint64_t)v7 << 4;
                    v10 = 0;
                    do {
                        v11 = v6 + v10;
                        *(uint32_u *)(v11 + 4) = 0;
                        v12 = v11 + 8;
                        v13 = *(uint64_u *)v12;
                        if (v13 != 0) {
                            sub_144d9c130(v13);
                        }
                        *(uint32_u *)v11 = 0;
                        *(uint64_u *)v12 = 0;
                        v10 = v10 + 16;
                    } while (v9 != v10);
                    v6 = *(ptr_u *)(v1 + v8 + 8);
                }
                v14 = v1 + v8;
                *(uint32_u *)(v14 + 4) = 0;
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint32_u *)v14 = 0;
                *(uint64_u *)(v14 + 8) = 0;
                if (v4 != 24) {
                    v4 = v8;
                } else {
                    break;
                }
            }
            v1 = v1 + 1304;
        } while ((uint64_t)v1 != v3);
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

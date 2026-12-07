#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c4e990.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1454a2bf0.h"

void sub_140c4e990(struct s_140c4e990_0 *a1, uint32_t a2)
{
    struct s_140c4e990_32 *v1, *v3, *v6, *v7;
    uint32_t v2, v11;
    uint64_t v4, v8, v9, v13, v16, v17, v18;
    void *v5, *v10, *v12, *v14, *v15;
    uint32_t local_44;

    v1 = (struct s_140c4e990_32 *)sub_144d9c140(8, (uint64_t)a2 * 152);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_140c4e990_32 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 152;
        local_44 = a2;
        v5 = (void *)v3 + v4;
        v6 = v1;
        v7 = v3;
        do {
            if (v6 != NULL) {
                sub_1454a2bf0(v6, v7);
            }
            v6 = (void *)v6 + 152;
            v7 = (void *)v7 + 152;
            v4 = v4 - 152;
        } while (v4 != 0);
        do {
            sub_140c7bd70((void *)v3 + 96);
            v8 = v3->f0x68_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            v3->f0x60_32 = 0;
            v3->f0x68_64 = 0;
            v3->f0x54_32 = 0;
            v9 = v3->f0x58_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            v3->f0x50_32 = 0;
            v3->f0x58_64 = 0;
            v10 = (void *)v3->f0x40_64;
            v11 = v3->f0x3c_32;
            if (v11 != 0) {
                v12 = v10 + 16;
                v13 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 5);
                do {
                    v14 = v12 - 8;
                    v15 = *(ptr_u *)v14;
                    *(uint32_u *)(v12 - 12) = 0;
                    if (((v15 == NULL) | (v12 == v15)) == 0) {
                        sub_144d9c130(v15);
                    }
                    *(uint32_u *)(v12 - 16) = 1;
                    *(uint64_u *)v14 = 0;
                    v12 = v12 + 48;
                    v13 = v13 - 48;
                } while (v13 != 0);
                v10 = (void *)v3->f0x40_64;
            }
            v3->f0x3c_32 = 0;
            if (v10 != NULL) {
                sub_144d9c130(v10);
            }
            v3->f0x38_32 = 0;
            v3->f0x40_64 = 0;
            v3->f0x2c_32 = 0;
            v16 = v3->f0x30_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            v3->f0x28_32 = 0;
            v3->f0x30_64 = 0;
            v3->f0x1c_32 = 0;
            v17 = v3->f0x20_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            v3->f0x18_32 = 0;
            v3->f0x20_64 = 0;
            v3 = (void *)v3 + 152;
        } while (v3 != v5);
    }
    v18 = a1->f0x8_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

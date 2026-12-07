#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440c8fe0.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/camera/camera_142fcd1c0.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1440c8fe0(struct s_1440c8fe0_0 *a1, struct class_1465a3d08 *a2, uint64_t a3)
{
    int32_t v1, v9, v11;
    uint8_t v2;
    uint32_t v3, v10;
    struct s_1440c8fe0_32 *v4, *v8, *v13, *v15, *v16, *v18;
    uint64_t v5, v7, v12, v14, v17;
    struct s_14289b430_0 *v6;
    uint8_t local_51;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x5fc_32;
    v2 = a3;
    if (v1 >= 1) {
        v3 = a2->f0x40_32;
        v4 = (struct s_1440c8fe0_32 *)a1->f0x600_64;
        v5 = 0;
        do {
            if (v4->f0x40_32 != v3) goto continue_1440c9017;
            sub_1440b7210(v4, a2);
            if ((uint8_t)a3 == 0) {
                return;
            }
            v6 = (struct s_14289b430_0 *)(v5 * 184 + a1->f0x600_64);
            sub_1440b7260(v6, ((struct s_140001440_32 *)(a1->f0x8_64 & 0xfffffffffffffff0))); return;
        continue_1440c9017:
            v5 = v5 + 1;
            v4 = ((struct class_1465a3d08 *)(((char *)((void *)v4)) + 184));
        } while ((uint64_t)v1 != v5);
        if (v1 > 2) {
            return;
        }
    }
    if ((uint32_t)v1 != a1->f0x5f8_32) {
        v7 = v1;
        v8 = (struct s_1440c8fe0_32 *)a1->f0x600_64;
    } else {
        v9 = v1 / 2;
        v10 = ((uint32_t)(v1 + 1) > 2 ? v9 : 1) + v1;
        if (v10 < 4) {
            v11 = v1;
            v8 = ((struct class_1465a3d08 *)(((char *)((void *)a1)) + 1544));
        } else {
            v8 = (struct s_1440c8fe0_32 *)sub_144d9c140(8, (int64_t)(int32_t)v10 * 184);
            v11 = a1->f0x5fc_32;
        }
        if (v11 != 0) {
            v12 = v11;
            v13 = (struct s_1440c8fe0_32 *)a1->f0x600_64;
            local_48 = (uint64_t)a2;
            local_51 = a3;
            v14 = v12 * 184;
            local_50 = v12;
            v15 = v8;
            v16 = v13;
            v17 = v14;
            do {
                if (v15 != NULL) {
                    ((struct class_1465a3d08 *)((struct class_1465a3d08 *)v15))->ctor(v16);
                }
                v16 = ((struct class_1465a3d08 *)(((char *)((void *)v16)) + 184));
                v15 = ((struct class_1465a3d08 *)(((char *)((void *)v15)) + 184));
                v17 = v17 - 184;
            } while (v17 != 0);
            v2 = a3;
            do {
                VCALL(v13, 0)(v13, 0);
                v13 = ((struct class_1465a3d08 *)(((char *)((void *)v13)) + 184));
                v14 = v14 - 184;
            } while (v14 != 0);
        }
        v18 = (struct s_1440c8fe0_32 *)a1->f0x600_64;
        if (((v18 == NULL) | ((uint64_t)a1 + 1544 == (uint64_t)v18)) == 0) {
            sub_144d9c130(((uint64_t)(v18)));
        }
        a1->f0x600_64 = (uint64_t)v8;
        a1->f0x5f8_32 = v10;
        v7 = a1->f0x5fc_32;
    }
    a1->f0x5fc_32 = v7 + 1;
    v6 = ((struct class_1465a3d08 *)(((char *)((void *)v8)) + (int64_t)(int32_t)v7 * 184));
    if (v8 != NULL) {
        *(v256_u *)(((char *)((void *)v6)) + 8) = v256(0, 0, 0, 0);
        *(uint32_u *)(((char *)((void *)v6)) + 40) = 0;
        *(ptr_u *)v6 = (void *)&g_1465a3d08;
        *(uint64_u *)(((char *)((void *)v6)) + 176) = 0;
        *(uint32_u *)(((char *)((void *)v6)) + 64) = 0;
        *(uint128_u *)(((char *)((void *)v6)) + 48) = 0;
        *(uint128_u *)(((char *)((void *)v6)) + 72) = 0;
        *(uint8_t *)(((char *)((void *)v6)) + 88) = 0;
        *(uint128_u *)(((char *)((void *)v6)) + 96) = 0;
        *(uint8_t *)(((char *)((void *)v6)) + 112) = 0;
        *(uint128_u *)(((char *)((void *)v6)) + 120) = 0;
        *(uint128_u *)(((char *)((void *)v6)) + 133) = 0;
        *(uint128_u *)(((char *)((void *)v6)) + 152) = 0;
        *(uint8_t *)(((char *)((void *)v6)) + 168) = 0;
        sub_14289b430(v6);
    }
    sub_1440b7210(v6, a2);
    if (v2 == 0) {
        return;
    }
    sub_1440b7260(v6, ((struct s_140001440_32 *)(a1->f0x8_64 & 0xfffffffffffffff0))); return;
}

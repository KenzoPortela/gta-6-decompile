#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/physics/physics_1406b03a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/scene/scene_145457ee0.h"
#include "americas/src/sub_story/game/physics/physics_14559fe60.h"
#include "americas/src/sub_story/game/scene/scene_14559ffe0.h"
#include "americas/src/sub_story/game/physics/physics_1455a0230.h"

void sub_1401ce460(struct s_1401ce460_0 *a1, uint32_t a2, int32_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint8_t a11)
{
    void *v1, *v2, *v3, *v14, *v19, *v21, *v22, *v24, *v25, *v29;
    struct s_1401ce460_33 *v4;
    struct s_1455a0230_0 *v5;
    uint64_t v6, v8, v9, v10, v11, v13, v15, v16, v26, v31, v32;
    uint32_t v7, v12, v17, v20, v27, v28, v30;
    uint16_t v18;
    struct s_1401ce460_34 *v23;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_6c[4];

    v1 = (void *)a7;
    v2 = (void *)a8;
    v3 = (void *)a9;
    local_78 = sub_144f70230(a1->f0x108_64, *(uint64_u *)(a1->f0x2f8_64 + 8), a2);
    v4 = (struct s_1401ce460_33 *)sub_14559ffe0(local_6c, (void *)a1 + 632, (void *)a1 + 648);
    v5 = (struct s_1455a0230_0 *)sub_14559fe60((void *)a1 + 696);
    v4->f0x30_64 = (uint64_t)v5;
    v6 = sub_1455a0230(v5, v1, v2, v3);
    if ((int32_t)v6 <= 63) {
        v7 = (uint32_t)1 << ((uint8_t)v6 & 0x1f);
        if (a11 == 0) {
            v8 = (uint64_t)v5 + ((uint64_t)((uint32_t)v6 >> 5) << 2) + 72;
            *(uint32_u *)v8 = *(uint32_u *)v8 & ~v7;
        } else {
            v9 = (uint64_t)v5 + ((uint64_t)((uint32_t)v6 >> 5) << 2) + 72;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v7;
        }
    }
    v10 = (uint32_t)a3;
    local_84 = v6;
    sub_145457ee0(v4, (uint32_t)a3);
    v11 = local_84;
    if (a3 < 1) {
        return;
    }
    v12 = a10;
    v13 = a6;
    v14 = (void *)a5;
    v15 = (v10 << 3) + (v10 << 4);
    local_80 = v15;
    v16 = 0;
    v17 = 0;
    do {
        v18 = v4->f0x10_16;
        v19 = (void *)v4->f0x8_64;
        v20 = (uint64_t)v18 + 1;
        if (v18 >= v4->f0x12_16) {
            v21 = (void *)sub_144d9c140(4, (uint64_t)(v20 << 2) * 9);
            memcpy(v21, v19, ((uint64_t)v18 << 2) + ((uint64_t)v18 << 5));
            if (v21 != NULL) {
                v22 = v21 + (uint64_t)v18 * 36;
                *(uint16_u *)v22 = 0;
                *(uint16_u *)(v22 + 8) = 0xffff;
                *(uint64_u *)(v22 + 12) = 0x3f8000003f800000;
                *(uint64_u *)(v22 + 20) = 0;
                *(uint64_u *)(v22 + 28) = 0xffff00000000;
            }
            if (v19 != NULL) {
                sub_144d9c130(v19);
            }
            v11 = local_84;
            v13 = a6;
            v14 = (void *)a5;
            v15 = local_80;
            v4->f0x12_16 = v20;
            v4->f0x8_64 = (uint64_t)v21;
            v19 = v21;
        }
        v23 = (struct s_1401ce460_34 *)local_78;
        v4->f0x10_16 = v20;
        v24 = a4 + v16;
        v25 = v19 + (uint64_t)(uint16_t)v20 * 36;
        *(uint64_u *)(v25 - 36) = (uint64_t)((uint32_t)(uint16_t)(*(uint16_u *)(v24 + 2) + v23->f0x38_16) << 16) | 0xffffffff00000001;
        *(uint16_u *)(v25 - 28) = v11;
        *(uint64_u *)(v25 - 24) = *(uint64_u *)(v24 + 12);
        *(uint32_u *)(v25 - 16) = v12;
        *(uint32_u *)(v25 - 12) = 0;
        *(uint32_u *)(v25 - 8) = *(uint32_u *)(v14 + v17);
        *(uint32_u *)(v25 - 4) = *(uint32_u *)(v24 + 20);
        v26 = *(uint64_u *)(v4->f0x0_64 + 16);
        if (v26 != (uint64_t)sub_1406b05c0) {
            ((fn_t)v26)(v4, 0xffffffff00000001, v11, v13);
            v11 = local_84;
            v13 = a6;
            v15 = local_80;
            v14 = (void *)a5;
        }
        v27 = v4->f0x24_32;
        if (v27 == v4->f0x20_32) {
            v28 = (v27 < 2 ? 1 : v27 >> 1) + v27;
            v29 = (void *)sub_144d9c140(16, (uint64_t)v28 << 5);
            v30 = v4->f0x24_32;
            if (v30 != 0) {
                memcpy(v29, v4->f0x28_64, (uint64_t)v30 << 5);
            }
            v31 = v4->f0x28_64;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            v4->f0x28_64 = (uint64_t)v29;
            v4->f0x20_32 = v28;
            v32 = v4->f0x24_32;
            v13 = a6;
            v15 = local_80;
            v11 = local_84;
            v14 = (void *)a5;
        } else {
            v32 = v27;
            v29 = (void *)v4->f0x28_64;
        }
        v16 = v16 + 24;
        v4->f0x24_32 = v32 + 1;
        *(v256_u *)(v29 + ((uint64_t)(uint32_t)v32 << 5)) = v256(0, 0, 0, 0);
        v17 = v17 + (uint32_t)v13;
    } while (v15 != v16);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144806260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/physics/physics_140ef85a0.h"
#include "americas/src/sub_story/game/audio/audio_1411ca840.h"
#include "americas/src/sub_story/game/renderer/renderer_14428a770.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_14559fe60.h"
#include "americas/src/sub_story/game/physics/physics_1455a0230.h"
#include "americas/src/sub_story/game/network/network_1456ea900.h"

uint64_t sub_144806260(struct s_144806260_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v2, *v3, *v4, *v12, *v14, *v16, *v20, *v24, *v26;
    struct s_144806260_33 *v5;
    struct s_1455a0230_0 *v6;
    uint64_t v7, v8, v13, v15, v18, v23, v25;
    uint32_t v9, v21, v22;
    uint16_t v10, v11;
    struct s_144806260_34 *v17;
    struct s_144806260_35 *v19;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_5c[4];

    local_68 = a3;
    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = *(ptr_u *)(a1->f0x2f8_64 + 8);
    v4 = v3 + ((uint64_t)(a2 >> 16) << 3);
    local_70 = sub_140ef85a0(a1->f0x118_64, v3, *(uint32_u *)(v4 + 4));
    v5 = (struct s_144806260_33 *)sub_1447f1610(local_5c, (void *)a1 + 632, (void *)a1 + 664);
    v6 = (struct s_1455a0230_0 *)sub_14559fe60((void *)a1 + 696);
    v5->f0x30_64 = (uint64_t)v6;
    v7 = sub_1455a0230(v6, a4, v1, v2);
    if ((int32_t)v7 <= 63) {
        v8 = (uint64_t)v6 + ((uint64_t)((uint32_t)v7 >> 5) << 2) + 72;
        *(uint32_u *)v8 = *(uint32_u *)v8 & rol32(0xfffffffe, (uint8_t)v7 & 0x1f);
    }
    v9 = a7;
    v10 = *(uint16_u *)(v4 + 2);
    v11 = v5->f0x10_16;
    v12 = (void *)v5->f0x8_64;
    v13 = (uint64_t)v11 + 1;
    if (v11 >= v5->f0x12_16) {
        v14 = (void *)sub_144d9c140(4, v13 * 9 + v13 * 18 + v13);
        v15 = (uint64_t)v11 * 9 + (uint64_t)v11 * 18 + v11;
        memcpy(v14, v12, v15);
        if (v14 != NULL) {
            v16 = v14 + v15;
            *(uint32_u *)v16 = 0xffffffff;
            *(uint64_u *)(v16 + 4) = 0x3f8000003f800000;
            *(uint64_u *)(v16 + 12) = 0;
            *(uint64_u *)(v16 + 20) = 0xffff00000000;
        }
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
        v5->f0x12_16 = v13;
        v5->f0x8_64 = (uint64_t)v14;
        v12 = v14;
    }
    v17 = (struct s_144806260_34 *)local_70;
    v5->f0x10_16 = v13;
    v18 = (uint16_t)v13;
    v19 = (struct s_144806260_35 *)local_68;
    v20 = v12 + (v18 * 9 + v18 * 18 + v18);
    *(uint16_u *)(v20 - 28) = v10 + v17->f0x24_16;
    *(uint16_u *)(v20 - 26) = v7;
    *(uint64_u *)(v20 - 24) = v19->f0x4_64;
    *(uint32_u *)(v20 - 16) = v9;
    *(uint64_u *)(v20 - 12) = 0;
    *(uint32_u *)(v20 - 4) = v19->f0xc_32;
    VCALL(v5, 2)(v5, v17);
    v21 = v5->f0x24_32;
    if (v21 == v5->f0x20_32) {
        v22 = v21 >> 1;
        ((void (*)(FD_ANYARGS))sub_1456ea900)((void *)v5 + 32, (v21 > 1 ? v22 : 1) + v21, (uint8_t)v22);
        v23 = v5->f0x24_32;
    } else {
        v23 = v21;
    }
    v24 = (void *)v5->f0x28_64;
    v5->f0x24_32 = v23 + 1;
    v25 = (uint64_t)(uint32_t)v23 * 48;
    v26 = v24 + v25;
    *(v256_u *)(v26 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)v26 = v256(0, 0, 0, 0);
    return v25;
}

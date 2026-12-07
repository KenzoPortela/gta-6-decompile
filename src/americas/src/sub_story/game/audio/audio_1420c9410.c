#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c9410.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140473180.h"

void sub_1420c9410(struct s_1420c9410_0 *a1, struct s_1420c9410_1 *a2)
{
    struct s_1420c9410_32 *v1, *v5, *v9, *v13, *v17, *v21;
    struct class_1463ce850 *v2;
    uint32_t v3, v7, v11, v15, v19, v23;
    struct s_1420c9410_33 *v4, *v8, *v12, *v16, *v20, *v24;
    struct class_1463ce850 *v6;
    struct class_1463ce850 *v10;
    struct class_1463ce850 *v14;
    struct class_1463ce850 *v18;
    struct class_1463ce850 *v22;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1420c9410_32 *)a1->f0x8_64;
    if ((uint8_t)sub_1401cfec0(a1->f0x0_64, v1->f0x0_64, v1->f0x30_32, 0xc68a48f6, 0x2fbf1b78, &local_48) != 0) {
        v2 = *(ptr_u *)&g_14a9b1b48;
        v2->vt->vf61(v2, &local_4c, 0x2fbf1b78);
        v3 = local_4c;
        local_38 = local_48;
        v4 = (struct s_1420c9410_33 *)a2->f0x8_64;
        sub_140473180(a2->f0x0_64, v4->f0x0_64, v4->f0x30_32, 0x98e1750c, v3, &local_38);
    }
    v5 = (struct s_1420c9410_32 *)a1->f0x8_64;
    if ((uint8_t)sub_1401cfec0(a1->f0x0_64, v5->f0x0_64, v5->f0x30_32, 0xc68a48f6, 0xb54c7461, &local_48) != 0) {
        v6 = *(ptr_u *)&g_14a9b1b48;
        v6->vt->vf61(v6, &local_4c, 0xb54c7461);
        v7 = local_4c;
        local_38 = local_48;
        v8 = (struct s_1420c9410_33 *)a2->f0x8_64;
        sub_140473180(a2->f0x0_64, v8->f0x0_64, v8->f0x30_32, 0x98e1750c, v7, &local_38);
    }
    v9 = (struct s_1420c9410_32 *)a1->f0x8_64;
    if ((uint8_t)sub_1401cfec0(a1->f0x0_64, v9->f0x0_64, v9->f0x30_32, 0xc68a48f6, 0x7e6d366e, &local_48) != 0) {
        v10 = *(ptr_u *)&g_14a9b1b48;
        v10->vt->vf61(v10, &local_4c, 0x7e6d366e);
        v11 = local_4c;
        local_38 = local_48;
        v12 = (struct s_1420c9410_33 *)a2->f0x8_64;
        sub_140473180(a2->f0x0_64, v12->f0x0_64, v12->f0x30_32, 0x98e1750c, v11, &local_38);
    }
    v13 = (struct s_1420c9410_32 *)a1->f0x8_64;
    if ((uint8_t)sub_1401cfec0(a1->f0x0_64, v13->f0x0_64, v13->f0x30_32, 0xc68a48f6, 0x495f692d, &local_48) != 0) {
        v14 = *(ptr_u *)&g_14a9b1b48;
        v14->vt->vf61(v14, &local_4c, 0x495f692d);
        v15 = local_4c;
        local_38 = local_48;
        v16 = (struct s_1420c9410_33 *)a2->f0x8_64;
        sub_140473180(a2->f0x0_64, v16->f0x0_64, v16->f0x30_32, 0x98e1750c, v15, &local_38);
    }
    v17 = (struct s_1420c9410_32 *)a1->f0x8_64;
    if ((uint8_t)sub_1401cfec0(a1->f0x0_64, v17->f0x0_64, v17->f0x30_32, 0xc68a48f6, 0x9b50ec17, &local_48) != 0) {
        v18 = *(ptr_u *)&g_14a9b1b48;
        v18->vt->vf61(v18, &local_4c, 0x9b50ec17);
        v19 = local_4c;
        local_38 = local_48;
        v20 = (struct s_1420c9410_33 *)a2->f0x8_64;
        sub_140473180(a2->f0x0_64, v20->f0x0_64, v20->f0x30_32, 0x98e1750c, v19, &local_38);
    }
    v21 = (struct s_1420c9410_32 *)a1->f0x8_64;
    if ((uint8_t)sub_1401cfec0(a1->f0x0_64, v21->f0x0_64, v21->f0x30_32, 0xc68a48f6, 0x5090277d, &local_48) != 0) {
        v22 = *(ptr_u *)&g_14a9b1b48;
        v22->vt->vf61(v22, &local_4c, 0x5090277d);
        v23 = local_4c;
        local_38 = local_48;
        v24 = (struct s_1420c9410_33 *)a2->f0x8_64;
        sub_140473180(a2->f0x0_64, v24->f0x0_64, v24->f0x30_32, 0x98e1750c, v23, &local_38);
    }
    return;
}

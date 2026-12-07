#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14527ebf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/network/network_140104090.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/script/script_140448350.h"
#include "americas/src/sub_story/game/physics/physics_14082f680.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/physics/physics_14517ba70.h"

struct s_14527ebf0_0 *sub_14527ebf0(struct s_14527ebf0_0 *a1, struct s_14527ebf0_1 *a2, void *a3, uint64_t a4)
{
    uint8_t v1, v3, v6, v11, v13;
    struct s_14527ebf0_32 *v2, *v4;
    struct s_144ece020_0 *v5, *v16;
    uint32_t v7, v12;
    struct s_14527ebf0_33 *v8, *v9;
    struct s_144ece020_0 *v10, *v18;
    bool v14;
    uint64_t v15;
    struct s_14527ebf0_34 *v17;
    struct s_14527ebf0_35 *v19;

    v1 = 1;
    *(uint128_u *)&a1->f0x8_64 = *(uint128_u *)a2;
    v2 = (struct s_14527ebf0_32 *)a1->f0x8_64;
    if (v2 == NULL) {
        v3 = 1;
        v4 = NULL;
        v5 = NULL;
    } else {
        if ((v2->f0x1c_8 & 8) != 0) {
            a2 = *(ptr_u *)*(uint64_u *)(v2->f0x38_64 + 168);
            v4 = (struct s_14527ebf0_32 *)a2->f0x80_64;
        } else {
            v4 = v2;
        }
        v5 = (struct s_144ece020_0 *)v2->f0x20_64;
        if (v5 == NULL) {
            v3 = 1;
            v5 = NULL;
        } else {
            v6 = v4->f0x1a_8;
            v7 = v4->f0x28_64 != 0 ? 1 : (uint32_t)((v6 >> 4) & 1);
            v3 = (v6 & 0x20) == 0 ? v7 : ((v4->f0x1c_8 & 8) != 0 ? v7 : 1);
        }
    }
    a1->f0x0_8 = v3;
    a1->f0x2_8 = *(uint8_t *)a3;
    v8 = (struct s_14527ebf0_33 *)a1->f0x10_64;
    if (v8 == NULL) {
        v9 = NULL;
        v10 = NULL;
    } else {
        if ((v8->f0x1c_8 & 8) != 0) {
            v9 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v8->f0x38_64 + 168) + 128);
        } else {
            v9 = v8;
        }
        v10 = (struct s_144ece020_0 *)v8->f0x20_64;
        if (v10 != NULL) {
            v11 = v9->f0x1a_8;
            v12 = v9->f0x28_64 != 0 ? 1 : (uint32_t)((v11 >> 4) & 1);
            v1 = (v11 & 0x20) == 0 ? v12 : ((v9->f0x1c_8 & 8) != 0 ? v12 : 1);
        }
    }
    a1->f0x1_8 = v1;
    a1->f0x3_8 = *(uint8_t *)(a3 + 1);
    if (v4 == NULL) {
        a1->f0x18_8 = 0;
        v13 = 0;
    } else {
        v14 = (void *)v4 == v9;
        a1->f0x18_8 = v14;
        if ((void *)v2 == v8 || !v14) {
            v13 = 0;
        } else {
            v15 = ((int32_t (*)(FD_ANYARGS))sub_14082f680)(v2, v8, 0);
            v13 = (uint8_t)v15 ^ 1;
            a4 = (uint32_t)a4;
        }
    }
    a1->f0x19_8 = v13;
    a1->f0x4_16 = 0;
    if (v5 == NULL || v10 == NULL) {
        return a1;
    }
    v16 = v5;
    for (;;) {
        v17 = (struct s_14527ebf0_34 *)sub_14517be70(v16);
        if (v17 == NULL) break;
        v16 = (struct s_144ece020_0 *)v17->f0x20_64;
        if ((void *)v16 == v10) {
            if ((uint8_t)sub_140448350(v4, sub_144ece020(v5), (uint32_t)a4) == 0) break;
            a1->f0x4_8 = 1;
            break;
        }
        if (v16 == NULL) break;
        a4 = (uint32_t)a4;
    }
    v18 = v10;
    for (;;) {
        v19 = (struct s_14527ebf0_35 *)sub_14517be70(v18);
        if (v19 == NULL) break;
        v18 = (struct s_144ece020_0 *)v19->f0x20_64;
        if ((void *)v18 == v5) {
            if ((uint8_t)sub_140448350(v9, sub_144ece020(v10), (uint32_t)a4) == 0) break;
            a1->f0x5_8 = 1;
            break;
        }
        if (v18 == NULL) break;
    }
    return a1;
}

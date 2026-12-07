#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408bc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/renderer/renderer_14117e460.h"
#include "americas/src/sub_story/game/peds/peds_1431e02d0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145901870.h"

void sub_1408bc2f0(struct s_1408bc2f0_0 *a1)
{
    sub_1408bc310(a1, a1->f0x180_64, a1->f0x358_64, 0); return;
}

uint64_t sub_1408bc310(struct s_1408bc310_0 *a1, struct s_1408bc310_1 *a2, struct s_1408bc310_2 *a3, uint8_t a4)
{
    uint64_t v1;
    uint8_t v2, v4, v12;
    struct s_140066b50_0 *v3;
    uint32_t v5, v6, v9;
    bool v7;
    struct s_1408bc310_34 *v8, *v10;
    struct s_1408bc310_33 *v11;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == 0) {
        v2 = 0;
        v3 = NULL;
    } else {
        v3 = (struct s_140066b50_0 *)sub_144e6e9f0(v1);
        v1 = sub_140066b50(v3, 0xb132d23f);
        v2 = v1;
    }
    if (a3 == NULL) {
        v4 = 0;
        v5 = 0xe4df46d5;
    } else {
        sub_141180180(a3->f0x28_32, a3->f0x2c_32, &local_3c, v2);
        v6 = local_3c;
        v7 = v6 != 0;
        v4 = v7;
        v5 = v7 ? v6 : 0xe4df46d5;
    }
    if (((a2 == NULL) | v4) == 0) {
        sub_141180180(a2->f0x28_32, a2->f0x2c_32, &local_40, v2);
        v5 = local_40;
    }
    local_44 = 0;
    v8 = (struct s_1408bc310_34 *)sub_140140130(v3, 0x5715e51e, &local_44);
    if ((uint8_t)(uint64_t)v8 != 0) {
        v9 = local_44;
        v8 = (struct s_1408bc310_34 *)sub_1431f7bf0(a1->f0x158_64, v9);
        v5 = v8 != NULL ? v9 : v5;
    }
    v10 = (struct s_1408bc310_34 *)a1->f0x908_64;
    if (v10 == NULL) {
        v11 = (struct s_1408bc310_33 *)a1->f0x158_64;
        if (v11 == NULL) {
            return (uint64_t)v8;
        }
    } else {
        v11 = (struct s_1408bc310_33 *)a1->f0x158_64;
        v12 = v10->f0x8_32 != v5;
        v8 = (struct s_1408bc310_34 *)(((uint64_t)v8 & 0xffffffffffffff00) | v12);
        if ((v12 & (v11 != NULL)) == 0) {
            return (uint64_t)v8;
        }
    }
    v8 = (struct s_1408bc310_34 *)sub_1431f7bf0(v11, v5);
    a1->f0x908_64 = (uint64_t)v8;
    if (v8 == NULL) {
        v8 = (struct s_1408bc310_34 *)sub_145901870(v11->f0x90_64, v11->f0x98_16);
        a1->f0x908_64 = (uint64_t)v8;
    }
    if (((v8 == v10) | a4) != 0) {
        return (uint64_t)v8;
    }
    if (v8 != NULL) {
        if ((uint8_t)sub_1431e02d0(v8, v10) == 0) {
            sub_140bd3520(a1);
        }
    }
    v8 = (struct s_1408bc310_34 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v8 == NULL) {
        return (uint64_t)v8;
    }
    *(uint16_u *)((void *)v8 + 5260) = 257;
    return (uint64_t)v8;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283e7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"

void sub_14283e7b0(struct s_14283e7b0_0 *a1)
{
    struct s_14283e7b0_32 *v1;
    struct s_14283e7b0_33 *v2;
    struct s_14283e7b0_34 *v3;
    uint32_t v4, v5, v7, v16;
    bool v6, v11, v14;
    uint128_t v8, v12;
    uint8_t v9, v10;
    float v13;
    uint64_t v15, v17;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (struct s_14283e7b0_32 *)sub_1450718b0(a1, 1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14283e7b0_33 *)sub_144da6540(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14283e7b0_34 *)v2->f0x10b8_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x10_32;
    if (((uint8_t)v4 & 1) == 0) {
        v5 = v4;
        v3->f0x10_32 = v5 & 0xfffffffc;
        return;
    }
    v6 = ((uint8_t)v4 & 2) == 0;
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_78, v1->f0x2b54_16, v1->f0x2b56_8);
    v7 = *(uint32_u *)&g_14a9b3f50;
    v8 = sub_14501bc80(sub_14501bc50(local_78), v7);
    v9 = 1;
    v10 = 1;
    v11 = f32_unordered(as_f32((uint32_t)v8), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v8), 0.0f) && !v11) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_70, v1->f0x2b58_16, v1->f0x2b5a_8);
        v10 = as_f32((uint32_t)sub_14501bc80(sub_14501bc50(local_70), v7)) != 0.0f;
    }
    v12 = *(uint32_u *)(g_146162800 + ((uint64_t)v6 << 2));
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_78, v1->f0x2a68_16, v1->f0x2a6a_8);
    v13 = as_f32((uint32_t)sub_14501bc80(sub_14501bc50(local_78), v7));
    v14 = f32_unordered(v13, 0.0f);
    if (!f32_lessgreater(v13, 0.0f) && !v14) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_70, v1->f0x2a6c_16, v1->f0x2a6e_8);
        v9 = as_f32((uint32_t)sub_14501bc80(sub_14501bc50(local_70), v7)) != 0.0f;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_78, v1->f0x2b1c_16, v1->f0x2b1e_8);
    v15 = sub_1452d2920(sub_14501bc50(local_78), 0, v12, v7);
    v16 = v7 | 0x10;
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_78, v1->f0x2b20_16, v1->f0x2b22_8);
    v17 = sub_1452d2970(sub_14501bc50(local_78), 0, 0.5f, v16);
    if ((v6 & ((uint8_t)v15 | v9)) == 0 && (v10 | (uint8_t)v17) == 0) {
        return;
    }
    v5 = v3->f0x10_32;
    v3->f0x10_32 = v5 & 0xfffffffc;
    return;
}

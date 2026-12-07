#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145c90750.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/network/network_14074f120.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/peds/peds_141cfc650.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_145c90750(struct s_145c90750_0 *a1, struct s_145c90750_1 *a2, struct s_145c90750_2 *a3)
{
    void *v1;
    struct class_146194cc0 *v2;
    uint32_t v3, v6, v10, v14, v26, v27, v28;
    uint8_t v4, v7, v11, v12, v13, v18, v20, v21, v22, v23, v24, v25;
    struct class_146194cc0 *v5;
    struct class_146194cc0 *v8;
    struct s_145c90750_34 *v9;
    bool v15, v19;
    float v16, v17;

    v1 = (void *)a1 + 616;
    sub_140004b40(v1);
    v2 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    v3 = *(uint32_u *)(v2->vt->vf9(v2)   + 520);
    v4 = (a1->f0x388d_8 & 0xfc) | ((v3 & 0xfffffffd) == 1);
    a1->f0x388d_8 = (((v3 & 0xfffffffe) == 2) << 1) | v4;
    v5 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    v6 = *(uint32_u *)(v5->vt->vf9(v5, v4)   + 524);
    v7 = (a1->f0x388d_8 & 0xf3) | (((v6 & 0xfffffffd) == 1) << 2);
    a1->f0x388d_8 = (((v6 & 0xfffffffe) == 2) << 3) | v7;
    v8 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    v9 = (struct s_145c90750_34 *)v8->vt->vf9(v8, v7);
    v10 = v9->f0x210_32;
    v11 = (((v10 & 0xfffffffe) == 2) << 5) | ((a1->f0x388d_8 & 0xcf) | (((v10 & 0xfffffffd) == 1) << 4));
    a1->f0x388d_8 = v11;
    v12 = a3->f0x214_32 != 0;
    v13 = (v11 & 0xbf) | (v12 << 6);
    a1->f0x388d_8 = v13;
    v14 = a3->f0x230_32;
    a1->f0x3888_32 = v14;
    v15 = v14 != 0;
    a1->f0x388c_8 = v15;
    if (v15) {
        v16 = (float)(int64_t)(uint64_t)v14 * 0.1f;
        v17 = v16 * v16;
    } else {
        v17 = 1e-5f;
    }
    *(float_u *)&g_146848190 = v17;
    a1->f0x2ac_64 = a3->f0x218_64;
    a1->f0x388d_8 = (v13 & 0x7f) | (~a3->f0x2a1_8 << 7);
    v18 = ((a1->f0x388e_8 & 0xfe) | a3->f0x2a2_8) ^ 1;
    a1->f0x388e_8 = v18;
    v19 = a3->f0x294_32 == 1;
    v20 = (v18 & 0xfd) | (uint8_t)((uint64_t)v19 << 1);
    a1->f0x388e_8 = v20;
    v21 = a3->f0x274_32 == 1;
    v22 = (v20 & 0xfb) | (uint8_t)(((__clobbered_r10 & 0xffffffffffffff00) | v21) << 2);
    a1->f0x388e_8 = v22;
    v23 = (v22 & 0xf7) | ((a3->f0x2b0_32 == 1) << 3);
    a1->f0x388e_8 = v23;
    v24 = (v23 & 0xef) | ((a3->f0x2ac_32 == 1) << 4);
    a1->f0x388e_8 = v24;
    a1->f0x294_32 = a3->f0x278_32;
    v25 = a3->f0x27c_32 == 1;
    a1->f0x388e_8 = (v24 & 0xdf) | (v25 << 5);
    v26 = a3->f0x174_32;
    a1->f0x2a8_32 = v26;
    v27 = a3->f0x170_32;
    a1->f0x28c_32 = v27;
    v28 = *(uint32_u *)&g_14ab444f8;
    *(uint32_u *)&g_14ab444f8 = (((int8_t)(v25 << 7) ^ v28) & 0x200000) ^ (((int8_t)(v21 << 7) ^ v28) & 0x4000) ^ ((((int8_t)(v12 << 7) ^ v28) & 0x2000) ^ ((v28 & 0xffffffdf) | ((uint32_t)v19 << 5)));
    if (a2->f0x208_32 != a3->f0x208_32 || a2->f0x20c_32 != a3->f0x20c_32 || a2->f0x210_32 != a3->f0x210_32 || a2->f0x214_32 != a3->f0x214_32 || a2->f0x174_32 != v26 || a2->f0x170_32 != v27 || a2->f0x294_32 != a3->f0x294_32 || a2->f0x274_32 != a3->f0x274_32 || a2->f0x2b0_32 != a3->f0x2b0_32 || a2->f0x2ac_32 != a3->f0x2ac_32 || a2->f0x278_32 != a3->f0x278_32 || a2->f0x27c_32 != a3->f0x27c_32 || a2->f0x2a1_8 != a3->f0x2a1_8 || a2->f0x2a2_8 != a3->f0x2a2_8) {
        sub_142231c80(a1);
    }
    sub_141cfc650(a1);
    return sub_144d9dab0(v1);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d599d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/peds/peds_1403d1e90.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8e210.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

int32_t sub_142d599d0(struct s_142d599d0_0 *a1, struct s_142d599d0_1 *a2)
{
    uint8_t v1, v13;
    struct s_142d599d0_33 *v2;
    uint32_t v3, v5, v10, v12, v15;
    uint64_t v4, v7, v8, v9, v11, v16, v18, v19, v20;
    void *v6, *v17;
    struct s_142d599d0_32 *v14;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    if ((uint8_t)sub_142d49d70() == 0) {
        return 0;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c31fe0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140a8e2b0() == 0) {
        sub_1407d1e30(local_1f8);
        *(uint32_u *)&local_d8[16] = 0x556a82c;
        v1 = a1->f0x30_8;
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_1f8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
        v4 = sub_140fbd330(a2, local_1f8);
        v5 = v4;
        if ((uint8_t)v4 != 0) {
            v6 = (void *)&g_147c31fe0;
            v7 = *(uint32_u *)&g_14a94b1d0;
            v8 = *(uint32_u *)&g_14a94aef4;
            sub_141774140(v6, v7, v8);
        }
    } else {
        v9 = sub_144f3aef0(a2->f0x9c_32);
        if (v9 == 0) {
            v10 = 0xa55932ea;
        } else {
            v11 = sub_1450e52e0(v9 + 16, 283);
            if ((uint32_t)v11 == 0) {
                v10 = 0xa55932ea;
            } else {
                v12 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v11, 27);
                v10 = v12 <= *(uint32_u *)&g_14a94b1dc ? 0xa55932ea : (v12 >= *(uint32_u *)&g_14a94af00 ? (uint32_t)0xa55932ea : 0xd1178384);
            }
        }
        sub_1407d1e30(local_1f8);
        *(uint32_u *)&local_d8[16] = v10;
        v13 = a1->f0x30_8;
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
        v15 = (uint32_t)(((uint64_t)a1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_1f8[56] = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
        v16 = sub_140fbd330(a2, local_1f8);
        v5 = v16;
        if ((uint8_t)v16 != 0) {
            sub_141774140(&g_147c31fe0, *(uint32_u *)&g_14a94b1d0, *(uint32_u *)&g_14a94aef4);
            v17 = (void *)&g_147c32104;
            v18 = *(uint32_u *)&g_14a94b1d4;
            v19 = *(uint32_u *)&g_14a94aef8;
            sub_141774140(v17, v18, v19);
        }
    }
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] == 0) {
        return v5;
    }
    v20 = *(uint64_u *)&local_1f8[216];
    if (v20 == 0) {
        return v5;
    }
    sub_144d9c130(v20);
    return v5;
}

void sub_142d59bc0(uint32_t a1)
{
    struct s_142d59bc0_32 *v1;
    struct s_142d59bc0_33 *v2;
    uint32_t v3, v5, v6, v15;
    struct s_142d59bc0_34 *v4;
    void *v7, *v8;
    uint128_t v9, v10, v12;
    float v11;
    uint8_t v13;
    struct s_142d59bc0_35 *v14;
    uint64_t v16, v17;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    if ((uint8_t)sub_142d49d70() == 0) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c32100) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142d59bc0_33 *)sub_145226dc0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x660_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v7 + v5 * v4->f0x8_32;
    local_218 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_218, local_1f8);
    local_228 = *(uint128_t *)(v8 + 112);
    sub_144dc3790(&local_228, &local_208);
    v9 = v_fsub32x4(*(uint128_t *)local_1f8, local_208);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = *(float_u *)&g_14a94b54c;
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > v11 * v11) {
        return;
    }
    sub_1407d1e30(local_1f8);
    *(uint32_u *)&local_d8[16] = (uint8_t)a1 != 0 ? (uint32_t)0xc7642db1 : 0xd7f15f62;
    v13 = v1->f0x30_8;
    v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
    v15 = (uint32_t)(((uint64_t)v1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    if ((uint8_t)sub_140fbd330(v8, local_1f8) != 0) {
        sub_141774140(&g_147c32100, *(uint32_u *)&g_14a94b1d8, *(uint32_u *)&g_14a94aefc);
        if ((uint8_t)a1 != 0) {
            v16 = sub_144f3aef0(*(uint32_u *)(v8 + 156));
            if (v16 != 0) {
                sub_145478af0(v16 + 16, 283, *(uint32_u *)&g_14abbef40);
            }
        }
    }
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v17 = *(uint64_u *)&local_1f8[216];
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    return;
}

int32_t sub_142d59dd0(struct s_142d59dd0_0 *a1, struct s_142d59dd0_1 *a2, uint32_t a3)
{
    struct s_14501bf10_0 *v1;
    struct s_142d59dd0_32 *v2;
    uint64_t v3, v8, v10;
    uint8_t v4, v5;
    struct s_142d59dd0_33 *v6;
    uint32_t v7, v9;
    uint8_t local_1f8[228];
    uint8_t local_d8[84];

    if ((uint8_t)sub_142d49d70() == 0) {
        return 0;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c32104) == 0) {
        return 0;
    }
    v1 = (struct s_14501bf10_0 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_14501bf10(v1) != 0) {
            return 0;
        }
    }
    v2 = (struct s_142d59dd0_32 *)sub_1451e6790(a3);
    if (v2 != NULL) {
        if ((uint8_t)sub_1403d1e90(v2->f0x10_64, a1) != 0) {
            return 0;
        }
    }
    v3 = sub_1450a0e20(a1, 0);
    if ((uint8_t)sub_140051b90(a1->f0x20_64) == 0) {
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_140051b90(a2->f0x20_64);
    }
    sub_1407d1e30(local_1f8);
    v5 = a1->f0x30_8;
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
    v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_d8[16] = (uint8_t)v3 == 0 ? 0x9fa34e42 : (v4 == 0 ? (uint32_t)0x9fa34e42 : 0x3e27f56e);
    *(uint32_u *)&local_d8[80] = 1500;
    v8 = sub_140fbd330(a2, local_1f8);
    v9 = v8;
    if ((uint8_t)v8 != 0) {
        sub_141774140(&g_147c32104, *(uint32_u *)&g_14a94b1d0, *(uint32_u *)&g_14a94aef4);
    }
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] == 0) {
        return v9;
    }
    v10 = *(uint64_u *)&local_1f8[216];
    if (v10 == 0) {
        return v9;
    }
    sub_144d9c130(v10);
    return v9;
}

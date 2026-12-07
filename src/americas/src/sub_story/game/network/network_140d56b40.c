#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d56b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/network/network_140d56f70.h"
#include "americas/src/sub_story/game/network/network_141172ea0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"

void sub_140d56b40(uint32_t a1, void *a2)
{
    void *v1;
    struct s_140d56b40_32 *v2;
    struct s_140d56b40_33 *v3;
    uint32_t v4;
    struct s_140d56c00_0 *v5;
    uint8_t local_30[16];

    if (a1 == 0) {
        return;
    }
    v1 = a2 + ((uint64_t)a1 << 3);
    do {
        v2 = *(ptr_u *)a2;
        if (v2 == NULL) goto continue_b4;
        if ((uint8_t)sub_140d56bf0(v2->f0x70_32) == 0) goto continue_b4;
        *(uint32_u *)local_30 = 0;
        *(uint64_u *)&local_30[8] = 0;
        sub_1453b7790(local_30);
        v3 = (struct s_140d56b40_33 *)sub_14075a460(v2);
        while (*(uint32_u *)local_30 != 0) {
            sub_1453b77c0(local_30);
        }
        if (v3 == NULL || v3->f0x30_8 != 3) goto continue_b4;
        v4 = v3->f0x9c_32;
        if ((*(uint8_t *)(sub_144e59150(v4) + 16) & 2) != 0) break;
        v5 = (struct s_140d56c00_0 *)sub_144e23bb0(v4);
        if (v5 != NULL) {
            sub_140d56c00(v5);
        }
    continue_b4:
        a2 = a2 + 8;
    } while (a2 != v1);
    return;
}

int32_t sub_140d56bf0(uint32_t a1)
{
    return (a1 >> 24) & 1;
}

void sub_140d56c00(struct s_140d56c00_0 *a1)
{
    void *v1, *v5;
    uint32_t v2;
    struct s_140d56c00_32 *v3;
    struct s_140d56f20_0 *v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    if ((a1->f0x10_8 & 1) == 0) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_140d56c00_32 *)sub_144da10f0(v2);
    if (v3 != NULL) {
        v4 = (struct s_140d56f20_0 *)sub_144eb7510(v3->f0x650_64, 114);
        if (v4 != NULL) {
            sub_140d56f20(v4); return;
        }
    } else if (sub_144de6230(v2) == 0) {
        sub_140a87690(a1, local_98);
        if ((uint8_t)sub_140d56e70(local_98) != 0) {
            local_a8 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
            v5 = v1 + 64;
            v6 = *(uint128_t *)v5;
            v7 = *(uint128_t *)(v1 + 80);
            v8 = *(uint128_t *)(v1 + 96);
            v9 = v_shuffle32x4(v8, v_shuffle32x4(v6, v7, 0, 5, 2, 3), 4, 5, 2, 3);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 6), v_shuffle32x4(v9, v9, 1, 2, 4, 5));
            v11 = v_fadd32x4(v10, v_shuffle32x4(v9, v9, 0, 1, 6, 4));
            v12 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v9, v10), v11, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v13 = rsqrtps(v12);
            v14 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v6, 2, 0, 5, 4);
            v15 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v8, 0, 5, 2, 3);
            v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 4);
            v17 = v_fadd32x4(v14, v16);
            v18 = v_fsub32x4(v14, v16);
            v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v20 = *(uint32_u *)(v1 + 104);
            v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            v22 = v_shuffle32x4(v17, v18, 4, 1, 2, 3);
            v23 = v_shuffle32x4(v17, v18, 0, 5, 2, 3);
            v24 = (uint32_t)v19;
            v25 = *(uint32_u *)v5;
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = *(uint32_u *)(v1 + 84);
            v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
            v29 = (uint32_t)v_fcmp_olt32x4(0, v11);
            local_b8 = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_shuffle32x4(v18, v12, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v21) & v_fcmp_olt32x4(v28, v21), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v17, v18, 1, 0, 6, 6), v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v26, v28), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v23, v23, 1, 2), v12, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 2, 5, 4), v12, 4, 1, 2, 3)))));
            local_d8 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_d8, local_c8);
            sub_141173760(v1, local_c8, &local_b8, local_98, &local_a8);
        }
    }
    return;
}

int8_t sub_140d56e70(struct s_140d56e70_0 *a1)
{
    uint32_t v1;
    struct s_140d56e70_32 *v2;
    struct s_140d56e70_33 *v3;
    uint64_t v4;

    v1 = a1->f0x10_32;
    v2 = (struct s_140d56e70_32 *)sub_144f91750(v1);
    if (v2 != NULL && (v2->f0x5c_8 & 8) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140d56ee0(a1->f0x0_16, a1->f0x34_32) != 0) {
        v3 = (struct s_140d56e70_33 *)sub_1406dd810(v1, a1->f0x14_32);
        if (v3 != NULL) {
            if (((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
                v4 = ((int8_t (*)(FD_ANYARGS))sub_144ef4040)(v3, 28);
                if ((uint8_t)v4 == 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int8_t sub_140d56ee0(uint16_t a1, uint32_t a2)
{
    struct s_140d56ee0_32 *v1;
    struct s_140d56ee0_33 *v2;

    if ((a2 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = (struct s_140d56ee0_32 *)sub_144f1b9b0(a1);
    if (v1 != NULL) {
        if (v1->f0x84_32 == 0) {
            return v1->f0x78_16 != 0;
        }
        v2 = (struct s_140d56ee0_33 *)v1->f0x88_64;
        return v2->f0x34_32 < 2;
    }
    return 0;
}

void sub_140d56f20(struct s_140d56f20_0 *a1)
{
    if ((a1->f0xb74_8 & 1) != 0) {
        if ((uint8_t)sub_141173190(a1) != 0) {
            if (sub_144de6230(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
                sub_140d56f70(a1); return;
            }
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141b23560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006bb10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/system/system_140ca2fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cefbe0.h"
#include "americas/src/sub_story/game/scene/scene_140dc4bf0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/network/network_141a52150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451b40d0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/peds/peds_1459e8800.h"

void sub_141b23560(struct s_141b23560_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11;
    uint8_t v2, v12, v13;
    uint32_t v3, v24, v27, v28;
    float v14;
    uint64_t v15, v17, v18, v20, v21, v22, v25, v26;
    struct s_1451fcd90_0 *v16, *v19;
    struct s_1451fcd90_0 *v23;
    uint64_t local_40c;
    uint32_t local_404;
    uint8_t local_400[8];
    uint8_t local_3f8[8];
    uint8_t local_3f0[8];
    uint8_t local_3e8[48];
    uint8_t local_6e[29];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        if (*(uint32_u *)&g_149ce23c0 > 19) {
            return;
        }
        sub_1452b3070(local_3e8);
        *(uint128_t *)local_3e8 = *(uint128_t *)a2;
        v1 = 0;
        v2 = 0;
    } else {
        v3 = a5;
        if (a1->f0x30_8 == 2) {
            sub_140cefbe0(a1, 0, 0, 0xffffffff, 1);
            sub_141b238b0(a1, v3);
            sub_141b23910(a1, v3, a3);
        }
        if (*(uint32_u *)&g_149ce23c0 > 19) {
            return;
        }
        sub_1452b3070(local_3e8);
        if (__builtin_expect(!!(a1->f0x30_8 != 2), 0)) {
            *(uint128_t *)local_3e8 = *(uint128_t *)a2;
            v1 = 0;
            v2 = 0;
        } else {
            sub_141b238a0(a1);
            if (__builtin_expect(!!(*(uint64_u *)&g_14ab760c8 == (uint64_t)a1), 0)) {
                if ((uint8_t)sub_1451b40d0() != 0) {
                    v1 = 0x3f800000;
                } else {
                    v1 = 0;
                }
                v2 = (v3 == 81) & (uint8_t)sub_145430e70(*(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156), 45);
            } else {
                v1 = 0;
                v2 = 0;
            }
            *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] & 0x7f;
            v4 = *(uint128_t *)((void *)a1 + 112);
            v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v6 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v5, v5, 1, 3)), 0x4200000042000000, v_fneg32x4(v4)), *(uint128_u *)a2);
            v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
            v8 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
            v9 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)((void *)a1 + 96)), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v8, 0, 2, 4, 6), v_shuffle32x4(v9, v8, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v7, v8, 0, 2, 4, 6), v_shuffle32x4(v7, v8, 1, 3, 5, 7));
            *(uint128_t *)&local_3e8[32] = v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
        }
    }
    v12 = a7;
    v13 = a6;
    sub_14544b920(local_3e8, 0x3e863171, v1, 1);
    v14 = (float)(int32_t)a3;
    sub_14544b920(local_3e8, 0xfd8e66c8, v14, 1);
    sub_141a52d50(&local_404, a4, v12);
    sub_140ca3230(local_3e8, 0x46f11fde, local_404);
    if (__builtin_expect(!!(((v13 ^ 1) | (a4 != 2)) == 0), 0)) {
        v15 = (uint64_t)local_3f0;
        v16 = *(ptr_u *)&g_149ce23a8;
        v17 = *(uint32_u *)&g_149ce23b4;
        v18 = 0x527a52f;
        sub_1451fcd00(v16, v17, v15, v18);
    } else if (!(*(float_u *)(g_149ce23c4 + ((uint64_t)*(uint8_t *)&g_149ce23d0 << 2)) > v14)) {
        v20 = *(uint32_u *)&g_149ce23b4;
        v19 = *(ptr_u *)&g_149ce23a8;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v15 = (uint64_t)local_3f8;
            v21 = 0x3d17e8da;
            sub_1451fcd00(v19, v20, v15, v21);
        } else {
            v15 = (uint64_t)local_400;
            v22 = 0xc142fbdd;
            sub_1451fcd00(v19, v20, v15, v22);
        }
    } else {
        v23 = *(ptr_u *)&g_149ce23a8;
        v24 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451fcdb0)(v23, 222);
        if (__builtin_expect(!!(v24 != 0 && v23 != NULL), 1)) {
            v25 = 0;
            v26 = v24 - 1;
            do {
                v27 = (uint32_t)(v25 + v26) >> 1;
                v28 = (uint32_t)sub_1451fcd90(v23, v27);
                if (v28 < 0x80d415f) {
                    v25 = v27 + 1;
                } else {
                    if (v28 == 0x80d415f) {
                        sub_145213f90(&local_40c, v23, *(uint32_u *)&g_149ce23b4, v27);
                        v15 = (uint64_t)&local_40c;
                        goto L_b20;
                    }
                    v26 = v27 - 1;
                }
            } while ((int32_t)v25 <= (int32_t)v26);
        }
        local_40c = 0xffffffffffffffff;
        v15 = (uint64_t)&local_40c;
    }
L_b20:
    sub_141327fb0(&g_14aa41510, *(uint64_u *)v15, a1, local_3e8, 1, 1, 0, 0);
    *(uint32_u *)&g_149ce23c0 = *(uint32_u *)&g_149ce23c0 + 1;
    sub_144de1380(local_6e);
    return;
}

int8_t sub_141b238a0(struct s_144ec35b0_0 *a1)
{
    return sub_144ec35b0(a1, 9, 1);
}

void sub_141b238b0(struct s_141b238b0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a2 != -1) {
        v1 = a2 - 81;
        if (v1 <= 13) {
            v2 = sub_144ec34b0(a1->f0x9c_32);
            if (v2 != 0) {
                sub_141b238f0(v2 + 48, (uint8_t)v1); return;
            }
        }
    }
    return;
}

struct s_141b238f0_0 *sub_141b238f0(struct s_141b238f0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = atomic_and32((uint64_t)&a1->f0x14_32, rol32(0xfffffffe, a2 & 0x1f));
    return a1;
}

void sub_141b23910(struct s_141b23910_0 *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1, v10;
    uint32_t v2;
    void *v3, *v9;
    uint8_t v4, v7;
    int32_t v5, v6;
    uint128_t v8;
    uint128_t local_998;
    uint8_t local_980[37];
    uint128_t local_958;
    uint128_t local_948;
    uint128_t local_938;
    uint8_t local_928[16];
    uint8_t local_918[48];
    uint8_t local_8d8[1584];
    uint8_t local_2a8[572];

    if (a2 == -1) {
        return;
    }
    v1 = sub_144ec34b0(a1->f0x9c_32);
    if (__builtin_expect(!!(a2 > 94), 1)) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    v2 = a2 - 81;
    v3 = (void *)(v1 + 48);
    v4 = (uint8_t)sub_1412b2bf0(v3, v2);
    v5 = a3 + v4;
    v6 = v5 < 255 ? v5 : 255;
    v7 = ~(v6 >> 31) & v6;
    sub_141b23b90(v3, v2, v7);
    if (v4 <= v7) {
        return;
    }
    local_998 = 0;
    if ((uint8_t)sub_14006bb10(a1, (uint32_t)a2, &local_998) == 0) {
        return;
    }
    v8 = local_998;
    *(ptr_u *)local_928 = a1;
    *(uint32_u *)&local_8d8[1552] = 0;
    *(uint128_u *)&local_8d8[1560] = 0;
    *(ptr_u *)&local_8d8[1576] = local_2a8;
    *(uint32_u *)&local_8d8[1568] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint64_u *)&local_928[8] = 0;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1409893b0(local_8d8);
    *(v256_u *)&local_918[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_918 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_918[32] = 0xffffffff00000000;
    *(ptr_u *)local_980 = local_918;
    *(uint128_u *)&local_980[8] = 0;
    *(uint16_u *)&local_918[40] = 0xffff;
    *(uint64_u *)&local_980[24] = 0x1ffffffff;
    *(uint32_u *)&local_980[32] = 0;
    *(uint8_t *)&local_980[36] = 0;
    v9 = (void *)sub_144febb80(local_8d8);
    local_948 = v_fadd32x4(v8, u128(0x80000000c0000000, 0x8000000080000000));
    local_938 = v8;
    sub_1451ae4b0(v9, &local_938, &local_948);
    sub_144f65410(local_8d8, local_980);
    *(uint64_u *)&local_8d8[1136] = 0x20020c4;
    sub_1451ae770(local_8d8, local_928, 1, 224);
    if ((uint8_t)sub_1400d0610(local_8d8, 0) != 0) {
        local_958 = *(uint128_t *)*(uint64_u *)local_980;
        sub_1459e8900(a1, &local_958, 1.0f, 0.15f);
    }
    sub_144e510e0(local_980);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_8d8[1572] = 0;
    v10 = *(uint64_u *)&local_8d8[1576];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v10 && v10 != 0), 0)) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&local_8d8[1568] = 6;
    *(uint64_u *)&local_8d8[1576] = 0;
    sub_144f67c80(local_8d8);
    return;
}

void sub_141b23b90(void *a1, int32_t a2, uint8_t a3)
{
    *(uint8_t *)(a1 + a2) = a3;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141347ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140868da0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/task/ai_1419aa820.h"
#include "americas/src/sub_story/game/network/network_1419dad60.h"
#include "americas/src/sub_story/game/network/network_141a46220.h"
#include "americas/src/sub_story/game/network/network_1420595a0.h"
#include "americas/src/sub_story/game/network/network_142059620.h"
#include "americas/src/sub_story/game/network/network_1437cd390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1452fb540.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"

int32_t class_14650a060::vf3(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 < 0) {
        return 0;
    }
    if (a2 != 2) {
        if (a2 != 1) {
            if (a2 != 0) {
                v1 = 1;
            } else if (a3 == 1) {
                ((struct class_1465f6400 *)(this))->sub_140578350();
                v1 = 0;
            } else if (a3 != 0) {
                v1 = 0;
            } else {
                sub_141347f90(this);
                v1 = 0;
            }
        } else if (a3 != 1) {
            v1 = 0;
        } else {
            sub_141347fc0(this);
            v1 = 0;
        }
    } else if (a3 != 1) {
        v1 = 0;
    } else {
        sub_141347f50(this);
        v1 = 0;
    }
    return v1;
}

void sub_141347f50(struct class_14650a060 *a1)
{
    if ((uint8_t)((struct class_146509f00 *)(a1))->sub_140f8ff80(((struct s_1400016d0_33 *)(a1->f0x38_64)), *(uint32_u *)&g_148fe3ae8, *(uint32_u *)&g_148fe3afc) != 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    return;
}

void sub_141347f90(struct class_14650a060 *a1)
{
    sub_140f90160(((struct class_146509f00 *)(a1)));
    sub_141348030(a1);
    sub_141348110(a1); return;
}

void sub_141347fc0(struct class_14650a060 *a1)
{
    if (!(a1->f0x10_f32 > 10.0f)) {
        if ((uint8_t)sub_1420595a0(a1) == 0) {
            return;
        }
        sub_1419dad60(a1);
        a1->vt->vf16(a1);
    } else {
        a1->vt->vf6(a1, 0);
        sub_140868f70(a1);
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 2); return;
}

void sub_141348030(struct class_14650a060 *a1)
{
    uint128_t v1;
    uint32_t v2;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_68[56];

    sub_140868f70(a1);
    if (*(uint8_t *)&g_148fe3b00 == 1) {
        local_98 = *(uint128_t *)(a1->f0x38_64 + 112);
        sub_144dc3790(&local_98, local_88);
        if ((uint8_t)sub_1452fb540(local_88) != 0) {
            v1 = sub_142059620();
            local_a8 = *(uint128_t *)(a1->f0x38_64 + 112);
            sub_144dc3790(&local_a8, local_68);
            v2 = *(uint32_u *)&g_148fe3ae4;
            local_78 = 0;
            *(uint32_u *)&local_68[16] = v1;
            *(uint64_u *)&local_68[20] = 0;
            *(uint32_u *)&local_68[36] = 0xffffffff;
            *(uint32_u *)&local_68[52] = 0x3e800000;
            *(uint64_u *)&local_68[28] = 0x7f7fffff7f7fffff;
            *(uint32_u *)&local_68[48] = v2;
            *(uint16_u *)&local_68[40] = 0xffdf;
            a1->f0x88_32 = (uint32_t)sub_1419aa820(((struct s_1416430b0_0 *)(&local_78)));
        }
    }
    return;
}

void sub_141348110(struct class_14650a060 *a1)
{
    uint32_t v1, v11, v19, v21, v23;
    struct s_1450bc1b0_1 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17;
    uint64_t v10, v18, v20, v22, v24, v25, v26, v27;
    uint8_t local_248[12];
    uint8_t local_238[12];
    uint8_t local_228[12];
    uint8_t local_218[12];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[112];

    sub_140868fe0(a1);
    if (*(uint8_t *)&g_148fe3b01 != 1) {
        return;
    }
    sub_141a46ac0(((struct s_141a46ac0_0 *)(local_1a8)));
    v1 = *(uint32_u *)&g_148fe3aec;
    *(uint8_t *)&local_1a8[19] = *(uint8_t *)&g_148fe3b02 ^ 1;
    *(uint8_t *)&local_1a8[4] = 1;
    *(uint32_u *)&local_1a8[108] = v1;
    v2 = (struct s_1450bc1b0_1 *)a1->f0x38_64;
    local_208 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_208, local_1b8);
    v3 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7);
    v9 = sub_142059620();
    *(uint64_u *)local_228 = 0;
    *(uint32_u *)&local_228[8] = 0;
    local_1c8 = v_fmul32x4(v8, v3);
    sub_1437cd390(local_1b8, &local_1c8, v9, ((struct s_140123730_33 *)(local_228)));
    a1->f0x74_32 = 0;
    v10 = sub_141a46bb0(((struct s_1400016d0_33 *)(a1->f0x38_64)), ((struct s_140040120_33 *)(local_228)), ((struct s_140118cb0_49 *)(local_1a8)));
    v11 = a1->f0x74_32;
    a1->f0x74_32 = v11 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v11 << 2) + 120) = v10;
    *(uint64_u *)local_238 = 0;
    *(uint32_u *)&local_238[8] = 0;
    local_1d8 = v_fmuladd32x4(v_fneg32x4(v3), v8, u128(0x8000000080000000, 0x8000000080000000));
    sub_1437cd390(local_1b8, &local_1d8, v9, ((struct s_140123730_33 *)(local_238)));
    v12 = *(uint128_t *)(a1->f0x38_64 + 64);
    *(uint64_u *)local_248 = 0;
    *(uint32_u *)&local_248[8] = 0;
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16);
    local_1e8 = v_fmul32x4(v17, v12);
    sub_1437cd390(local_1b8, &local_1e8, v9, ((struct s_140123730_33 *)(local_248)));
    *(uint64_u *)local_218 = 0;
    *(uint32_u *)&local_218[8] = 0;
    local_1f8 = v_fmuladd32x4(v_fneg32x4(v12), v17, u128(0x8000000080000000, 0x8000000080000000));
    sub_1437cd390(local_1b8, &local_1f8, v9, ((struct s_140123730_33 *)(local_218)));
    v18 = sub_141a46bb0(((struct s_1400016d0_33 *)(a1->f0x38_64)), ((struct s_140040120_33 *)(local_238)), ((struct s_140118cb0_49 *)(local_1a8)));
    v19 = a1->f0x74_32;
    a1->f0x74_32 = v19 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v19 << 2) + 120) = v18;
    v20 = sub_141a46bb0(((struct s_1400016d0_33 *)(a1->f0x38_64)), ((struct s_140040120_33 *)(local_248)), ((struct s_140118cb0_49 *)(local_1a8)));
    v21 = a1->f0x74_32;
    a1->f0x74_32 = v21 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v21 << 2) + 120) = v20;
    v22 = sub_141a46bb0(((struct s_1400016d0_33 *)(a1->f0x38_64)), ((struct s_140040120_33 *)(local_218)), ((struct s_140118cb0_49 *)(local_1a8)));
    v23 = a1->f0x74_32;
    a1->f0x74_32 = v23 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v23 << 2) + 120) = v22;
    if (*(uint16_u *)&local_218[10] != 0) {
        v24 = *(uint64_u *)local_218;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    if (*(uint16_u *)&local_248[10] != 0) {
        v25 = *(uint64_u *)local_248;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    if (*(uint16_u *)&local_238[10] != 0) {
        v26 = *(uint64_u *)local_238;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    if (*(uint16_u *)&local_228[10] != 0) {
        v27 = *(uint64_u *)local_228;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    return;
}

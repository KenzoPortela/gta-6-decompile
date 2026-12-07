#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141286d10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b190.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

int32_t sub_141286d10(struct s_141286d10_0 *a1, struct s_141286d80_1 *a2)
{
    void *v1, *v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x20_64 != (uint64_t)a2) {
        local_48 = *(uint128_t *)a1->f0x18_64;
        sub_141286d80(a1->f0x0_64, a2, &local_48, &local_28, &local_38, 0);
        v1 = (void *)a1->f0x8_64;
        *(uint128_t *)v1 = v_fadd32x4(*(uint128_t *)v1, local_28);
        v2 = (void *)a1->f0x10_64;
        *(uint128_t *)v2 = v_fadd32x4(*(uint128_t *)v2, local_38);
    }
    return 0;
}

void sub_141286d80(void *a1, struct s_141286d80_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_140004b40_0 *v1;
    void *v2;
    struct s_141286d80_32 *v3, *v4;
    uint8_t local_78[48];
    uint128_t local_48;
    uint128_t local_38;

    *(ptr_u *)local_78 = a1;
    v1 = (struct s_140004b40_0 *)a6;
    v2 = (void *)a5;
    *(ptr_u *)&local_78[8] = &local_38;
    local_38 = 0;
    local_48 = 0;
    *(ptr_u *)&local_78[16] = &local_48;
    *(uint128_t *)&local_78[32] = *(uint128_t *)a3;
    if (v1 != NULL) {
        sub_140004b40(v1);
        v3 = (struct s_141286d80_32 *)a2->f0x30_64;
        while (v3 != NULL) {
            sub_141286e50(local_78, v3);
            v3 = (struct s_141286d80_32 *)v3->f0x8_64;
        }
        sub_144d9dab0(v1);
    } else {
        v4 = (struct s_141286d80_32 *)a2->f0x30_64;
        while (v4 != NULL) {
            sub_141286e50(local_78, v4);
            v4 = (struct s_141286d80_32 *)v4->f0x8_64;
        }
    }
    *(uint128_t *)a4 = local_38;
    *(uint128_t *)v2 = local_48;
    return;
}

void sub_141286e50(struct s_141286e50_0 *a1, struct s_141286e50_1 *a2)
{
    uint16_t v1;
    void *v2, *v18, *v21;
    uint128_t v3, v11, v12, v13, v15, v16, v17, v19, v20, v22;
    struct class_146696f80 *v4;
    uint32_t v5, v7, v9;
    struct s_141286e50_32 *v6;
    struct s_141286e50_33 *v8;
    uint64_t v10, v14;
    uint8_t local_b8[32];
    uint8_t local_98[16];
    uint8_t local_88[64];
    uint8_t local_48[20];

    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 4))(a2)   != 1) {
        return;
    }
    v1 = a2->f0x48_16;
    if (v1 == 1) {
        v2 = (void *)a1->f0x10_64;
        v3 = v_fadd32x4(*(uint128_t *)v2, *(uint128_u *)((void *)a2 + 48));
    } else {
        if (v1 != 0) {
            return;
        }
        if (a2->f0x40_8 == 1) {
            sub_1406a0dc0(a1->f0x0_64, local_b8, a2->f0x44_32);
            v4 = *(ptr_u *)local_b8;
            if (v4 != NULL) {
                if ((int16_t)sub_1451e8ce0(local_b8) >= 0) {
                    v5 = *(uint32_u *)&local_b8[8];
                    v6 = (struct s_141286e50_32 *)a1->f0x0_64;
                    v7 = (uint32_t)sub_14536b190(v4, v5);
                    if (v7 != 0) {
                        if (v7 != 1) {
                            sub_1406a1720(local_b8, local_88);
                        } else {
                            sub_1451e9330(v4, v5, local_48, 0);
                            sub_1406a1d70(local_48, local_98);
                            v8 = *(ptr_u *)local_48;
                            v9 = *(uint32_u *)&local_48[16];
                            sub_14536b740(v8, *(uint64_u *)&local_48[8], local_88);
                            if (v9 != (uint32_t)sub_144e05fa0(v8->f0x8_64)) {
                                v10 = VCALL(v8, 30)(v8, v9);
                                VCALL(v8, 33)(v8, (uint32_t)v10, local_88);
                            }
                        }
                    }
                    VCALL(v6, 17)(v6, local_88);
                }
            }
        }
        v11 = *(uint128_t *)((void *)a2 + 32);
        v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v13 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v11));
        v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
        v15 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v14 << 64) | v14, 0, 1, 2, 4);
        v16 = *(uint128_t *)((void *)a1 + 32);
        *(uint128_t *)&local_b8[16] = v_sub16x8(v15, v16);
        v17 = v_shuffle32x4(v_fsub32x4(v15, v16), *(uint128_u *)&local_b8[16], 0, 1, 2, 7);
        v18 = (void *)a1->f0x8_64;
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v17);
        v21 = (void *)a2 + 48;
        *(uint128_t *)v18 = v_fadd32x4(*(uint128_t *)v18, *(uint128_u *)v21);
        v22 = *(uint128_t *)v21;
        v2 = (void *)a1->f0x10_64;
        v3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7)), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_shuffle32x4(v22, v22, 2, 0, 5, 7), *(uint128_u *)v2));
    }
    *(uint128_t *)v2 = v3;
    return;
}

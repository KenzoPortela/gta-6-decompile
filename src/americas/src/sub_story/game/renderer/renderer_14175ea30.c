#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ea30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_14170c4b0.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/task/ai_144997250.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_1457bce70.h"

int32_t sub_14175ea30(struct class_1466c03b0 *a1, struct s_14175ec80_1 *a2, void *a3)
{
    struct s_14175ea30_32 *v1;
    uint16_t v2;
    uint32_t v3, v6, v7, v8;
    struct s_14399c030_0 *v4;
    uint8_t v5;
    uint8_t local_71;
    uint8_t local_70[32];
    uint8_t local_50[36];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14175eb90(a1, v1, a2, a3, (void *)a1 + 1420, (void *)a1 + 1424, 0x2710, 0x8000, 0x4000, 1) != 0) {
        return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    }
    v2 = a1->f0x544_32;
    if ((v2 >> 14) & 1) {
        v3 = a1->f0x590_32;
        if (v3 == 0) {
            sub_14499d140(a1, 1);
        } else if ((uint8_t)sub_144db7770(v3) != 0) {
            sub_14499d140(a1, 1);
        }
    } else if ((int16_t)v2 < 0) {
        sub_14499d140(a1, 1);
    }
    v4 = (struct s_14399c030_0 *)sub_145226dc0(v1->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    *(ptr_u *)local_50 = a1;
    *(ptr_u *)&local_50[8] = a2;
    *(ptr_u *)&local_50[16] = a3;
    *(ptr_u *)&local_50[24] = &local_71;
    *(ptr_u *)local_70 = local_50;
    *(ptr_u *)&local_70[8] = (void *)sub_14499d180;
    *(uint32_u *)&local_50[32] = 0x61a8;
    *(ptr_u *)&local_70[16] = (void *)sub_1422e66b0;
    local_71 = 0;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    sub_14399c030(v4, local_70);
    v5 = local_71;
    v6 = ((uint64_t)a3 & 0xffffffffffffff00) | v5;
    if (v5 != 0) {
        return v6;
    }
    v7 = a1->f0x544_32;
    if ((v7 >> 16) & 1) {
        v8 = a1->f0x598_32;
        if (v8 != 0) {
            if ((uint8_t)sub_144db7770(v8) == 0) {
                return v6;
            }
        }
    } else if (!((v7 >> 17) & 1)) {
        return v6;
    }
    sub_14499d140(a1, 0);
    return v6;
}

int32_t sub_14175eb90(struct s_14175eb90_0 *a1, struct s_14499d230_1 *a2, struct s_14175ec80_1 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint8_t a10)
{
    uint32_t v1, v3, v6, v8;
    uint64_t v2, v7;
    uint8_t v4;
    void *v5;

    v1 = a7;
    v2 = a5;
    v3 = a8;
    v4 = a10;
    v5 = (void *)a6;
    if ((a9 & a1->f0x544_32) != 0) {
        return 0;
    }
    v6 = *(uint32_u *)v5;
    if (v6 != 0) {
        a1->f0x550_64 = 0x700000000;
        *(uint32_u *)a4 = 0;
        v7 = sub_144dc06c0(v6);
        v8 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
        if ((uint32_t)v7 <= v1) {
            return v8;
        }
        sub_14499d1e0(a1, v4);
        return v8;
    }
    if ((uint8_t)sub_14175ec80(a2, a3, v4) != 0) {
        if ((a1->f0x544_32 & v3) == 0) {
            sub_14499d140(a1, v4);
            a1->f0x544_32 = a1->f0x544_32 | v3;
        }
        sub_14499d230(a1, a2, a3, a4, v2, v5, v4);
        return ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t sub_14175ec80(struct s_1457bce70_1 *a1, struct s_14175ec80_1 *a2, uint8_t a3)
{
    void *v1;
    uint128_t v2, v3, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_14175ec80_32 *v4;
    uint64_t v5;
    uint32_t v6;
    uint16_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    VCALL(a2, 138)(a2, &local_98, 0);
    v1 = (void *)a1 + 112;
    local_78 = *(uint128_t *)v1;
    sub_144dc3790(&local_78, &local_68);
    v2 = v_fsub32x4(local_98, local_68);
    v3 = v_fmul32x4(v2, v2);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 40000.0f) {
        return 0;
    }
    sub_1457bce70(&local_ac, a1, a3);
    if (local_ac == 0xffff) {
        return 0;
    }
    v4 = (struct s_14175ec80_32 *)sub_144f85630(a2->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(v4->f0x0_16, v4->f0x8_16) != 0) {
        v5 = sub_144eb6c10(v4);
        v6 = v4->f0x118_32;
        if ((uint8_t)sub_14170c650(v4, &local_ac, (uint32_t)(uint16_t)((int16_t)v6 > 1 ? v6 : 1) - 1, (uint32_t)v5, 0) != 0) {
            if (sub_144e24670(a2->f0x9c_32) != 0) {
                local_88 = *(uint128_t *)v1;
                sub_144dc3790(&local_88, &local_a8);
                v7 = v_fsub32x4(local_a8, local_98);
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = rsqrtps(v10);
                v12 = v_fmul32x4(v11, v11);
                VCALL(a2, 142)(a2, &local_a8, 0, v12);
                v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v12, v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), local_a8), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))));
            }
        }
    }
    return 0;
}

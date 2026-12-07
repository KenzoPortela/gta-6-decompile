#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141e777e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/network/network_1400fad60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_14076b2d0.h"
#include "americas/src/sub_story/game/task/ai_1408738e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140febd50.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/vfx/vfx_141505bc0.h"
#include "americas/src/sub_story/game/network/network_14162dda0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/weapons/deadEyeTargets.h"
#include "americas/src/sub_story/game/network/network_141df8210.h"
#include "americas/src/sub_story/game/renderer/EntityMask.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3140.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f4510.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fcb70.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b210.h"
#include "americas/src/sub_story/game/renderer/renderer_142981ec0.h"
#include "americas/src/sub_story/game/network/network_1432bc2f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/audio/audio_145744e70.h"
#include "americas/src/sub_story/game/vfx/vfx_14574d1a0.h"
#include "americas/src/sub_story/game/vfx/vfx_145765bd0.h"
#include "americas/src/sub_story/game/audio/audio_14576e900.h"
#include "americas/src/sub_story/game/audio/audio_145821620.h"
#include "americas/src/sub_story/game/scene/scene_145854910.h"
#include "americas/src/sub_story/game/renderer/renderer_14586efe0.h"
#include "americas/src/sub_story/game/frontend/frontend_145887bd0.h"
#include "americas/src/sub_story/game/script/script_1459b06c0.h"
#include "americas/src/sub_story/game/renderer/LocalExposure.h"
#include "americas/src/sub_story/game/task/ai_145a67180.h"
#include "americas/src/sub_story/game/text/text_145a7ec30.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145aeaec0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b06a90.h"
#include "americas/src/sub_story/game/renderer/renderer_145b7d8f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf4520.h"
#include "americas/src/sub_story/game/script/script_145bfd710.h"
#include "americas/src/sub_story/game/renderer/renderer_145c06090.h"
#include "americas/src/sub_story/game/task/ai_145c19920.h"
#include "americas/src/sub_story/game/task/ai_145c1e050.h"
#include "americas/src/sub_story/game/weapons/weapons_145cd0720.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd5220.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd5780.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd63d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb67d0.h"
#include "americas/src/sub_story/game/weapons/weapons_145ebe140.h"
#include "americas/src/sub_story/game/weapons/weapons_145ebe220.h"
#include "americas/src/sub_story/game/weapons/weapons_145ebe480.h"
#include "americas/src/sub_story/game/weapons/weapons_145f17360.h"

void sub_141e777e0(uint32_t a1)
{
    uint32_t v1, v2, v18, v22, v23, v24;
    uint64_t v3, v4, v6, v7, v9, v10, v12, v14, v15, v19;
    struct s_1428fcca0_0 *v5;
    struct s_1428fcca0_0 *v8;
    struct s_140715f40_0 *v11;
    uint8_t v13, v21;
    int64_t v16;
    struct s_141e777e0_33 *v17;
    struct s_141e777e0_34 *v20;
    struct class_146195790 *v25;
    struct class_146194cc0 *v26;
    struct s_141bf6090_0 *v27;
    uint8_t local_198[60];
    uint8_t local_15c[4];
    uint8_t local_158[22];
    uint8_t local_142[15];
    uint32_t local_12c;
    uint8_t local_118[233];

    if (a1 == 32) {
        sub_145f17360(1);
        *(uint8_t *)&g_1491ac9fa = 1;
        sub_145b7d8f0(3);
        if (*(uint64_u *)&g_14876f960 == 0) {
            *(uint64_u *)&g_14876f960 = sub_1450cd090(0x6b2ecd83);
        }
        if (*(uint64_u *)&g_147b97548 == 0) {
            *(uint64_u *)&g_147b97548 = sub_1450cd090(0x7bf22216);
        }
        if (*(uint64_u *)&g_148fcfc48 == 0) {
            *(uint64_u *)&g_148fcfc48 = sub_1450cd090(0x36529973);
        }
        *(uint32_u *)&g_14ab73090 = 0;
        sub_14576e900();
    } else if (a1 == 8) {
        sub_145854910(*(uint64_u *)&g_14ab730b8);
    } else if (a1 == 2) {
        sub_145bf4520();
        sub_14586efe0();
        sub_145b06a90();
        sub_14574d1a0();
        sub_145821620();
        sub_145c1e050();
        sub_1459b06c0();
        sub_145ebe220();
        sub_141d85a70();
        sub_14290b210();
        sub_140febd50();
        sub_140873b20(local_118);
        v1 = *(uint32_u *)&g_1499fecf8;
        v2 = *(uint32_u *)&g_1499fecfc;
        *(uint64_u *)&local_118[224] = 0;
        v3 = *(uint64_u *)&g_148d59c50;
        *(uint8_t *)&local_118[232] = 0;
        *(uint32_u *)&local_118[224] = v1;
        *(uint32_u *)&local_118[228] = v2;
        *(uint32_u *)&local_118[208] = (v1 + 15) >> 4;
        *(uint32_u *)&local_118[212] = (v2 + 15) >> 4;
        v4 = *(uint64_u *)&g_148d59c08;
        *(uint32_u *)&local_118[216] = 16;
        *(uint64_u *)&local_118[168] = v3;
        *(uint64_u *)&local_118[176] = v4;
        sub_145744e70(local_118);
        *(uint8_t *)&g_147b95758 = 0;
        sub_145cd5780();
        sub_145a99eb0();
        sub_145765bd0(0);
        sub_145bfd710();
        sub_145aeaec0();
        sub_145a587f0(*(uint32_u *)&g_148fdc558, *(uint32_u *)&g_148fdc55c);
        v5 = *(ptr_u *)&g_148564288;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "postfx_exposure_compensation_ev",   &v6);
        *(uint32_u *)local_158 = v6;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CompensationEV_Dyn",   &v7);
        sub_1428fcb70(v5, (uint32_t)v7, 2, local_158);
        v8 = *(ptr_u *)&g_148564288;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "postfx_tonemap_curve",   &v9);
        *(uint32_u *)local_158 = v9;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Tonemapping_Dyn",   &v10);
        sub_1428fcb70(v8, (uint32_t)v10, 3, local_158);
        v11 = (struct s_140715f40_0 *)sub_140643cd0();
        *(uint64_u *)local_158 = 0xf130f0512fe080b;
        *(uint64_u *)&local_158[8] = 0x1c0e0c080e18d3dd;
        *(uint64_u *)&local_158[13] = 0xafe023db1e1c0e0c;
        *(uint8_t *)&local_158[21] = 1;
        v12 = 0;
        v13 = 101;
        do {
            v14 = (uint64_t)local_198 + v12;
            *(uint8_t *)(v14 + 86) = *(uint8_t *)(v14 + 64) + v13;
            v12 = v12 + 1;
            v13 = v13 - 1;
        } while (v12 != 21);
        sub_140715f40(v11, local_142);
        if (*(uint8_t *)&local_158[21] == 1) {
            v15 = 0xffffffffffffffeb;
            do {
                *(uint8_t *)(local_198 + v15 + 107) = 0;
                v15 = v15 + 1;
            } while (v15 != 0);
        }
        sub_145ebe480();
        sub_141df8210();
        sub_145c19920();
        sub_141fb3f90();
        sub_142981ec0(local_15c, 0xb8629fb6c04b2981);
        sub_1428f5dd0();
        sub_140704900(sub_140643cd0());
        sub_145eb7200(local_158);
        sub_145c06090(*(uint32_u *)&g_148fdc558, *(uint32_u *)&g_148fdc55c, local_158);
        sub_145cd5220();
        sub_145ebe140();
        v16 = *(uint32_u *)(sub_14504c1b0() + 64);
        local_12c = 3;
        *(float_u *)&g_14693a05c = f32_fma((float)v16, 0.05333334f, 1.6f);
        sub_141d71490(&local_12c, 3, 0.0f, 1.0f);
        *(uint32_u *)&local_158[16] = 0;
        *(uint128_t *)local_158 = 0;
        *(uint8_t *)&local_142[14] = 1;
        sub_141d715a0(&g_14765a670, 1, 2, 64, &local_12c, local_158, 16);
        v17 = *(ptr_u *)&g_147b975f8;
        if (v17 == NULL) {
            v18 = 1080;
            v19 = 1920;
        } else {
            v20 = (struct s_141e777e0_34 *)v17->f0x8_64;
            v21 = (v17->f0x12_8 >> 1) & 0xf;
            v22 = lshr32((uint32_t)v20->f0x38_16, v21);
            v23 = lshr32((uint32_t)v20->f0x3a_16, v21);
            v24 = v22 + (v22 == 0);
            v18 = v23 + (v23 == 0);
            v19 = v24 < 1920 ? v24 : 1920;
        }
        sub_145a67180(v19, v18 < 1080 ? v18 : 1080);
        sub_1432be1b0();
        sub_145887bd0();
        if (*(uint64_u *)&g_14765a650 == 0) {
            v25 = *(ptr_u *)&g_14aad3ce0;
            *(uint64_u *)&g_14765a648 = 0;
            *(ptr_u *)&g_14765a650 = (void *)sub_1425f3140;
            v26 = (struct class_146194cc0 *)v25->f0x8_64;
            v26->vt->vf27(v26, &g_14765a648);
        }
        sub_145cd63d0();
        sub_145cd0720();
        sub_144fefc30(local_15c);
    }
    sub_145a7ec30(a1);
    v27 = (struct s_141bf6090_0 *)sub_14504c1b0();
    sub_141bf6090(v27);
    sub_141505bc0();
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449f1050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/system/system_141944e30.h"
#include "americas/src/sub_story/game/system/system_141945420.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"

void sub_1449f1050(struct class_1466ae8a0 *a1)
{
    struct s_1449f1050_32 *v1;
    uint128_t v2, v3;
    struct s_1449f1050_33 *v4;
    void *v5;
    struct s_1452dfc40_1 *v6;
    uint32_t v7, v9, v11, v13, v15;
    struct s_1449f1050_34 *v8;
    uint64_t v10;
    struct s_145299ca0_0 *v12;
    struct s_1449f1050_36 *v14;
    uint128_t local_138;
    uint8_t local_128[8];
    uint8_t local_120[212];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1449f1050_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_t *)((void *)a1 + 608);
    v3 = *(uint128_t *)((void *)a1 + 640);
    *(uint32_u *)&local_120[40] = 0;
    *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_120 = (void *)&g_146714220;
    *(uint128_u *)&local_120[48] = 0;
    *(uint32_u *)&local_120[64] = 3;
    *(uint128_u *)&local_120[72] = 0;
    *(uint32_u *)&local_120[88] = 0;
    *(uint8_t *)&local_120[100] = 0;
    *(uint128_u *)&local_120[104] = 0;
    *(uint32_u *)&local_120[120] = 0;
    *(uint8_t *)&local_120[132] = 0;
    *(uint128_u *)&local_120[136] = 0;
    *(uint32_u *)&local_120[152] = 0;
    *(uint8_t *)&local_120[164] = 0;
    *(uint128_u *)&local_120[168] = 0;
    *(uint128_u *)&local_120[192] = 0;
    *(uint32_u *)&local_120[208] = 3;
    local_138 = v_fmuladd32x4(v_fsub32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000), v2);
    *(uint64_u *)&local_120[124] = 0xbf800000;
    *(uint8_t *)&local_120[184] = 1;
    *(uint64_u *)&local_120[92] = 0xbf800000;
    *(uint64_u *)&local_120[156] = 0x41200000;
    v4 = (struct s_1449f1050_33 *)sub_144fe39f0(v1->f0x9c_32);
    if (v4 != NULL) {
        v5 = (void *)sub_1408a3b20(v4->f0x78_64, 462);
        if (v5 == NULL) {
            v6 = (struct s_1452dfc40_1 *)sub_141945420(v1, &local_138, 0x1000000, 10.0f, local_120);
            v7 = v1->f0x9c_32;
            v8 = (struct s_1449f1050_34 *)sub_144e24670(v7);
            if (v8 == NULL) {
                v9 = v7;
            } else {
                v8->f0xe89_8 = v8->f0xe89_8 | 2;
                v9 = v1->f0x9c_32;
            }
            v1->f0xec_8 = v1->f0xec_8 | 0x40;
            v10 = sub_144db7a10(v9) + 546;
            *(uint8_t *)v10 = *(uint8_t *)v10 | 0x80;
            sub_14020d670(a1, v6, 0);
        } else {
            sub_1453e5ef0(v5, 10.0f);
            local_38 = local_138;
            sub_1452fe170(v5, &local_38);
        }
    }
    v11 = v1->f0x9c_32;
    v12 = (struct s_145299ca0_0 *)sub_144ec2d10(v11);
    if (v12 == NULL) {
        v13 = v11;
    } else {
        *(uint32_u *)local_128 = 0;
        sub_144ec3e30(local_128, 32);
        local_48 = *(uint64_u *)local_128;
        sub_145299a50(v12, 0x7b94a32b00000000, &local_48, 0, 0);
        v13 = v1->f0x9c_32;
    }
    v14 = (struct s_1449f1050_36 *)sub_144e24670(v13);
    if (v14 != NULL) {
        v15 = v14->f0x14_32;
        if (!((v15 >> 27) & 1)) {
            v14->f0x14_32 = v15 | 0x8000000;
            if ((v14->f0x30_64 | v14->f0x20_64) != 0) {
                ((fn_t)v14->f0x38_64)((void *)v14 + 32, 59);
            }
        }
    }
    return;
}

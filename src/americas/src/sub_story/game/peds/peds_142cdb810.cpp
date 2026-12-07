#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cdb810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/text/text_1410fadd0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142cdbc40.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5d10.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/audio/audio_1440c9af0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1457698a0.h"
#include "americas/src/sub_story/game/task/ai_1457698c0.h"

uint64_t class_14634ee50__vf28(uint64_t a1, struct s_14004dc20_0 *a2, struct s_142cdb810_2 *a3)
{
    struct s_142cdb810_32 *v1;
    struct s_142cdb810_33 *v2;
    struct s_142cdb810_34 *v3;
    uint64_t v4, v10, v15, v16, v17, v18, v21, v25;
    uint32_t v5, v6, v7, v20;
    int32_t v8, v9;
    struct s_14194ab90_0 *v11;
    struct s_142cdb810_35 *v12;
    struct s_142cdb810_36 *v13;
    uint8_t v14;
    bool v19;
    void *v22, *v23;
    uint128_t v24;
    uint32_t local_20c;
    uint8_t local_208[32];
    uint8_t local_1e8[413];

    v1 = (struct s_142cdb810_32 *)sub_144e6ea20(a2, a3->f0x0_32);
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_142cdb810_33 *)sub_144e6ea20(a2, a3->f0x4_32);
    if (v2 == NULL) {
        if (a3->f0x1d_8 != 0) {
            return 0;
        }
    } else if (!(((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    if (a3->f0x1e_8 != 1) {
        v3 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
        sub_1410fadd0(((struct s_1400262f0_0 *)(v3->f0x2c8_64)), v3->f0x2d0_16, &local_20c, a3->f0x10_32, ((uint64_t)(v1)), ((uint64_t)(v2)), 0);
        v4 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v3->f0xb8_64)), v3->f0xc0_16, local_20c)));
    } else {
        v4 = ((uint64_t)(sub_1418bc600(v1, v2, a3->f0xc_32, 0, 0, 0)));
    }
    if (v4 == 0) {
        return 0;
    }
    v5 = a3->f0x14_32;
    v6 = a3->f0x18_32;
    if ((v5 | v6) != 0) {
        *(uint32_u *)&local_1e8[40] = 0;
        *(v256_u *)&local_1e8[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_1e8 = (void *)&g_1465a3d00;
        *(v256_u *)&local_1e8[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1e8[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_1e8[112] = 0;
        *(uint32_u *)&local_1e8[136] = 0;
        *(uint128_u *)&local_1e8[120] = 0;
        *(uint128_u *)&local_1e8[144] = 0;
        *(uint32_u *)&local_1e8[160] = 0;
        *(uint128_u *)&local_1e8[168] = 0;
        *(uint32_u *)&local_1e8[184] = 0;
        *(uint128_u *)&local_1e8[192] = 0;
        *(uint32_u *)&local_1e8[208] = 0;
        *(uint32_u *)&local_1e8[256] = 0;
        *(uint128_u *)&local_1e8[240] = 0;
        *(uint32_u *)&local_1e8[280] = 0;
        *(uint128_u *)&local_1e8[264] = 0;
        *(uint128_u *)&local_1e8[288] = 0;
        *(uint128_u *)&local_1e8[216] = 0;
        *(uint32_u *)&local_1e8[232] = 0;
        *(uint32_u *)&local_1e8[304] = 0xffffffff;
        *(uint128_u *)&local_1e8[312] = 0;
        *(uint32_u *)&local_1e8[328] = 0xffffffff;
        *(uint128_u *)&local_1e8[336] = 0;
        *(uint32_u *)&local_1e8[352] = 0xffffffff;
        *(uint128_u *)&local_1e8[360] = 0;
        *(uint32_u *)&local_1e8[376] = 0;
        *(uint128_u *)&local_1e8[384] = 0;
        *(uint32_u *)&local_1e8[400] = 0;
        *(uint64_u *)&local_1e8[404] = 0x3f800000;
        *(uint8_t *)&local_1e8[412] = 0;
        sub_140f984c0(((struct s_140f984c0_0 *)(local_1e8)));
        *(uint32_u *)&local_1e8[136] = v5;
        *(uint32_u *)&local_1e8[112] = v6;
        if (v1->f0x30_8 == 3) {
            v7 = v1->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v7) != 0 && a3->f0x1c_8 == 1) {
                if (sub_1450ab0d0(v7) != 0) {
                    v8 = (uint32_t)sub_142ee5d10(0xb447790);
                    v9 = -v8;
                    *(uint32_u *)&local_1e8[304] = v9 < 0 ? v8 : v9;
                    v10 = *(uint64_u *)&local_1e8[64];
                    if (!((v10 >> 45) & 1)) {
                        *(uint64_u *)&local_1e8[64] = v10 | 0x200000000000;
                    }
                }
            }
        }
        sub_1440c9af0(v1, ((struct s_141aeec50_1 *)(local_1e8)));
    }
    v11 = (struct s_14194ab90_0 *)sub_1457698c0(a3->f0xc_32, v1, v2, 1);
    if (v11 == NULL) {
        return 0;
    }
    sub_14194ab90(v11, v4);
    v12 = (struct s_142cdb810_35 *)sub_144e6ea20(a2, a3->f0x8_32);
    if (v12 != NULL && ((uint32_t)28 >> (v12->f0x30_32 & 0x1f)) & 1) {
        sub_142f79d90(v11, v12);
    }
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v14 = a3->f0x1d_8;
    v15 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0x1fffe) break;
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = (*(uint32_u *)(v13->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
        v18 = atomic_cas64((uint64_t)&v13->f0x20_64, v15, v17);
        v19 = v15 == v18;
        if (v15 == v18) {
            v20 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
            v21 = v13->f0x28_64 + v16;
            *(uint32_u *)v21 = *(uint32_u *)v21 | v13->f0x30_32;
            v22 = (void *)v13->f0x0_64;
            if (v22 == NULL) break;
            v23 = ((char *)(v22)) + v13->f0x8_32 * (uint32_t)v15;
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v23);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v23))->ctor(((uint32_t)v14 << 19) | 8, v11);
            if (a3->f0x1c_8 == 1) {
                sub_144dd57c0(((struct s_1401850f0_32 *)(local_208)), 0, ((uint64_t)(sub_142cdbc40)), 0, 0);
                *(ptr_u *)&local_208[24] = (void *)sub_140644000;
                v24 = *(uint128_u *)local_208;
                v25 = *(uint64_u *)&local_208[16];
                *(uint64_u *)&local_1e8[24] = *(uint64_u *)&local_208[24];
                *(uint64_u *)&local_1e8[16] = v25;
                *(uint128_u *)local_1e8 = v24;
                *(uint32_u *)&local_1e8[32] = 0x1ffff;
                *(uint64_u *)&local_1e8[40] = 0;
                *(uint8_t *)&local_1e8[48] = 0;
                sub_1457698a0(v23, local_1e8);
            }
            return (uint64_t)v23;
        }
        v15 = v19 ? v15 : v18;
    }
    __trap("bp");
}

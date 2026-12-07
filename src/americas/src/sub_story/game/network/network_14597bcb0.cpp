#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14597bcb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140077470.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/audio/audio_140a2eec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/camera/camera_140b70d80.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/network/network_141c8c450.h"
#include "americas/src/sub_story/game/network/network_141c8c4a0.h"
#include "americas/src/sub_story/game/network/network_141c8c550.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_1452d57b0.h"
#include "americas/src/sub_story/game/text/text_14554ad40.h"

int32_t sub_14597bcb0(struct s_14597bcb0_0 *a1, struct s_14597bcb0_1 *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v5, v14, v16, v20;
    uint32_t v2, v8, v9, v11, v13, v15, v17, v18, v21;
    struct s_14597bcb0_33 *v3;
    uint16_t v4;
    struct s_14597bcb0_34 *v6;
    void *v7, *v12, *v23;
    struct s_14597bcb0_35 *v10;
    v256_t v19;
    struct s_1450cb0e0_0 *v22;
    uint64_t local_3d0;
    uint64_t local_3c8;
    uint32_t local_3c0;
    uint32_t local_3bc;
    uint128_t local_3b8;
    uint8_t local_3a0[24];
    uint8_t local_388[40];
    uint8_t local_308[12];
    uint8_t local_2e8[32];
    uint8_t local_2b8[32];
    uint8_t local_298[60];
    uint8_t local_250[72];
    uint8_t local_208[280];
    uint8_t local_d8[141];

    v1 = ((uint64_t)(sub_14554ad40(a2)));
    if (v1 != 0) {
        v2 = *(uint32_u *)v1;
        v3 = (struct s_14597bcb0_33 *)sub_144eb3780(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v3 == NULL) {
            *(uint32_u *)a3 = 36;
            return 0xffffffff;
        }
        if (v2 >= (uint32_t)sub_144db6280(v3->f0x8_64)) {
            *(uint32_u *)a3 = 36;
            return 0xffffffff;
        }
        if (sub_144db6390(((char *)((void *)v3)) + 64, v2) != 0) {
            *(uint32_u *)a3 = 38;
            return 0xffffffff;
        }
        v4 = a2->f0x4c_16;
        local_3d0 = a4;
        v5 = sub_140a2f020(v4);
        if ((uint8_t)sub_144e66b80((uint16_t)v5, 0) == 0) {
            *(uint32_u *)a3 = 9;
            return 0xffffffff;
        }
        v6 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
        v7 = (void *)sub_144f1ba00(v6->f0xc_32, ((void *)(v6->f0x10_64)), (uint16_t)v5);
        if (v7 == NULL) {
            *(uint32_u *)a3 = 9;
            return 0xffffffff;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0xa8d9022d)   == 0) {
            *(uint32_u *)a3 = 9;
            return 0xffffffff;
        }
        sub_14075b020(((struct s_14075b020_0 *)(local_308)), a2);
        *(uint8_t *)&local_308[11] = 1;
        local_3b8 = *(uint128_t *)(a1->f0x0_64 + 112);
        sub_144dc3790(&local_3b8, local_2e8);
        sub_140b70f40(a2, &local_3bc);
        v8 = local_3bc;
        *(uint8_t *)&local_308[10] = (v8 == 0xa7548a2) | (v8 == 0);
        *(uint64_u *)&local_2e8[24] = a1->f0x30_64;
        ((struct class_14652c0d8 *)((struct class_14652c0d8 *)local_3a0))->ctor_3();
        *(uint16_u *)local_308 = v5;
        sub_14075b210(((struct s_14075b210_0 *)(local_388)), ((struct class_14652c220 *)(a1->f0x20_64)));
        *(uint64_u *)&local_388[32] = a1->f0x18_64;
        if ((uint8_t)sub_14075ba80(((struct s_14075ba80_0 *)(local_3a0)), ((struct s_14075ba80_1 *)(local_308))) == 0) {
            *(uint32_u *)a3 = 5;
            v9 = 0xffffffff;
        } else {
            v10 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_2e8[24]));
            local_3c8 = (uint64_t)a3;
            if (v10 != NULL) {
                v11 = v10->f0x4_32;
                if (v11 != v10->f0x0_32) {
                    v12 = (void *)v10->f0x8_64;
                    v10->f0x4_32 = v11 + 1;
                    if (v12 != NULL) {
                        ((struct class_14652c0d8 *)((struct class_14652c0d8 *)((uint64_t)v12 + (uint64_t)v11 * 152)))->ctor(((struct s_14075b120_1 *)(local_3a0)));
                    }
                }
            }
            v13 = *(uint32_u *)&g_14aaeb6f4;
            v14 = *(uint64_u *)&g_14aaeb6ec;
            v15 = *(uint32_u *)&local_3a0[8];
            v16 = *(uint64_u *)&local_3a0[16];
            *(uint64_u *)local_250 = a1->f0x0_64;
            *(uint64_u *)&local_250[32] = 0;
            *(uint8_t *)&local_250[41] = 1;
            *(uint32_u *)&local_250[64] = v13;
            v17 = *(uint32_u *)&local_388[16];
            *(uint64_u *)&local_250[56] = v14;
            *(uint32_u *)&local_250[68] = 0;
            *(uint32_u *)&local_250[8] = v2;
            *(uint32_u *)&local_250[12] = 2;
            *(uint32_u *)&local_250[16] = v15;
            *(uint64_u *)&local_250[24] = v16;
            *(uint32_u *)&local_250[32] = v17;
            *(uint64_u *)&local_250[48] = a1->f0x20_64;
            *(uint8_t *)&local_250[40] = 1;
            sub_140a87760(((struct s_1404f8150_0 *)(local_298)), (uint16_t)v5, 5952, a2);
            sub_141c8c4a0(((struct s_14087f790_0 *)(local_208)));
            v18 = *(uint32_u *)&local_298[16];
            v19 = *(v256_u *)&local_298[20];
            *(uint128_t *)&local_d8[64] = *(uint128_t *)local_298;
            *(uint32_u *)&local_d8[80] = v18;
            v20 = *(uint64_u *)&local_298[52];
            *(v256_u *)&local_d8[84] = v19;
            *(uint64_u *)&local_d8[116] = v20;
            *(ptr_u *)&local_d8[128] = local_3a0;
            *(uint32_u *)&local_d8[136] = 0;
            *(uint8_t *)&local_d8[140] = 1;
            sub_14075e5f0(((struct s_14075e5f0_0 *)(local_208)), ((struct s_14075e5f0_1 *)(local_3a0)));
            *(uint8_t *)&local_208[97] = 1;
            *(uint32_u *)&local_208[144] = (uint32_t)sub_14075e0f0(a2);
            sub_14075dfe0(&local_3c0, (uint16_t)v5);
            *(uint32_u *)&local_208[248] = local_3c0;
            *(v256_u *)local_2b8 = *(v256_u *)local_3d0;
            v21 = (uint32_t)sub_141c8c550(((struct s_1404f7c50_0 *)(local_208)), ((struct s_141978cc0_0 *)(local_250)), ((struct s_1400548c0_2 *)(local_2b8)));
            *(uint32_u *)local_3c8 = v21 == -1 ? (uint32_t)7 : 76;
            v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_d8));
            if (v22 != NULL) {
                sub_1450cb0e0(v22, local_d8);
            }
            *(uint64_u *)local_d8 = 0;
            v23 = *(ptr_u *)&local_208[272];
            if (v23 != NULL) {
                VCALL(v23, 2)(v23);
                v9 = v21;
            } else {
                v9 = v21;
            }
        }
        ((struct class_14652c0d8 *)((struct class_14652c0d8 *)local_3a0))->ctor_2();
        return v9;
    }
    *(uint32_u *)a3 = 37;
    return 0xffffffff;
}

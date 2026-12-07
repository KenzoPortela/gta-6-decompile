#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ccb300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/renderer/renderer_14036aec0.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/network/network_1406d2e80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/system/system_140b1f2e0.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/scene/scene_141db0e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ccb290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ccb710.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/task/ai_143458690.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146363420::vf19(struct s_142ccb300_1 *a2)
{
    struct s_142ccb300_33 *v1;
    uint32_t v2, v4, v5, v18, v19;
    struct s_142ccb300_34 *v3;
    void *v6, *v7, *v8;
    struct s_142ccb300_35 *v9;
    struct s_142ccb300_36 *v10;
    int32_t v11;
    uint64_t v12, v14, v17;
    struct s_1433d1720_0 *v13;
    struct s_144f3ea40_0 *v15;
    struct s_142ccb300_37 *v16;
    struct s_142ccb300_39 *v20;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22;
    uint32_t local_b8c;
    uint8_t local_b88[136];
    uint8_t local_af0[24];
    uint8_t local_ad8[32];
    uint8_t local_ab8[21];
    uint8_t local_aa0[32];
    uint8_t local_928[85];
    uint8_t local_8d0[2141];

    v1 = (struct s_142ccb300_33 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v8 = ((char *)(v7)) + 156;
    v9 = (struct s_142ccb300_35 *)sub_144da10f0(*(uint32_u *)v8);
    v10 = (struct s_142ccb300_36 *)sub_144f200a0(v1->f0x68_32);
    if (this->f0x8_8 == 1 && (v9->f0x3c6_8 & 4) != 0) {
        v11 = v9->f0x3b8_32;
        if (v11 >= 1) {
            v12 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v9)) + (v12 << 2) + 850) << 16 != 0x720000) goto continue_142ccb3cf;
                v13 = (struct s_1433d1720_0 *)sub_144eb7510(((struct class_146628a10 *)(v9->f0x650_64)), 114);
                if (v13 == NULL) break;
                if (v10 != NULL) {
                    sub_141134ca0(((struct s_141134ca0_0 *)(local_928)));
                    sub_145224aa0(((struct s_1400ff690_0 *)(local_ab8)), v10);
                    v14 = *(uint64_u *)&local_ab8[13];
                    *(uint128_t *)&local_928[64] = *(uint128_t *)local_ab8;
                    *(uint64_u *)&local_928[77] = v14;
                    sub_1453c60b0(((struct s_1400028d0_0 *)(local_8d0)), ((struct s_1400028d0_0 *)(local_aa0)));
                    *(uint64_u *)&local_8d0[24] = *(uint64_u *)&local_aa0[24];
                    *(uint32_u *)&local_8d0[56] = 2;
                    *(uint32_u *)&local_8d0[96] = 0x40a00000;
                    sub_141187220(((struct s_140e5e5d0_1 *)(local_928)), *(uint32_u *)v8);
                }
                sub_1433d1720(v13);
                return;
            continue_142ccb3cf:
                v12 = v12 + 1;
            } while ((uint64_t)v11 != v12);
        }
    }
    v15 = (struct s_144f3ea40_0 *)v9->f0x650_64;
    v16 = (struct s_142ccb300_37 *)sub_144eb7510(v15, 366);
    v17 = sub_144eb7510(v15, 133);
    if (((v17 != 0) | (v16 == NULL)) == 0) {
        sub_1434587a0(((struct s_1434587a0_0 *)(v16)));
        if (this->f0xa_8 != 1) {
            if (this->f0x9_8 == 1) {
                sub_1434587f0(((struct s_1434587f0_0 *)(v16)));
            }
        } else {
            sub_1434587f0(((struct s_1434587f0_0 *)(v16)));
            v18 = this->f0xc_32;
            if (v16->f0x350_32 != v18) {
                v16->f0x350_32 = v18;
            }
        }
        v19 = this->f0x10_32;
        if (v16->f0x368_32 != v19) {
            v16->f0x368_32 = v19;
        }
    } else {
        if (v10 == NULL || v17 == 0) {
            return;
        }
        v20 = (struct s_142ccb300_39 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v10->f0x9c_32) + 1616))), 132);
        if (v20 == NULL) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_b8c = 0;
        }
        sub_1406d2e80(((struct s_1406d2e80_0 *)(local_928)), v10, ((struct s_1400016d0_33 *)(v7)), &local_b8c);
        *(uint8_t *)&local_8d0[2140] = *(uint8_t *)&local_8d0[2140] | 1;
        sub_1406d5560(local_ab8, local_928);
        *(uint128_t *)local_b88 = 0;
        *(uint64_u *)&local_b88[16] = 0;
        *(uint64_u *)&local_b88[24] = 0x3f80000000000000;
        *(uint128_t *)&local_b88[32] = 0;
        *(uint64_u *)&local_b88[48] = 0x3f8000003f800000;
        *(uint64_u *)&local_b88[56] = 0x3f8000003f800000;
        *(uint128_t *)&local_b88[64] = 0;
        *(uint32_u *)&local_b88[80] = 0x1ffff;
        *(uint64_u *)&local_b88[84] = 0;
        *(uint16_u *)&local_b88[92] = 255;
        *(uint8_t *)&local_b88[94] = 0;
        *(uint64_u *)&local_b88[96] = 0x1ffff00000000;
        *(uint64_u *)&local_b88[104] = 0x1ffff;
        *(uint32_u *)&local_b88[112] = 0;
        *(uint64_u *)&local_b88[120] = 0x1ffff00000000;
        *(uint64_u *)&local_b88[128] = 0;
        sub_140a0ac80(((struct s_140a0ac80_0 *)(local_b88)));
        sub_141db0e90(((struct s_1406d2d80_0 *)(local_ab8)), ((struct s_1437a3260_2 *)(local_b88)), 0xc98fbbc3);
        if (*(uint64_u *)local_b88 == 0) {
            *(ptr_u *)local_ad8 = local_af0;
            *(ptr_u *)&local_ad8[8] = (void *)sub_142ccb710;
            *(ptr_u *)local_af0 = v7;
            *(ptr_u *)&local_af0[8] = v10;
            *(ptr_u *)&local_ad8[16] = (void *)sub_141b7b630;
            *(uint64_u *)&local_af0[16] = v17;
            *(ptr_u *)&local_ad8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_ad8)));
        } else {
            v20->f0x9f4_8 = 1;
        }
        v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_b88[8]));
        if (v21 != NULL) {
            sub_1450cb0e0(v21, &local_b88[8]);
        }
        *(uint64_u *)&local_b88[8] = 0;
        v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_b88));
        if (v22 != NULL) {
            sub_1450cb0e0(v22, local_b88);
        }
        sub_14101e4e0(((struct s_14101e4e0_0 *)(local_928)));
    }
    return;
}

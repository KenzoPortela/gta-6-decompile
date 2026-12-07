#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14589b100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_1412359e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/audio/audio_141bab0e0.h"
#include "americas/src/sub_story/game/peds/peds_141bab540.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6660.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14589b100(struct class_14653a4b0 *a1)
{
    struct s_14589b100_33 *v1;
    struct s_14589b100_34 *v2;
    uint64_t v3, v5;
    uint32_t v4, v7, v8, v9, v12, v18;
    struct s_141235c50_1 *v6;
    struct s_14589b100_36 *v10;
    struct s_14589b100_37 *v11;
    void *v13;
    struct s_14589b100_39 *v14;
    uint128_t v15, v16;
    struct s_14589b100_38 *v17;
    uint8_t local_250[24];
    uint8_t local_238[48];
    uint8_t local_208[160];
    uint8_t local_158[21];
    uint8_t local_140[64];

    a1->f0x182_8 = 0;
    a1->f0x188_32 = 0xffffffff;
    a1->f0x17c_32 = 0;
    v1 = (struct s_14589b100_33 *)sub_144f200a0(a1->f0x148_32);
    v2 = (struct s_14589b100_34 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_141bab540(a1, v2, 0, 0);
    if ((uint8_t)sub_14092e5d0(v2, (uint32_t)v3) != 0) {
        v4 = (uint32_t)sub_1408e7f90(v1);
        a1->f0x188_32 = v4;
        if (a1->f0x181_8 == 1) {
            v5 = sub_14096f790(v2, (uint32_t)v3, 0xffffffff);
            if ((uint32_t)v5 != v4) {
                v6 = (struct s_141235c50_1 *)sub_140565290(v2->f0x9c_32, (uint32_t)v5);
                if ((((void *)v6 == v1) | (v6 == NULL)) == 0) {
                    if ((uint8_t)sub_141235c50(((struct s_1400016d0_33 *)(a1->f0x10_64)), v6, 1, __noarg) == 0) {
                        a1->f0x188_32 = v5;
                        a1->f0x182_8 = 1;
                    }
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = a1->f0x180_8 != 0 ? 0x20000804 : (a1->f0x188_32 != 0 ? (uint32_t)0x20000804 : 4);
        v8 = a1->f0x184_8 == 0 ? v7 : v7 + 0x40000000;
        ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
        sub_141bd6660(((struct s_140003340_34 *)(local_208)), v2);
        if (*(uint32_u *)&local_208[64] != 6) {
            *(uint32_u *)&local_208[64] = 6;
        }
        v9 = a1->f0x188_32;
        if (*(uint32_u *)&local_208[88] != v9) {
            *(uint32_u *)&local_208[88] = v9;
        }
        *(uint32_u *)&local_140[60] = a1->f0x170_32;
        v10 = (struct s_14589b100_36 *)a1->f0x10_64;
        v11 = (struct s_14589b100_37 *)sub_144ef65c0(((struct class_1463e5de0 *)(v10->f0x20_64)), v10->f0x9c_32, 0, 1, 1);
        if (v11 == NULL) {
            v12 = v8;
        } else {
            v13 = (void *)v11->f0x10_64;
            if ((*(uint8_t *)(((char *)(v13)) + 840) & 0x10) != 0 || (*(uint8_t *)(((char *)(v13)) + 844) & 0x20) != 0) {
                v14 = (struct s_14589b100_39 *)sub_1403744e0(((char *)((void *)a1)) + 256);
                if ((uint8_t)sub_1451ab600(v14, ((struct s_1401013c0_1 *)(local_158)), 1.1920929e-7f) == 0) {
                    *(uint64_u *)&local_158[13] = v14->f0xd_64;
                    *(uint128_t *)local_158 = *(uint128_t *)v14;
                    sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(((char *)((void *)v14)) + 24)));
                    *(uint64_u *)&local_140[24] = v14->f0x30_64;
                }
                v12 = a1->f0x183_8 != 0 ? v8 | 0x40000 : v8;
            } else {
                v12 = v8;
            }
        }
        *(uint32_u *)local_250 = v12;
        v15 = *(uint64_u *)&local_208[152];
        *(uint64_u *)&local_250[4] = 0x20004000000000;
        *(uint64_u *)&local_250[12] = 0x200000000;
        *(uint32_u *)&local_250[20] = 0;
        if ((((uint128_t)*(uint64_u *)&local_250[16] ^ v15) | (*(uint128_u *)local_250 ^ *(uint128_u *)&local_208[136])) != 0) {
            v16 = *(uint128_u *)local_250;
            *(uint64_u *)&local_208[152] = *(uint64_u *)&local_250[16];
            *(uint128_u *)&local_208[136] = v16;
        }
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_238))))), 0);
    }
    v17 = (struct s_14589b100_38 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v17 != NULL && (uint64_t)v2 == v17->f0x898_64) {
        v18 = v17->f0x10_32;
        if (!((v18 >> 18) & 1)) {
            v17->f0x10_32 = v18 | 0x40000;
            if ((v17->f0x28_64 | v17->f0x18_64) != 0) {
                ((fn_t)v17->f0x30_64)(((char *)((void *)v17)) + 24, 18);
            }
        }
    }
    return;
}

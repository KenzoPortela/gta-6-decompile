#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bdc030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/audio/audio_140886650.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/network/network_14184e430.h"
#include "americas/src/sub_story/game/audio/audio_141dd7160.h"
#include "americas/src/sub_story/game/audio/audio_141dd72b0.h"
#include "americas/src/sub_story/game/scene/scene_141dd7480.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/task/ai_142dca6e0.h"
#include "americas/src/sub_story/game/task/ai_142dcab40.h"
#include "americas/src/sub_story/game/peds/peds_143013bf0.h"
#include "americas/src/sub_story/game/peds/peds_143016de0.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/scene/scene_145bdc390.h"

void sub_145bdc030(struct s_145bdc030_0 *a1, struct s_145bdc030_1 *a2, uint32_t a3)
{
    uint64_t v1, v10, v11, v12, v14, v15;
    struct s_145bdc030_32 *v2;
    void *v3;
    uint8_t v4;
    struct s_145bdc030_33 *v5;
    struct s_145bdc030_34 *v6;
    uint128_t v7, v8;
    struct s_145bdc030_36 *v9;
    struct s_14399c030_0 *v13;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint8_t local_398[220];
    uint8_t local_258[56];
    uint8_t local_218[32];
    uint8_t local_1f8[424];

    v1 = a1->f0x8_64;
    v2 = (struct s_145bdc030_32 *)sub_144f3a220(a2->f0x100_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)(v1 & 0xfffffffffffffff0);
    ((struct class_1463b7340 *)((struct class_1463b7340 *)local_398))->ctor_3(a2);
    sub_141dd7160(v2, v3, ((struct class_1463b72e0 *)(local_398)), 1);
    if (*(uint8_t *)&local_398[110] != 1) {
        if ((a2->f0xe3_8 & 8) == 0) {
            v4 = 0;
        } else if (sub_144de7c70(a2->f0x118_32) != (uint64_t)v3) {
            v4 = 0;
        } else {
            *(uint128_t *)local_258 = *(uint128_t *)(((char *)((void *)a2)) + 320);
            *(uint32_u *)&local_398[216] = *(uint32_u *)(((char *)(v3)) + 160);
            v4 = 0;
        }
    } else {
        v5 = (struct s_145bdc030_33 *)a1->f0x40_64;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = (struct s_145bdc030_34 *)sub_14164c6e0(v5->f0x10_32, ((void *)(v5->f0x18_64)), v2);
            if (v6 == NULL) {
                v4 = 0;
            } else {
                if ((v6->f0x215_8 & 2) == 0) {
                    v4 = ((int8_t)v6->f0x214_8 < 0) & (v6->f0x204_8 == 1);
                } else {
                    v4 = 1;
                    if ((int32_t)v6->f0x208_32 > 2) {
                        v4 = ((int8_t)v6->f0x214_8 < 0) & (v6->f0x204_8 == 1);
                    }
                }
                v7 = *(uint128_t *)(((char *)((void *)v6)) + 16);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
                    *(uint128_t *)local_258 = v7;
                    *(uint32_u *)&local_398[216] = v6->f0x58_32;
                    goto L_b8;
                }
            }
        }
        if ((a2->f0x178_8 & 2) != 0 || (~v4 & ((int8_t)a2->f0xe0_8 > -1)) == 0) {
            local_3b8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_3b8, local_258);
            *(uint32_u *)&local_398[216] = v2->f0xa0_32;
        } else {
            v4 = 0;
        }
    }
L_b8:
    local_3c8 = *(uint128_t *)(((char *)(v3)) + 112);
    sub_144dc3790(&local_3c8, &local_3a8);
    v8 = local_3a8;
    *(uint64_u *)&local_258[40] = v8;
    *(uint32_u *)&local_258[48] = (uint32_t)(v8 >> 64);
    *(uint8_t *)&local_258[29] = (uint8_t)sub_140886650(((struct s_1400016d0_33 *)(v3)), 0);
    if ((uint8_t)a3 == 0) {
        if ((uint8_t)sub_143016de0(((struct class_1463b7340 *)(local_398)), ((struct s_1400016d0_33 *)(v3))) != 0) {
            v9 = (struct s_145bdc030_36 *)a1->f0x50_64;
            if (v9 == NULL) {
                v10 = *(uint64_u *)&g_147f0328c;
            } else {
                v10 = v_ftosi_rtz32x4(v_fmul32x4((uint128_t)v9->f0x54_64, u128(0x447a0000447a0000, 0x447a0000447a0000)));
            }
            v11 = *(uint64_u *)&g_146df5b88;
            v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
            *(uint64_u *)&g_146df5b88 = v12;
            *(uint32_u *)&local_258[52] = (uint32_t)v10 + *(uint32_u *)&local_258[52] + f32_to_i32_trunc((float)(int32_t)((uint32_t)(v10 >> 32) - (uint32_t)v10) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v12 & 0x7fff));
        }
    }
    sub_141dd72b0(((struct class_1463b7340 *)(local_398)), ((struct s_1400016d0_33 *)(v3)));
    sub_141dd7480(a2);
    if ((uint8_t)sub_1406618e0(*(uint32_u *)(*(uint64_u *)&local_258[16] + 12), 9) == 0) {
        v13 = (struct s_14399c030_0 *)((void * (*)(FD_ANYARGS))sub_145226dc0)(v2->f0x9c_32, 9);
        if (v13 != NULL) {
            v14 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144f20050)(*(uint32_u *)(((char *)(v3)) + 156), 9)));
            v15 = a1->f0x40_64;
            ((struct class_1463b7340 *)((struct class_1463b7340 *)local_1f8))->ctor(((struct s_140083b20_1 *)(local_398)));
            *(uint64_u *)&local_1f8[384] = v15;
            *(uint64_u *)&local_1f8[392] = v14;
            *(ptr_u *)&local_1f8[400] = v2;
            *(uint8_t *)&local_1f8[408] = v4;
            *(ptr_u *)&local_1f8[416] = v3;
            *(ptr_u *)local_218 = local_1f8;
            *(ptr_u *)&local_218[8] = (void *)sub_142dca6e0;
            *(ptr_u *)&local_218[16] = (void *)sub_142dcab40;
            *(ptr_u *)&local_218[24] = (void *)sub_140004380;
            sub_14399c030(v13, ((struct s_140007b80_0 *)(local_218)));
        }
    }
    return;
}

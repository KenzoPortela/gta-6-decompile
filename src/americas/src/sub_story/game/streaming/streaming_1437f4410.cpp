#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1437f4410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/scene/scene_140fdd7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf9d0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/audio/audio_1437ee290.h"
#include "americas/src/sub_story/game/peds/peds_1437f4790.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1437f4410(struct s_1437f4410_0 *a1)
{
    uint64_t v1, v5, v20, v21;
    uint32_t v2, v4, v7, v10, v14, v22, v23, v26, v27, v28;
    void *v3, *v8, *v9, *v11, *v16;
    struct s_1437f4410_33 *v6;
    struct s_1437f4410_35 *v12;
    struct s_1437f4410_36 *v13;
    struct class_14653e240 *v15;
    struct s_1437f4410_37 *v17;
    uint8_t v18;
    struct s_1437f4410_39 *v19;
    struct s_1437f4410_43 *v24;
    int64_t v25;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((uint8_t)sub_144ef3fe0(((struct s_1400016d0_33 *)(v1))) != 0) {
        return;
    }
    if (a1->f0x74_32 == 0) {
        return;
    }
    local_78 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v2 = 0;
    v3 = (void *)a1->f0x78_64;
    v4 = 0;
    do {
        v5 = (uint64_t)v2 << 3;
        v6 = ((struct s_140fdd7d0_51 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v4 >= v6->f0x2c_32) {
            return;
        }
        v7 = v6->f0x98_32;
        v8 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v9 = ((char *)(v8)) + ((uint32_t)(uint16_t)v7 << 4);
        if (*(uint16_u *)(((char *)(v9)) + 8) != (uint16_t)(v7 >> 16) || *(uint64_u *)v9 == 0) goto continue_b29;
        v10 = *(uint32_u *)(v6->f0x30_64 + ((uint64_t)v4 << 3));
        v11 = ((char *)(v8)) + ((uint32_t)(uint16_t)v10 << 4);
        if (*(uint16_u *)(((char *)(v11)) + 8) != (uint16_t)(v10 >> 16)) goto continue_b29;
        v12 = ((struct s_14002cd70_0 *)(*(ptr_u *)v11));
        if (v12 == NULL) goto continue_b29;
        if ((v12->f0x154_8 & 1) == 0) goto continue_b29;
        v13 = (struct s_1437f4410_36 *)v12->f0x48_64;
        if (v13 == NULL || !(((uint32_t)28 >> (v13->f0x30_32 & 0x1f)) & 1)) goto continue_b29;
        if (((uint64_t)(sub_144f515e0(((struct class_1462e68f0 *)(v13))))) == v1 && (v12->f0x1a_8 & 0x40) == 0) goto continue_b29;
        if (v13->f0x38_64 != (uint64_t)v12) goto continue_b29;
        if ((uint8_t)sub_1437ee290(v6, v12, 0) == 0) goto continue_b29;
        v14 = v13->f0x9c_32;
        if ((uint8_t)sub_144dd11b0(v14) != 0) goto continue_b29;
        if ((uint8_t)sub_144ef3fe0(v13) != 0) goto continue_b29;
        v15 = (struct class_14653e240 *)sub_144e63d10(v14);
        if (v15 != NULL) {
            ((struct class_14653e240 *)(v15))->vf48(*(uint8_t *)&g_149fedda8, (uint64_t)(28));
        }
        v16 = (void *)sub_144e3bfa0(v13);
        v17 = (struct s_1437f4410_37 *)sub_144e8f430(v16, *(uint32_u *)&g_14aae383c);
        if (v17 == NULL) {
            v18 = ((uint8_t (*)(FD_ANYARGS))VCALL(v13, 114))(v13);
        } else if (VCALL(&v17->f0x8_64, 7)(((char *)((void *)v17)) + 8)   != 0) {
            v18 = 1;
        } else {
            v18 = ((uint8_t (*)(FD_ANYARGS))VCALL(v13, 114))(v13);
        }
        v19 = ((struct s_1437f4410_39 *)(*(ptr_u *)(a1->f0x78_64 + v5)));
        v20 = *(uint64_u *)&g_14abbf348 + 40;
        v21 = sub_142695740(((struct class_146208640 *)(*(uint64_u *)(*(uint64_u *)v20 + ((uint32_t)v19->f0x98_16 << 4)))), v19->f0x9c_16);
        v22 = v12->f0x10_32;
        v23 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v20 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(a1->f0x78_64 + v5) + 152) << 4)) + 16);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            local_7c = v21;
            sub_1455db994();
            v21 = local_7c;
        }
        v24 = ((struct s_14000b810_32 *)(*(ptr_u *)local_78));
        if (v24 == NULL) {
            v25 = 4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                local_7c = v21;
                ((void (*)(FD_ANYARGS))sub_1455db994)(4);
                v24 = ((struct s_14000b810_32 *)(*(ptr_u *)local_78));
                v21 = local_7c;
            }
            if (v24->f0x40_64 == 0) {
                v25 = 4;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_7c = v21;
                    sub_1455db994();
                    v21 = local_7c;
                }
                v25 = ((uint64_t)((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5144) & 1) == 0) << 2) + 4;
            }
        }
        *(uint32_u *)local_70 = v22;
        *(uint32_u *)&local_70[4] = v23;
        *(uint8_t *)&local_70[8] = v18;
        *(uint32_u *)&local_70[12] = v21;
        *(ptr_u *)local_60 = local_70;
        *(ptr_u *)&local_60[8] = (void *)sub_1437f4790;
        *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_1402e5b80(v25, ((struct s_140007b80_0 *)(local_60)));
    continue_b29:
        v3 = (void *)a1->f0x78_64;
        v26 = v4 + 1;
        v27 = *(uint32_u *)(*(uint64_u *)(((char *)(v3)) + v5) + 44);
        v28 = v2 + 1 - (v26 < v27);
        v2 = v28;
        v4 = v26 >= v27 ? 0 : v26;
    } while (v2 < a1->f0x74_32);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140bdcd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/camera/camera_142038130.h"
#include "americas/src/sub_story/game/task/ai_142cfbd10.h"
#include "americas/src/sub_story/game/task/ai_142cfd740.h"
#include "americas/src/sub_story/game/system/system_143611120.h"
#include "americas/src/sub_story/game/system/system_143611140.h"
#include "americas/src/sub_story/game/system/system_143611160.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146477030::vf4()
{
    struct s_140bdcd60_33 *v1, *v6, *v8, *v11;
    struct s_140bdcd60_34 *v2;
    struct s_14532e230_0 *v3;
    uint32_t v4;
    struct s_140bdcd60_35 *v5;
    void *v7, *v9;
    struct s_140bdcd60_36 *v10;
    struct s_140bdcd60_39 *v12, *v13, *v14;
    uint64_t v15;
    uint8_t local_61[1];
    uint8_t local_60[32];

    sub_142038130(this);
    v1 = (struct s_140bdcd60_33 *)this->f0x10_64;
    v2 = (struct s_140bdcd60_34 *)sub_144db7a60(v1);
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v3 = (struct s_14532e230_0 *)sub_144f013e0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v1->f0x48_32;
    sub_145302b30(local_60, 1);
    v5 = (struct s_140bdcd60_35 *)sub_14532e230(v3);
    if (v5 == NULL) {
        sub_140133500(*(uint8_t *)local_60, *(uint8_t *)&local_60[1]);
    } else {
        sub_14054b480(((struct s_1401a3360_32 *)(((char *)((void *)v5)) + 4576)));
        sub_140133500(*(uint8_t *)local_60, *(uint8_t *)&local_60[1]);
        v6 = (struct s_140bdcd60_33 *)this->f0x10_64;
        *(ptr_u *)local_60 = local_61;
        *(ptr_u *)&local_60[8] = (void *)sub_143611120;
        *(ptr_u *)&local_60[16] = (void *)sub_140004380;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        v7 = (void *)VCALL(v6, 22)(v6, local_60, sub_140004380);
        if (v7 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0x648b44ee)   != 0) {
                sub_142cfbdf0(((struct s_1402112f0_0 *)(v5)), v4, v7);
            }
        }
        v8 = (struct s_140bdcd60_33 *)this->f0x10_64;
        v9 = (void *)v8->f0x18_64;
        *(ptr_u *)local_60 = local_61;
        *(ptr_u *)&local_60[8] = (void *)sub_143611140;
        *(ptr_u *)&local_60[16] = (void *)sub_140004380;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        v10 = (struct s_140bdcd60_36 *)VCALL(v8, 22)(v8, local_60);
        if (v10 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 0x99ddfeb7)   != 0) goto L_b11;
        }
        if (v9 != NULL) {
            *(ptr_u *)local_60 = local_61;
            *(ptr_u *)&local_60[8] = (void *)sub_143611140;
            *(ptr_u *)&local_60[16] = (void *)sub_140004380;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            v10 = (struct s_140bdcd60_36 *)VCALL(v9, 22)(v9, local_60);
            if (v10 == NULL) goto L_b15;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 0x99ddfeb7)   == 0) goto L_b15;
        L_b11:
            v5->f0x1278_32 = v10->f0x8_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            v5->f0x12e4_32 = v10->f0xc_32;
        }
    L_b15:
        v11 = (struct s_140bdcd60_33 *)this->f0x10_64;
        *(ptr_u *)local_60 = local_61;
        *(ptr_u *)&local_60[8] = (void *)sub_143611160;
        *(ptr_u *)&local_60[16] = (void *)sub_140004380;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        v12 = (struct s_140bdcd60_39 *)VCALL(v11, 22)(v11, local_60);
        if (v12 == NULL) {
            v13 = NULL;
        } else {
            v13 = ((uint8_t (*)(FD_ANYARGS))VCALL(v12, 1))(v12, 0xe6c0675f)   != 0 ? v12 : NULL;
        }
        if (v9 != NULL && v13 == NULL) {
            *(ptr_u *)local_60 = local_61;
            *(ptr_u *)&local_60[8] = (void *)sub_143611160;
            *(ptr_u *)&local_60[16] = (void *)sub_140004380;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            v14 = (struct s_140bdcd60_39 *)VCALL(v9, 22)(v9, local_60);
            if (v14 == NULL) {
                v13 = NULL;
            } else {
                v13 = ((uint8_t (*)(FD_ANYARGS))VCALL(v14, 1))(v14, 0xe6c0675f)   != 0 ? v14 : NULL;
            }
        }
        if (v13 == NULL) {
            v15 = 0;
        } else {
            v15 = (uint64_t)v13->f0x8_8 << 36;
        }
        v5->f0x12d8_64 = (v5->f0x12d8_64 & 0xffffffefffffffff) | v15;
        sub_142cfd740(((struct s_142cfd740_0 *)(v5)));
    }
    return;
}

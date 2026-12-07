#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e090e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/audio/audio_14115bb90.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/physics/physics_1416c61d0.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/system/system_145b34ae0.h"

void class_1465c8830::vf4()
{
    struct s_145e090e0_32 *v1;
    uint32_t v2, v7, v8;
    struct s_145305070_0 *v3;
    struct s_145e090e0_33 *v4;
    uint64_t v5, v16, v17;
    struct s_145e090e0_37 *v6;
    struct s_145e090e0_34 *v9;
    struct s_145e090e0_35 *v10;
    struct s_1420cad50_1 *v11;
    struct s_1420cad50_1 *v12;
    struct s_145e090e0_36 *v13;
    void *v14, *v15;
    uint8_t local_d8[16];
    uint8_t local_c8[20];
    uint8_t local_b0[16];
    uint8_t local_a0[20];
    uint8_t local_88[24];
    uint8_t local_60[24];

    v1 = (struct s_145e090e0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_145305070_0 *)sub_144e58940(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_145e090e0_33 *)sub_144dd7540(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = sub_1408e7f90(v1);
    if ((v4->f0x561_8 & 4) != 0) {
        v6 = (struct s_145e090e0_37 *)v4->f0x588_64;
        if (v6 == NULL) {
            return;
        }
        v4 = (struct s_145e090e0_33 *)sub_144dd7540(v6->f0x9c_32);
        if (v4 == NULL) {
            return;
        }
        v5 = sub_1408e7f90(v6);
    }
    v7 = v4->f0x5fc_32;
    if ((uint32_t)v5 == -1) {
        v5 = v4->f0x600_32;
    }
    if (v7 == -1) {
        v8 = v4->f0x5f8_32;
    } else {
        v8 = v7;
    }
    if ((int8_t)v4->f0x56c_8 < 0) {
        v5 = v7;
        v8 = v4->f0x5f8_32;
    }
    v9 = (struct s_145e090e0_34 *)sub_145305070(v3, (uint32_t)v5);
    v10 = (struct s_145e090e0_35 *)sub_145305070(v3, v8);
    if (v9 == NULL || v10 == NULL) {
        return;
    }
    *(ptr_u *)&local_b0[8] = local_a0;
    *(uint64_u *)local_b0 = 3;
    *(ptr_u *)&local_d8[8] = local_c8;
    *(uint64_u *)local_d8 = 3;
    *(uint32_u *)&local_a0[16] = 0;
    *(uint32_u *)&local_c8[16] = 0;
    if ((uint8_t)sub_14115bb90(((struct s_14115bab0_0 *)(local_b0)), v9->f0x1c_32) != 0) {
        if ((uint8_t)sub_14115bb90(((struct s_14115bab0_0 *)(local_d8)), v10->f0x1c_32) != 0) {
            sub_1416c6d80(((struct s_1416c6d80_0 *)(local_60)), v3, 0, ((uint64_t)(local_b0)));
            v11 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_60)));
            if (v11 != NULL) {
                sub_14065f580(((struct s_1401ef860_0 *)(this->f0x30_64)), ((void *)(&g_1465d21b0)), v11, 0);
            }
            sub_1416c6d80(((struct s_1416c6d80_0 *)(local_88)), v3, 0, ((uint64_t)(local_d8)));
            v12 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_88)));
            if (v12 != NULL) {
                sub_14065f580(((struct s_1401ef860_0 *)(this->f0x30_64)), ((void *)(&g_1465d21b4)), v12, 0);
            }
            v13 = (struct s_145e090e0_36 *)sub_14523f890(((void *)(this->f0x10_64)));
            sub_141317e70(((struct s_1401ef860_0 *)(this->f0x30_64)), ((struct class_14633aab0 *)(v13->f0x50_64)));
            v14 = *(ptr_u *)&local_88[16];
            if (v14 != NULL) {
                VCALL(v14, 0)(v14, 1);
            }
            v15 = *(ptr_u *)&local_60[16];
            if (v15 != NULL) {
                VCALL(v15, 0)(v15, 1);
            }
        }
    }
    *(uint32_u *)&local_d8[4] = 0;
    v16 = *(uint64_u *)&local_d8[8];
    if (((v16 == 0) | ((uint64_t)local_c8 == v16)) == 0) {
        sub_144d9c130(v16);
    }
    *(uint32_u *)&local_b0[4] = 0;
    v17 = *(uint64_u *)&local_b0[8];
    if (((v17 == 0) | ((uint64_t)local_a0 == v17)) == 0) {
        sub_144d9c130(v17);
    }
    return;
}

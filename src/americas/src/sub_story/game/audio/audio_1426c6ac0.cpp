#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426c6ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/control/control_14061ae20.h"
#include "americas/src/sub_story/game/peds/peds_1407f0910.h"
#include "americas/src/sub_story/game/control/control_1426b93c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"

int32_t class_1462717b0::vf8()
{
    uint32_t v1, v5, v6, v7, v10, v11;
    uint64_t v2, v8, v12;
    struct s_1426c6ac0_33 *v3;
    struct s_1426c6ac0_32 *v4;
    struct s_1426c6ac0_34 *v9;
    uint8_t v13;
    struct s_1426c6ac0_35 *v14;
    struct s_144f3ea40_0 *v15;
    struct s_1426c6ac0_36 *v16;
    struct s_144f3ea40_0 *v17;

    v1 = this->f0xf0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1426c6ac0_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = this->f0xf4_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    }
    v10 = v9->f0x30_32;
    v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    v12 = (((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
    if (v3 == NULL || v12 == 0) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    }
    v13 = *(uint8_t *)(v12 + 48);
    if (v3->f0x30_8 == 3) {
        v14 = (struct s_1426c6ac0_35 *)sub_144da10f0(v3->f0x9c_32);
        if (v14 != NULL) {
            v15 = (struct s_144f3ea40_0 *)v14->f0x650_64;
            if (sub_1407f0910(v15) != 0) {
                return 0;
            }
            if (sub_14061ae20(v15) != 0) {
                return 0;
            }
        }
    }
    if (v13 == 3) {
        v16 = (struct s_1426c6ac0_36 *)sub_144da10f0(*(uint32_u *)(v12 + 156));
        if (v16 != NULL) {
            v17 = (struct s_144f3ea40_0 *)v16->f0x650_64;
            if (sub_1407f0910(v17) != 0) {
                return 0;
            }
            if (sub_14061ae20(v17) != 0) {
                return 0;
            }
        }
    }
    return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
}

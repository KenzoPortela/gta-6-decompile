#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14094ef70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_14094f230.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/network/network_1425646e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144edcba0.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

void sub_14094ef70(struct s_14255cb80_0 *a1, struct s_14094ef70_1 *a2)
{
    struct s_14094ef70_32 *v1;
    struct s_14094ef70_33 *v2;
    uint8_t v3, v4;
    uint64_t v5, v7, v8, v10;
    void *v6, *v11, *v13;
    struct s_14094ef70_34 *v9;
    struct s_14094ef70_35 *v12;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[72];

    if ((uint8_t)sub_14094f230(a2) != 0) {
        return;
    }
    if ((uint8_t)sub_144e52860(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = (struct s_14094ef70_32 *)sub_1450718b0(a2, 1);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9b3e18;
    if ((uint8_t)sub_14014c9a0(v2->f0xe94_32, v2->f0xe98_64, 0x3f132d01) != 0) {
        if ((uint8_t)sub_14094f250(a2) == 0) {
            sub_14255cbe0(a1, a2);
            v3 = 1;
            v4 = 0;
            goto L_b10;
        }
        v5 = sub_1451cada0(a2->f0x9c_32);
        if (v5 != 0) {
            v6 = (void *)(v5 + 1600);
            sub_14255cc50(local_88, a2);
            sub_14255d6a0(v6, local_88, 2, 0, 0xffffffff, 0, 0, 4);
        }
    }
    sub_145224aa0(local_78, a2);
    v7 = sub_144dd7510(a2->f0x9c_32);
    if ((uint8_t)sub_144edcba0(a2) != 0) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_a0, v1->f0x2fbc_16, v1->f0x2fbe_8);
        v8 = sub_1407ccb90(local_a0);
    } else {
        v9 = (struct s_14094ef70_34 *)sub_140417e80(*(uint64_u *)&g_14a9b3e18, v7 == 0 ? (uint32_t)0x626b1b0d : 0x931bb493, local_78);
        if (v9 == NULL) {
            v4 = 0;
            v3 = 0;
            goto L_b10;
        }
        v8 = sub_14094f240(v9->f0x88_32);
    }
    if ((uint8_t)v8 != 0) {
        if ((uint8_t)sub_1425646e0(a2) != 0) {
            v4 = 0;
            v3 = 0;
        } else if ((uint8_t)sub_14094f250(a2) == 0) {
            sub_14255cb80(a1, a2);
            v4 = 1;
            v3 = 0;
        } else {
            v10 = sub_1451cada0(a2->f0x9c_32);
            if (v10 == 0) {
                v4 = 0;
                v3 = 0;
            } else {
                v11 = (void *)(v10 + 1600);
                sub_14255cc50(local_98, a2);
                sub_14255d6a0(v11, local_98, 1, 0, 0xffffffff, 0, 0, 4);
                v4 = 0;
                v3 = 0;
            }
        }
    } else {
        v4 = 0;
        v3 = 0;
    }
L_b10:
    v12 = (struct s_14094ef70_35 *)sub_1451cada0(a2->f0x9c_32);
    if (v12 == NULL) {
        return;
    }
    v13 = (void *)v12 + 1600;
    if ((v3 | v4) != 0) {
        if ((uint8_t)sub_1408726b0((__clobbered_rcx & 0xffffffffffffff00) | v12->f0x6d8_8) != 0) {
            sub_14255d8b0(v13);
        }
    } else if ((uint8_t)sub_14094f250(a2) == 0) {
        if ((uint8_t)sub_1408726b0((__clobbered_rcx & 0xffffffffffffff00) | v12->f0x6d8_8) != 0) {
            sub_14255d700(v13);
        }
    }
    return;
}

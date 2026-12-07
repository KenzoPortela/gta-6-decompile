#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f35dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/camera/camera_1400c00a0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/system/system_14146f3f0.h"
#include "americas/src/sub_story/game/scene/scene_1450ee3e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_145f35dc0(struct s_145f35dc0_0 *a1, struct s_145f35dc0_1 *a2)
{
    struct s_145f35dc0_1 *v1, *v2;
    struct s_145f35dc0_32 *v3;
    struct s_145f35dc0_33 *v4, *v5, *v11;
    struct s_145f35dc0_36 *v6;
    void *v7;
    struct s_1450f0720_1 *v8;
    struct s_145f35dc0_34 *v9;
    struct s_145f35dc0_35 *v10;
    struct s_145f35dc0_37 *v12;
    uint8_t local_60[24];
    uint8_t local_48[24];

    if ((a2->f0x1c_8 & 8) != 0) {
        v1 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x38_64 + 168) + 128);
    } else {
        v1 = a2;
    }
    v1->f0x1f_8 = v1->f0x1f_8 & 0xfd;
    v2 = (struct s_145f35dc0_1 *)VCALL(v1, 92)(v1);
    if (v2 != NULL) {
        if ((v2->f0x1c_8 & 8) != 0) {
            v1 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v2->f0x38_64 + 168) + 128);
        } else {
            v1 = v2;
        }
        a2 = v2;
    }
    sub_1450f0720(local_48, v1);
    v3 = *(ptr_u *)&local_48[8];
    v4 = *(ptr_u *)&local_48[16];
    if (v4 != NULL) {
        v5 = v4;
        for (;;) {
            v6 = (struct s_145f35dc0_36 *)v5->f0x98_64;
            if (v6 != NULL) {
                v7 = (void *)v6->f0x80_64;
                break;
            }
            v5 = (struct s_145f35dc0_33 *)v5->f0x88_64;
            if (v5 == NULL) {
                v7 = NULL;
                break;
            }
        }
    } else {
        v7 = NULL;
    }
    while (v3 != v7) {
        v3->f0x1f_8 = v3->f0x1f_8 & 0xfd;
        v8 = (struct s_1450f0720_1 *)VCALL(v3, 90)(v3);
        if (v8 != NULL) {
            sub_1450f0720(local_60, v8);
            v9 = *(ptr_u *)&local_60[8];
            v10 = *(ptr_u *)&local_60[16];
            while (v9 != NULL) {
                v9->f0x1f_8 = v9->f0x1f_8 & 0xfd;
                if (v10 == NULL) break;
                v10 = (struct s_145f35dc0_35 *)v10->f0xa0_64;
                if (v10 == NULL) break;
                v9 = (struct s_145f35dc0_34 *)v10->f0x80_64;
            }
            sub_140735f40(local_60);
        }
        if (v4 == NULL) {
            v3 = NULL;
            v4 = NULL;
        } else {
            v11 = (struct s_145f35dc0_33 *)v4->f0xa0_64;
            if (v11 == NULL) {
                v3 = NULL;
            } else {
                v3 = (struct s_145f35dc0_32 *)v11->f0x80_64;
                v4 = v11;
            }
        }
    }
    sub_140735f40(local_48);
    if (a1->f0x60_8 != 0) {
        v12 = (struct s_145f35dc0_37 *)v1->f0x20_64;
        if (v12 != NULL) {
            if ((uint8_t)sub_140233b20(a1->f0x38_64, v1) != 0 && (v12->f0x26e_8 & 2) != 0) {
                sub_140233c80(v12, __noarg, __noarg, __noarg);
            }
        }
    } else if ((uint8_t)sub_1450efd40(a2) != 0) {
        if ((uint8_t)sub_140233b20(a1->f0x38_64, v1) != 0 && *(uint8_t *)&g_14a95dea8 == 1) {
            sub_1450f12d0(v1);
        }
    }
    return;
}

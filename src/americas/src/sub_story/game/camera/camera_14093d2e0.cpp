#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14093d2e0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/camera/camera_14093d500.h"
#include "americas/src/sub_story/game/camera/camera_143c7ff70.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/camera/camera_14597e660.h"

void sub_14093d2e0(struct s_14093d2e0_0 *a1)
{
    void *v1, *v5, *v11;
    struct s_14093d2e0_36 *v2;
    uint64_t v3, v7;
    struct s_14093d2e0_32 *v4, *v13;
    struct s_14093d2e0_37 *v6;
    bool v8;
    int8_t v9;
    struct s_14093d2e0_33 *v10;
    struct s_144d9e2f0_0 *v12;
    struct s_144d9e2f0_0 *v14;

    if ((a1->f0xa4_8 & 2) == 0) {
        return;
    }
    if (a1->f0x9e_8 == 0) {
        if (a1->f0x68_64 != 0) {
            v1 = ((char *)((void *)a1)) + 96;
            v2 = (struct s_14093d2e0_36 *)sub_144f12500(*(uint32_u *)(a1->f0x38_64 + 156));
            if (v2 != NULL) {
                v3 = sub_144eda750(((struct s_140004b40_0 *)(v2->f0x1b0_64)), 3);
                if (v3 == a1->f0x68_64) {
                    ((struct class_14651e490 *)((struct class_14651e490 *)v2))->vf36(0, (__clobbered_r8 & 0xffffffffffffff00) | 255);
                }
            }
            sub_144fdb1c0(((struct s_140c8d450_0 *)(v1)), 0);
        }
    }
    v4 = (struct s_14093d2e0_32 *)a1->f0x58_64;
    if (v4 == NULL) {
        a1->f0x9e_8 = 0;
    }
    if (a1->f0x9f_8 == 0) {
        if (a1->f0x78_64 != 0) {
            v5 = ((char *)((void *)a1)) + 112;
            v6 = (struct s_14093d2e0_37 *)sub_144f12500(*(uint32_u *)(a1->f0x38_64 + 156));
            if (v6 != NULL) {
                v7 = sub_144eda750(((struct s_140004b40_0 *)(v6->f0x1b0_64)), 3);
                if (v7 == a1->f0x78_64) {
                    ((struct class_14651e490 *)((struct class_14651e490 *)v6))->vf36(0, (__clobbered_r8 & 0xffffffffffffff00) | 255);
                }
            }
            sub_144fdb1c0(((struct s_140c8d450_0 *)(v5)), 0);
            v4 = (struct s_14093d2e0_32 *)a1->f0x58_64;
        }
    }
    v8 = v4 == NULL;
    if (v8) {
        a1->f0x9f_8 = 0;
    }
    v9 = a1->f0xa4_8;
    if ((v9 & 1) == 0) {
        return;
    }
    if (((v9 < 0) & (v4 != NULL)) != 0) {
        sub_14093d500(a1); return;
    }
    v10 = (struct s_14093d2e0_33 *)a1->f0x50_64;
    if (v10 == NULL) {
        sub_14093d500(a1); return;
    }
    if (v10->f0x8_64 == 0) {
        sub_14093d500(a1); return;
    }
    v11 = *(ptr_u *)(v10->f0x1d0_64 + 8);
    if (a1->f0x9c_8 == 1) {
        if (v8) {
            v12 = (struct s_144d9e2f0_0 *)sub_145146ef0(v11, 0xf6c5bd63, 0, 1);
        } else {
            v12 = (struct s_144d9e2f0_0 *)sub_140380580(((struct class_14633aab0 *)(v4->f0x50_64)), 0xf6c5bd63);
        }
        if (v12 != NULL) {
            a1->f0x9e_8 = (uint8_t)sub_143c7ff70(a1, 0, v12);
        }
    }
    if (a1->f0x9d_8 != 1) {
        sub_14093d500(a1); return;
    }
    v13 = (struct s_14093d2e0_32 *)a1->f0x58_64;
    if (v13 == NULL) {
        v14 = (struct s_144d9e2f0_0 *)sub_145146ef0(v11, 0x1216b0d8, 0, 1);
    } else {
        v14 = (struct s_144d9e2f0_0 *)sub_140380580(((struct class_14633aab0 *)(v13->f0x50_64)), 0x1216b0d8);
    }
    if (v14 != NULL) {
        a1->f0x9f_8 = (uint8_t)sub_143c7ff70(a1, 1, v14);
    }
    sub_14093d500(a1); return;
}

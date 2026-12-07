#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416ce460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/physics/physics_140d01d00.h"
#include "americas/src/sub_story/game/physics/physics_141fee1f0.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/physics/physics_1440c7860.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"

int32_t class_1464a6520::vf174(struct s_1400016d0_33 *a2, struct s_140102410_32 *a3, uint8_t a4)
{
    uint32_t v1, v3, v4, v7, v8;
    uint64_t v2, v5;
    struct s_1416ce460_32 *v6;
    struct s_1416ce570_1 *v9;
    uint8_t local_168[32];
    uint8_t local_148[8];

    *(uint64_u *)local_148 = 64;
    this->vt->vf179(this, local_148);
    v1 = *(uint32_u *)&local_148[4];
    if (v1 == 0) {
        return sub_1416ce570(this, a2, a3, a4);
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = *(uint32_u *)(local_168 + (v2 << 2) + 40);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 != NULL) {
                v7 = v6->f0x30_32;
                v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                if ((((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) != 0) {
                    v9 = NULL;
                } else {
                    v9 = (struct s_1416ce570_1 *)((uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64);
                }
                if ((((void *)v9 == a2) | (v9 == NULL)) == 0) {
                    sub_1416ce570(this, v9, a3, a4);
                    v3 = *(uint32_u *)&local_148[4];
                }
            }
        }
        v2 = v2 + 1;
        if (v2 >= v3) break;
    }
    return sub_1416ce570(this, a2, a3, a4);
}

int32_t sub_1416ce570(struct class_1464a6520 *a1, struct s_1416ce570_1 *a2, struct s_1416ce570_2 *a3, uint8_t a4)
{
    uint64_t rbp;
    uint32_t v1, v2, v3, v5;
    struct s_1416ce570_32 *v4;
    uint64_t v6, v8;
    struct s_1416ce570_33 *v7;
    void *v9;
    struct s_140b079a0_0 *v10;
    uint8_t local_60[10];
    uint8_t local_50[32];

    v1 = (rbp & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v1;
    }
    if ((uint8_t)sub_141fee1f0(a2, a3) == 0) {
        return v1;
    }
    a1->f0xbc0_8 = a1->f0xbc0_8 | 2;
    v2 = a2->f0x9c_32;
    v3 = a3->f0x88_32 & 0x10;
    v4 = (struct s_1416ce570_32 *)sub_1450da490(v2);
    v5 = v3 >> 4;
    if (v4 != NULL) {
        v6 = sub_140d01d30(v4->f0x10_32, v4->f0x1050_64);
        *(ptr_u *)local_60 = a2;
        *(uint8_t *)&local_60[8] = (uint8_t)(v3 >> 4);
        *(ptr_u *)local_50 = local_60;
        *(uint8_t *)&local_60[9] = a4;
        *(ptr_u *)&local_50[8] = (void *)sub_1436e02c0;
        *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
        return v6;
    }
    if ((uint8_t)sub_1451a3890(v2) == 0) {
        v7 = (struct s_1416ce570_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 33, 0, 1, 5);
        if (v7 == NULL) {
            v1 = 0;
            return v1;
        }
        v8 = v7->f0x70_64;
        v9 = (void *)(((uint64_t)v7 + 31) & 0xfffffffffffffff0);
        if (v8 != 0) {
            ((fn_t)v8)(v9);
        }
        if (v9 != NULL) {
            *(uint16_u *)v9 = ((uint32_t)a4 << 8) | v5;
            *(ptr_u *)(((char *)(v9)) + 8) = a2;
        }
        v7->f0x60_64 = (uint64_t)sub_1436e0310;
        v7->f0x68_64 = (uint64_t)sub_1408d04c0;
        v7->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v10 = (struct s_140b079a0_0 *)sub_1450da490(v2);
        sub_1440c7860(v10, v5);
        if (a4 != 0) {
            sub_140b079a0(v10);
        }
    }
    v1 = 0;
    return v1;
}

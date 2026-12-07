#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee66a0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_140f66a80.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbbf50.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_14525c1a0.h"
#include "americas/src/sub_story/game/physics/physics_14525c1e0.h"

void sub_140ee66a0(struct s_140ee66b0_1 *a1)
{
    sub_140ee66b0(((struct s_140ee66b0_0 *)(*(uint64_u *)&g_148d7aad0)), a1); return;
}

void sub_140ee66b0(struct s_140ee66b0_0 *a1, struct s_140ee66b0_1 *a2)
{
    struct s_140ee66b0_32 *v1;
    struct s_140ee66b0_33 *v2;
    struct s_140ee66b0_34 *v3;
    struct s_140ee66b0_35 *v4;
    struct s_140ee66b0_36 *v5;
    struct s_140ee66b0_37 *v6;
    struct s_140ee66b0_38 *v7;
    struct s_140ee66b0_39 *v8;
    struct s_140ee66b0_40 *v9;
    struct s_140ee66b0_41 *v10;
    struct s_140ee66b0_42 *v11;
    struct s_140ee66b0_43 *v12;
    struct s_140ee66b0_50 *v13;
    struct s_140ee66b0_44 *v14;
    struct s_140ee66b0_51 *v15;
    struct s_140ee66b0_45 *v16;
    struct s_140ee66b0_52 *v17;
    struct s_140ee66b0_46 *v18;
    struct s_140ee66b0_47 *v19;
    struct s_140ee66b0_48 *v20;
    struct s_140ee66b0_49 *v21;
    uint8_t local_20[6];

    v1 = (struct s_140ee66b0_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = (struct s_140ee66b0_33 *)v1->f0x8_64;
        if ((uint16_t)((uint32_t)v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v1->f0x16_16;
            *(uint32_u *)local_20 = v1->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v2, ((struct s_140037f30_1 *)(local_20)), 261);
        }
    }
    v3 = (struct s_140ee66b0_34 *)a1->f0x40_64;
    if (v3 != NULL) {
        v4 = (struct s_140ee66b0_35 *)v3->f0x8_64;
        if ((uint16_t)((uint32_t)v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v3->f0x16_16;
            *(uint32_u *)local_20 = v3->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v4, ((struct s_140037f30_1 *)(local_20)), 261);
        }
    }
    v5 = (struct s_140ee66b0_36 *)sub_14525c1a0();
    if (v5 != NULL) {
        v6 = (struct s_140ee66b0_37 *)v5->f0x8_64;
        if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v5->f0x16_16;
            *(uint32_u *)local_20 = v5->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v6, ((struct s_140037f30_1 *)(local_20)), 261);
        }
    }
    v7 = ((struct class_1463def08 *)(*(ptr_u *)&g_148fdc570));
    if (v7->f0x248_64 == 0) {
        return;
    }
    if (v7->f0x8_32 == 0) {
        return;
    }
    v8 = (struct s_140ee66b0_39 *)((struct class_1463def08 *)(v7))->sub_140f67a40();
    if (v8 != NULL) {
        v9 = (struct s_140ee66b0_40 *)v8->f0x8_64;
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v8->f0x16_16;
            *(uint32_u *)local_20 = v8->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v9, ((struct s_140037f30_1 *)(local_20)), 261);
            v7 = ((struct class_1463def08 *)(*(ptr_u *)&g_148fdc570));
        }
    }
    v10 = (struct s_140ee66b0_41 *)v7->f0x2e0_64;
    if (v10 != NULL) {
        v11 = (struct s_140ee66b0_42 *)v10->f0x8_64;
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v10->f0x16_16;
            *(uint32_u *)local_20 = v10->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v11, ((struct s_140037f30_1 *)(local_20)), 261);
            v7 = ((struct class_1463def08 *)(*(ptr_u *)&g_148fdc570));
        }
    }
    v12 = (struct s_140ee66b0_43 *)v7->f0x270_64;
    if (v12 != NULL) {
        v13 = (struct s_140ee66b0_50 *)v12->f0x8_64;
        if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v12->f0x16_16;
            *(uint32_u *)local_20 = v12->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v13, ((struct s_140037f30_1 *)(local_20)), 261);
            v7 = ((struct class_1463def08 *)(*(ptr_u *)&g_148fdc570));
        }
    }
    v14 = (struct s_140ee66b0_44 *)v7->f0x290_64;
    if (v14 != NULL) {
        v15 = (struct s_140ee66b0_51 *)v14->f0x8_64;
        if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v14->f0x16_16;
            *(uint32_u *)local_20 = v14->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v15, ((struct s_140037f30_1 *)(local_20)), 261);
            v7 = ((struct class_1463def08 *)(*(ptr_u *)&g_148fdc570));
        }
    }
    v16 = (struct s_140ee66b0_45 *)((struct class_1463def08 *)(v7))->sub_140ee6a20();
    if (v16 != NULL) {
        v17 = (struct s_140ee66b0_52 *)v16->f0x8_64;
        if ((uint16_t)((uint32_t)v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v16->f0x16_16;
            *(uint32_u *)local_20 = v16->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v17, ((struct s_140037f30_1 *)(local_20)), 261);
        }
    }
    v18 = (struct s_140ee66b0_46 *)a1->f0x28_64;
    if (v18 != NULL) {
        v19 = (struct s_140ee66b0_47 *)v18->f0x8_64;
        if ((uint16_t)((uint32_t)v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v18->f0x16_16;
            *(uint32_u *)local_20 = v18->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v19, ((struct s_140037f30_1 *)(local_20)), 261);
        }
    }
    if ((uint8_t)sub_144dbcd50() != 0) {
        v20 = (struct s_140ee66b0_48 *)sub_14525c1e0();
        if (v20 != NULL) {
            v21 = (struct s_140ee66b0_49 *)v20->f0x8_64;
            if ((uint16_t)(v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_20[4] = v20->f0x1c_16;
                *(uint32_u *)local_20 = v20->f0x18_32;
                a2->f0x121a4_8 = 1;
                sub_144dbce00(a2, 0, v21, ((struct s_140037f30_1 *)(local_20)), 257);
            }
        }
    }
    return;
}

void *class_1463def08::sub_140ee6a20()
{
    return *(ptr_u *)(((char *)((void *)this)) + ((int64_t)*(int32_u *)&g_14a210d14 << 3) + 696);
}

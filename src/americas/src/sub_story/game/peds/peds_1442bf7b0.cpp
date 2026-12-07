#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442bf7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/physics/physics_1416d5420.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba5b90.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba5db0.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba6050.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440f0de0.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void class_1465d7f90__vf1(uint64_t a1, struct s_1442bf7b0_1 *a2)
{
    struct s_1442bf7b0_32 *v1;
    struct s_1442bf7b0_33 *v2;
    struct s_1442bf7b0_34 *v3;
    struct s_1442bf7b0_36 *v4;
    uint32_t v5, v11, v18, v19, v23, v24, v25, v26, v27;
    void *v6, *v12;
    uint64_t v7, v8, v13, v14, v21, v28;
    struct s_1442bf7b0_37 *v9;
    struct s_1442bf7b0_35 *v10;
    struct s_1442bf7b0_38 *v15;
    struct s_1442bf7b0_39 *v16;
    bool v17;
    uint8_t v20;
    struct s_1442bf7b0_40 *v22;
    struct class_14665a300 *v29;
    struct s_141ba5b90_0 *v30;
    struct class_14665a300 *v31;
    uint32_t local_fc;
    uint8_t local_f8[176];

    v1 = (struct s_1442bf7b0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    v2 = (struct s_1442bf7b0_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1442bf7b0_34 *)v2->f0x18_64;
    if (v3 != NULL) {
        v4 = (struct s_1442bf7b0_36 *)v3->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b10;
            v6 = (void *)v4->f0x10_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = ((struct s_1442bf7b0_37 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                if (v9 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0xc5a55dbb)   != 0) goto break_b20;
                }
                v8 = v8 + 8;
            } while (v7 != v8);
        continue_b10:
            v4 = (struct s_1442bf7b0_36 *)v4->f0x28_64;
            if (v4 == NULL) {
                return;
            }
        }
    } else {
        v10 = (struct s_1442bf7b0_35 *)v2->f0x10_64;
        if (v10 == NULL) {
            return;
        }
        v4 = (struct s_1442bf7b0_36 *)v10->f0x20_64;
        for (;;) {
            v11 = v4->f0xc_32;
            if (v11 == 0) goto continue_b18;
            v12 = (void *)v4->f0x10_64;
            v13 = (uint64_t)v11 << 3;
            v14 = 0;
            do {
                v9 = ((struct s_1442bf7b0_37 *)(*(ptr_u *)(((char *)(v12)) + v14)));
                if (v9 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0xc5a55dbb)   != 0) goto break_b20;
                }
                v14 = v14 + 8;
            } while (v13 != v14);
        continue_b18:
            v4 = (struct s_1442bf7b0_36 *)v4->f0x28_64;
            if (v4 == NULL) {
                return;
            }
        }
    }
break_b20:
    if (v1 == NULL) {
        return;
    }
    v15 = (struct s_1442bf7b0_38 *)v9->f0x38_64;
    v16 = (struct s_1442bf7b0_39 *)v9->f0x40_64;
    v17 = v16 == NULL;
    if (!v17) {
        v18 = atomic_add32((uint64_t)&v16->f0x8_32, 1);
    }
    v19 = v15->f0x328_32;
    v20 = 1;
    v21 = (uint64_t)v19 & 0x1ffff;
    if (v21 != 0x1ffff) {
        v22 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
        if (v22 != NULL) {
            v23 = v22->f0x30_32;
            v24 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
            v25 = (v24 & v23) ^ v23;
            v21 = v25;
            v20 = (v22->f0x0_64 == 0) | ((((v19 >> 22) ^ ((v24 >> 17) & 0x3ff)) | v25) != 0);
        }
    }
    if (!v17) {
        v26 = atomic_add32((uint64_t)&v16->f0x8_32, 0xffffffff);
        if (v26 == 1) {
            VCALL(v16, 1)(v16, v21);
            v27 = atomic_add32((uint64_t)&v16->f0xc_32, 0xffffffff);
            if (v27 == 1) {
                VCALL(v16, 2)(v16);
            }
        }
    }
    if (v20 != 0 || (v1->f0x31_8 & 2) != 0) {
        return;
    }
    v28 = ((uint64_t)(sub_1450f21c0(v1->f0x9c_32)));
    if (v28 != 0) {
        sub_1416d5420(((void *)(v28)), 1, 1, 0);
        v29 = (struct class_14665a300 *)sub_1446310d0(300, 0xffffffff, -1.0f, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_f8))->ctor();
        *(ptr_u *)local_f8 = (void *)&g_146714550;
        *(uint32_u *)&local_f8[16] = 344;
        *(uint16_u *)&local_f8[160] = 0;
        *(ptr_u *)&local_f8[168] = v29;
        v30 = (struct s_141ba5b90_0 *)sub_144f59270(((void *)(v28)));
        sub_14154c5a0(&local_fc);
        sub_142d8d1d0(v30, local_fc, local_f8);
        sub_14154c5a0(&local_fc);
        sub_142d8e280(v30, local_fc, 0.1f);
        sub_14154c5a0(&local_fc);
        sub_141ba5b90(v30, local_fc, -1.0f);
        sub_14154c5a0(&local_fc);
        sub_141ba6050(v30, local_fc, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v30, local_fc, 0x3ec3bb37, 0);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v30, local_fc, 0xafce3373, 0);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v30, local_fc, 0xa49bbd43, 0);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v30, local_fc, 0xb35aba83, 0);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v30, local_fc, 0x52ea8fa, 0);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v30, local_fc, 0xb409b89d, 0);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v30, local_fc, 0x3363e579, 0);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v30, local_fc, 0x295d8f8, 0);
        v31 = ((struct class_14665a300 *)(*(ptr_u *)&local_f8[168]));
        if (v31 != NULL) {
            v31->vt->vf0(v31, 1);
        }
        ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
    }
    return;
}

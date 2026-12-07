#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442c1480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/physics/physics_1416d5420.h"
#include "americas/src/sub_story/game/weapons/weapons_1418f00b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba5b90.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba5db0.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba6050.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf2330.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void class_1465d7b90__vf1(uint64_t a1, struct s_1442c1480_1 *a2)
{
    struct s_1442c1480_32 *v1;
    struct s_1442c1480_33 *v2;
    struct s_1442c1480_36 *v3;
    struct s_1442c1480_34 *v4;
    struct s_1442c1480_37 *v5;
    struct s_1442c1480_38 *v6;
    uint32_t v7, v12, v16;
    void *v8, *v13;
    uint64_t v9, v10, v14, v15, v17, v20;
    struct s_1442c1480_35 *v11;
    struct class_14665a300 *v18;
    struct s_1418f00b0_0 *v19;
    struct class_14665a300 *v21;
    uint32_t local_fc;
    uint8_t local_f8[176];

    v1 = (struct s_1442c1480_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    v2 = (struct s_1442c1480_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = (struct s_1442c1480_34 *)v2->f0x18_64;
        if (v4 == NULL) {
            v5 = (struct s_1442c1480_37 *)v2->f0x10_64;
            if (v5 == NULL) {
                v3 = NULL;
            } else {
                v6 = (struct s_1442c1480_38 *)v5->f0x20_64;
                for (;;) {
                    v7 = v6->f0xc_32;
                    if (v7 != 0) {
                        v8 = (void *)v6->f0x10_64;
                        v9 = (uint64_t)v7 << 3;
                        v10 = 0;
                        do {
                            v3 = ((struct s_14003b570_1 *)(*(ptr_u *)(((char *)(v8)) + v10)));
                            if (v3 != NULL) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0x29432610)   != 0) goto break_b20;
                            }
                            v10 = v10 + 8;
                        } while (v9 != v10);
                    }
                    v6 = (struct s_1442c1480_38 *)v6->f0x28_64;
                    if (v6 == NULL) {
                        v3 = NULL;
                        break;
                    }
                }
            }
        } else {
            v11 = (struct s_1442c1480_35 *)v4->f0x20_64;
            for (;;) {
                v12 = v11->f0xc_32;
                if (v12 != 0) {
                    v13 = (void *)v11->f0x10_64;
                    v14 = (uint64_t)v12 << 3;
                    v15 = 0;
                    do {
                        v3 = ((struct s_14003b570_1 *)(*(ptr_u *)(((char *)(v13)) + v15)));
                        if (v3 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0x29432610)   != 0) goto break_b20;
                        }
                        v15 = v15 + 8;
                    } while (v14 != v15);
                }
                v11 = (struct s_1442c1480_35 *)v11->f0x28_64;
                if (v11 == NULL) {
                    v3 = NULL;
                    break;
                }
            }
        }
    }
break_b20:
    if (v1 == NULL) {
        return;
    }
    v16 = v1->f0x9c_32;
    if (((v3 == NULL) | (uint8_t)sub_144da28f0(v16)) != 0) {
        return;
    }
    v17 = ((uint64_t)(sub_1450f21c0(v16)));
    if (v17 != 0) {
        sub_1416d5420(((void *)(v17)), 1, 1, 0);
        v18 = (struct class_14665a300 *)sub_1446310d0(300, 0xffffffff, -1.0f, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_f8))->ctor();
        *(ptr_u *)local_f8 = (void *)&g_146714550;
        *(uint32_u *)&local_f8[16] = 344;
        *(uint16_u *)&local_f8[160] = 0;
        *(ptr_u *)&local_f8[168] = v18;
        v19 = (struct s_1418f00b0_0 *)sub_144f59270(((void *)(v17)));
        sub_14154c5a0(&local_fc);
        sub_142d8d1d0(v19, local_fc, local_f8);
        sub_14154c5a0(&local_fc);
        sub_142d8e280(v19, local_fc, 0.1f);
        sub_14154c5a0(&local_fc);
        sub_141ba5b90(v19, local_fc, -1.0f);
        sub_14154c5a0(&local_fc);
        sub_141ba6050(v19, local_fc, 0);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x8babe5a3, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0xf7b787d4, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x34c53e77, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x6ffc153c, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0xfb61fbb5, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0xb13045dc, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x229f14a7, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0xe4a4ee7, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x7562ddb9, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x7a213f00, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x216b0232, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x5f057d66, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x4f97de8b, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x7a873469, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x69149184, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x8d1bd996, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x72e8a530, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0xa9e99331, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x9eab7cb5, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0xd7776e4c, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x8133de19, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x6686685c, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x9e0fb7af, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x41e5d6a1, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0xe07293b0, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0xf242374f, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x2b3fa955, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0xfa0cc6e4, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0xa54d1d66, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0xa78f21ea, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0xc0e8d49d, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0xd425fb17, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x6af5a8b4, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x752b9ec0, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x82fa3a5d, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x1b78eb5c, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0xf13f96ea, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0xbc132c92, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x9d64817, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x624e790a, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x384524f8, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0xfea931bd, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x54edde49, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x696d084b, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0xd0e5d73f, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x15eee150, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0xebb18cd6, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0xc452be19, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x7df4531, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x2f761462, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x3db3b0dd, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0xfcca2f07, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v19, local_fc, 0x4b174ba4, 1);
        sub_14154c5a0(&local_fc);
        sub_142d8e4d0(v19, local_fc);
        sub_14154c5a0(&local_fc);
        sub_1418f00b0(v19, local_fc);
        v20 = sub_142bf2330(v3->f0x20_32);
        sub_14154c5a0(&local_fc);
        sub_142d8dee0(v19, local_fc, ((void *)(v20)));
        sub_14154c5a0(&local_fc);
        sub_142d8db70(v19, local_fc);
        v21 = ((struct class_14665a300 *)(*(ptr_u *)&local_f8[168]));
        if (v21 != NULL) {
            v21->vt->vf0(v21, 1);
        }
        ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
    }
    return;
}

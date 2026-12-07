#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fc10d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450e52f0.h"
#include "americas/src/sub_story/game/audio/audio_14513b880.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"

uint64_t class_14631d910::vf23(struct s_141fc10d0_1 *a2)
{
    struct s_141fc10d0_32 *v1;
    uint32_t v2, v3, v7, v8, v10, v13, v14, v15, v18, v19, v20, v21, v22, v23;
    uint64_t v4, v5;
    struct s_141fc10d0_33 *v6;
    uint8_t v9, v16;
    struct s_141fc10d0_35 *v11;
    struct s_141fc10d0_36 *v12;
    struct s_141fc10d0_34 *v17;

    a2->f0x94_32 = 0;
    v1 = (struct s_141fc10d0_32 *)sub_145213ad0(((struct s_1400016d0_33 *)(this->f0x40_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a2->f0x19b_8 != 0) {
        v2 = 1;
        a2->f0x94_32 = v2;
    } else {
        v3 = a2->f0x38_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            v5 = 0;
        } else {
            v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v7 = v6->f0x30_32;
                v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
                v5 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0;
            }
        }
        v9 = (a2->f0x10a_8 != 0) & (v5 == *(uint64_u *)&g_14ab56e38);
        if ((uint8_t)sub_140fbd450(a2->f0x60_32, 3) == 0) {
            if ((uint8_t)sub_1400825f0(v1) != 0) {
                v10 = v1->f0x9c_32;
                v11 = (struct s_141fc10d0_35 *)sub_144fa1860(v10);
                v12 = (struct s_141fc10d0_36 *)sub_144ef6310(v10);
                if (v9 != 0) {
                    v13 = 1;
                    a2->f0x94_32 = v13;
                    goto L_b12;
                }
                if (v12 != NULL) {
                    if ((uint8_t)sub_14513b880(v12->f0x14_32, v12->f0x30_8) != 0) {
                        v14 = 1;
                        a2->f0x94_32 = v14;
                        goto L_b12;
                    }
                }
                if (v11 == NULL) goto L_b12;
                if ((v11->f0xe58_8 & 0x40) != 0) {
                    v15 = 1;
                    a2->f0x94_32 = v15;
                    goto L_b12;
                }
                goto L_b12;
            }
        }
        if (v9 != 0) {
            v16 = v1->f0x30_8;
            v17 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
            v18 = (uint32_t)(((uint64_t)v1 - v17->f0x0_64) / v17->f0x8_32) << 2;
            if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v16 << 4)) + ((uint64_t)(v18 >> 5) << 2)) >> (v18 & 0x1f)) & 1) {
                v19 = 1;
                a2->f0x94_32 = v19;
                goto L_b12;
            }
        }
        v20 = v1->f0x9c_32;
        if ((uint8_t)sub_144e725b0(v20) != 0) {
            v21 = a2->f0x94_32;
            v22 = v21 + (v21 == 0);
            a2->f0x94_32 = v22;
        } else if ((uint8_t)sub_144da28f0(v20) != 0) {
            v23 = 1;
            a2->f0x94_32 = v23;
        }
    }
L_b12:
    v1 = (struct s_141fc10d0_32 *)sub_1450e52f0(((struct s_14098f600_0 *)(*(uint64_u *)&g_14ab739c0)), v1, 0, 0);
    if ((uint8_t)(uint64_t)v1 != 0) {
        a2->f0x94_32 = 1;
    }
    return (uint64_t)v1;
}

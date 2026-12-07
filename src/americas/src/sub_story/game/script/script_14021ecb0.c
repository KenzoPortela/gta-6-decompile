#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14021ecb0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/audio/audio_14205ca50.h"
#include "americas/src/sub_story/game/peds/peds_14380c700.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/physics/physics_145317fc0.h"

void sub_14021ecb0(struct s_14021ecb0_0 *a1)
{
    uint64_t v1, v4, v5;
    struct s_14021ecb0_32 *v2, *v9;
    uint32_t v3, v6, v7, v8;
    uint8_t v10;
    float v11;
    struct s_14021ecb0_34 *v12;
    uint64_t local_38;
    uint8_t local_30[24];

    if ((uint8_t)sub_1405d5350(a1->f0x8_64, 1, (uint8_t)((a1->f0x58_32 & 0x40) >> 6)) != 0) {
        v1 = sub_145317fc0(a1, (*(uint8_t *)(a1->f0x8_64 + 24) & 2) >> 1);
        a1->f0x58_32 = ((uint32_t)(uint8_t)v1 << 17) | (a1->f0x58_32 & 0xfffdffff);
    }
    v2 = (struct s_14021ecb0_32 *)a1->f0x8_64;
    if (v2->f0x2c_32 == 2) {
        if ((v2->f0x18_8 & 3) == 0) {
            if ((a1->f0x58_32 & 0x60000) == 0) {
                v3 = a1->f0x1c_32;
                if (v3 == 2) {
                    if ((uint8_t)sub_14205ca50(v2->f0x30_32, a1->f0x10_64) == 0) goto L_b11;
                    *(ptr_u *)local_30 = &local_38;
                    local_38 = (uint64_t)a1;
                    *(ptr_u *)&local_30[8] = (void *)sub_14380c700;
                    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
                    v4 = (uint64_t)sub_140004380;
                    v5 = (uint64_t)local_30;
                } else {
                    if (v3 != 1) goto L_b11;
                    *(ptr_u *)local_30 = &local_38;
                    local_38 = (uint64_t)a1;
                    *(ptr_u *)&local_30[8] = (void *)sub_14380c700;
                    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
                    v4 = (uint64_t)sub_140004380;
                    v5 = (uint64_t)local_30;
                }
                *(uint64_u *)(v5 + 24) = v4;
                sub_1402e5b80(4, v5);
            }
        }
    }
L_b11:
    v6 = a1->f0x58_32;
    if ((v6 & 0x401000) != 4096) {
        v7 = v6;
    } else if ((*(uint8_t *)(a1->f0x8_64 + 24) & 4) != 0) {
        v7 = v6;
    } else {
        v8 = v6 & 0xffbfefff;
        a1->f0x58_32 = v8;
        v7 = v8;
    }
    if ((v7 >> 9) & 1) {
        return;
    }
    if (!((v7 >> 18) & 1)) {
        v9 = (struct s_14021ecb0_32 *)a1->f0x8_64;
        v10 = v9->f0x18_8;
        if ((v10 & 1) == 0) {
            if ((v10 & 2) != 0 && !((v7 >> 22) & 1) && (v10 & 4) == 0) {
                return;
            }
            v11 = v9->f0x8_f32;
            if (0.0f > v11) {
                return;
            }
            if (0.01f > f32_min_x86(1.0f, v11)) {
                return;
            }
        }
    }
    v12 = (struct s_14021ecb0_34 *)sub_144f1bf10(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v12 != NULL) {
        v12->f0x553_8 = 1;
    }
    a1->f0x58_32 = v7 | 0x200;
    return;
}

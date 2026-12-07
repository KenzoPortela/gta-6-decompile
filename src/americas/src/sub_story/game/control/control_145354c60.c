#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145354c60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/physics/physics_1406539d0.h"
#include "americas/src/sub_story/game/physics/physics_140653b00.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/animation/animation_142ba6890.h"
#include "americas/src/sub_story/game/animation/animation_142ba6940.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"

void sub_145354c60(struct class_14633bd60 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3, v5, v12, v13;
    struct s_145354c60_33 *v4;
    uint8_t v6, v17;
    int8_t v7, v16, v18;
    uint64_t v8, v9, v11, v14, v19;
    void *v10;
    struct s_145354c60_35 *v15;
    uint8_t local_a5;
    uint32_t local_a4;
    uint8_t local_a0[24];
    uint64_t local_88;
    uint8_t local_80[32];
    uint8_t local_60[32];

    local_a5 = a2;
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    local_88 = *(uint64_u *)(sub_144db7870(a1->f0x8_64) + 208);
    v2 = a1->f0x2c_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (struct s_145354c60_33 *)a1->f0x30_64;
        v5 = v2;
        do {
            if (v4->f0x7_8 == 1) {
                v6 = local_a5;
                local_a4 = v4->f0x0_32;
                if (v6 == 255) {
                    *(ptr_u *)local_a0 = &local_a4;
                    *(ptr_u *)&local_a0[8] = &local_88;
                    *(ptr_u *)local_60 = local_a0;
                    *(ptr_u *)&local_60[8] = (void *)sub_142ba6890;
                    *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                    sub_140653b00(a1, local_60);
                } else {
                    *(ptr_u *)local_a0 = &local_a4;
                    *(ptr_u *)&local_a0[8] = &local_a5;
                    *(ptr_u *)local_80 = local_a0;
                    *(ptr_u *)&local_80[8] = (void *)sub_142ba6940;
                    *(ptr_u *)&local_80[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_a0[16] = &local_88;
                    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                    sub_140653b00(a1, local_80);
                    v7 = local_a5;
                    v8 = (uint64_t)v4 + ((uint32_t)v7 >> 3) + 6;
                    *(uint8_t *)v8 = *(uint8_t *)v8 & rol8(254, v7 & 0x1f);
                    if (v4->f0x6_8 != 0) {
                        v5 = a1->f0x2c_32;
                        v4 = (void *)v4 + 8;
                        continue;
                    }
                }
                v9 = a1->f0x2c_32;
                v10 = (void *)v4 + 8;
                v11 = (v9 << 3) + a1->f0x30_64;
                if ((uint64_t)v10 != v11) {
                    do {
                        *(uint64_u *)(v10 - 8) = *(uint64_u *)v10;
                        v10 = v10 + 8;
                    } while ((uint64_t)v10 != v11);
                    v9 = a1->f0x2c_32;
                }
                v12 = (uint32_t)v9 - 1;
                a1->f0x2c_32 = v12;
                v5 = v12;
            } else {
                v4 = (void *)v4 + 8;
            }
        } while ((uint64_t)v4 != ((uint64_t)v5 << 3) + a1->f0x30_64);
        v13 = a1->f0x1c_32;
        if (v13 == 0) goto L_b16;
        v3 = v13;
    }
    v14 = 0;
    do {
        v15 = *(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + (v14 << 3)) + 8);
        if (v15 == NULL) goto continue_b15;
        v16 = local_a5;
        v17 = *(uint8_t *)(v15->f0x38_64 + 210);
        if (v16 == -1 || v17 == (uint32_t)v16) {
            sub_1406539d0(a1, (void *)v15 + 64, v15, v15->f0x100_32, v17);
            v3 = a1->f0x1c_32;
        }
    continue_b15:
        v14 = v14 + 1;
    } while (v14 < v3);
L_b16:
    v18 = local_a5;
    if (v18 == -1) {
        a1->f0x2d8_8 = 0;
    } else {
        v19 = (uint64_t)a1 + ((uint32_t)v18 >> 3) + 728;
        *(uint8_t *)v19 = *(uint8_t *)v19 & rol8(254, v18 & 0x1f);
    }
    return;
}

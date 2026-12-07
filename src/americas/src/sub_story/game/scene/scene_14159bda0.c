#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159bda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/audio/audio_1414d4420.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"

void sub_14159bda0(struct s_14159bda0_0 *a1, uint32_t a2, uint8_t a3)
{
    int32_t v1, v5, v13;
    uint32_t v2, v3, v6, v7, v10, v12;
    struct s_14159bda0_35 *v4;
    struct s_14159bda0_32 *v8;
    uint8_t v9;
    struct s_14159bda0_33 *v11;

    v1 = a1->f0x1c_32;
    if (v1 < 1) {
        return;
    }
    if (a3 == 0) {
        v2 = v1;
        v3 = 0;
        do {
            if (v2 <= v3) {
                v4 = NULL;
            } else {
                v4 = *(ptr_u *)(a1->f0x20_64 + ((uint64_t)v3 << 3));
            }
            if ((v4->f0xfc_8 & 1) != 0) goto continue_b24;
            if ((uint8_t)sub_14526dfb0(v4) == 0 && v4->f0x28_64 == 0) {
                v3 = (uint32_t)sub_1414d4420(a1, v3, a2, 0);
                v2 = a1->f0x1c_32;
            }
        continue_b24:
            v5 = v3 + 1;
            v3 = v5;
        } while ((int32_t)v3 < (int32_t)v2);
    } else {
        v6 = v1;
        v7 = 0;
        do {
            if (v6 <= v7) {
                v8 = NULL;
            } else {
                v8 = *(ptr_u *)(a1->f0x20_64 + ((uint64_t)v7 << 3));
            }
            v9 = v8->f0xfc_32;
            if ((v9 & 1) != 0) goto continue_b9;
            if ((uint8_t)sub_14526dfb0(v8) != 0) goto continue_b9;
            if (v8->f0x28_64 != 0) goto continue_b9;
            if ((v9 & 2) != 0) {
                v10 = v8->f0xc0_32;
                if (v10 != 0x1ffff) {
                    v11 = *(ptr_u *)&g_14abbe2e8;
                    v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
                    if ((~v12 & v11->f0x30_32) == 0) {
                        if ((v12 & 0x7fe0000) == (v10 & 0xfffe0000) && v11->f0x0_64 != 0) {
                            if ((*(uint8_t *)(v8->f0x10_64 + 20) & 4) != 0) goto continue_b9;
                        }
                    }
                }
            }
            v7 = (uint32_t)sub_1414d4420(a1, v7, a2, 0);
            v6 = a1->f0x1c_32;
        continue_b9:
            v13 = v7 + 1;
            v7 = v13;
        } while ((int32_t)v7 < (int32_t)v6);
    }
    return;
}

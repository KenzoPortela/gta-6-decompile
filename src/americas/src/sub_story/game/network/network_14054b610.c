#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14054b610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/audio/audio_1414d4420.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_1452fb970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/network/network_1456c86a0.h"

void sub_14054b610(struct s_14054b610_0 *a1)
{
    struct s_1452fbe00_1 *v1;
    int32_t v2, v10, v11, v24, v25;
    uint32_t v3, v4, v7, v9, v12, v13, v16, v18, v19, v22, v23;
    struct s_14054b610_35 *v5;
    uint8_t v6, v15;
    struct s_14054b610_36 *v8;
    struct s_14054b610_32 *v14;
    struct s_14054b610_33 *v17;
    uint64_t v20;
    struct s_14054b610_34 *v21;

    v1 = (struct s_1452fbe00_1 *)sub_144f3f020(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = a1->f0x1c_32;
    if (v2 < 1) {
        return;
    }
    if (v1 == NULL) {
        v3 = v2;
        v4 = 0;
        for (;;) {
            if (v3 <= v4) {
                v5 = NULL;
            } else {
                v5 = *(ptr_u *)(a1->f0x20_64 + ((uint64_t)v4 << 3));
            }
            v6 = v5->f0xfc_32;
            if ((v6 & 2) != 0) {
                v7 = v5->f0xc0_32;
                if (v7 != 0x1ffff) {
                    v8 = *(ptr_u *)&g_14abbe2e8;
                    v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
                    if ((~v9 & v8->f0x30_32) == 0) {
                        if ((v9 & 0x7fe0000) == (v7 & 0xfffe0000) && v8->f0x0_64 != 0) goto L_b30;
                    }
                }
                sub_1456c86a0(v5, a1->f0x8_64 & 0xfffffffffffffff0);
                goto L_b32;
            }
        L_b30:
            if ((v6 & 1) != 0) {
                v4 = (uint32_t)sub_1414d4420(a1, v4, 0, 1);
            }
        L_b32:
            v10 = a1->f0x1c_32;
            v11 = v4 + 1;
            if (v11 >= v10) {
                return;
            }
            v3 = v10;
            v4 = v11;
        }
    }
    v12 = v2;
    v13 = 0;
    do {
        if (v12 <= v13) {
            v14 = NULL;
        } else {
            v14 = *(ptr_u *)(a1->f0x20_64 + ((uint64_t)v13 << 3));
        }
        v15 = v14->f0xfc_32;
        if ((v15 & 2) != 0) {
            v16 = v14->f0xc0_32;
            if (v16 != 0x1ffff) {
                v17 = *(ptr_u *)&g_14abbe2e8;
                v18 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)(v16 & 0x1ffff) << 2));
                if ((~v18 & v17->f0x30_32) == 0) {
                    if ((v18 & 0x7fe0000) == (v16 & 0xfffe0000) && v17->f0x0_64 != 0) goto L_b10;
                }
            }
            sub_1456c86a0(v14, a1->f0x8_64 & 0xfffffffffffffff0);
            goto continue_b16;
        }
    L_b10:
        if ((v15 & 1) == 0) goto continue_b16;
        v19 = v14->f0xc0_32;
        if (v19 == 0x1ffff) {
            v20 = 0;
        } else {
            v21 = *(ptr_u *)&g_14abbe2e8;
            v22 = v19 & 0x1ffff;
            v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
            if ((~v23 & v21->f0x30_32) != 0) {
                v20 = 0;
            } else if ((v23 & 0x7fe0000) != (v19 & 0xfffe0000)) {
                v20 = 0;
            } else {
                v20 = v22 * v21->f0x8_32 + v21->f0x0_64;
            }
        }
        if (*(uint64_u *)sub_1452fb970(v1, v20) == 0) {
            v13 = (uint32_t)sub_1414d4420(a1, v13, 0, 1);
        }
    continue_b16:
        v24 = a1->f0x1c_32;
        v25 = v13 + 1;
        v12 = v24;
        v13 = v25;
    } while ((int32_t)v13 < (int32_t)v12);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414b4240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/peds/peds_140577b10.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/task/ai_142d09b70.h"

void sub_1414b4240(struct s_1414b4240_0 *a1, struct s_1414b4240_1 *a2)
{
    uint32_t v1, v3, v4, v9, v11, v12, v17, v19, v20;
    struct s_1414b4240_32 *v2;
    uint64_t v5, v6, v8, v13, v14, v16, v21, v22, v24;
    struct s_1414b43f0_1 *v7;
    struct s_1414b4240_33 *v10;
    struct s_1414b43f0_1 *v15;
    struct s_1414b4240_34 *v18;
    struct s_1414b43f0_1 *v23;

    if (a1 == NULL) {
        return;
    }
    v1 = a2->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = v2->f0x0_64;
            if (v5 != 0) {
                v6 = v3 * v2->f0x8_32;
                v7 = (struct s_1414b43f0_1 *)sub_1403010a0(a1->f0x20_64, a1->f0x28_16, a2->f0x4_32);
                if (v7 != NULL) {
                    v8 = v5 + v6;
                    a2->f0x8_32 = *(uint32_u *)sub_1400230a0(v7);
                    sub_1414b43f0(v8, v7);
                }
            }
        }
    }
    v9 = a2->f0xc_32;
    if (v9 != 0x1ffff) {
        v10 = *(ptr_u *)&g_14abb6918;
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
            v13 = v10->f0x0_64;
            if (v13 != 0) {
                v14 = v11 * v10->f0x8_32;
                v15 = (struct s_1414b43f0_1 *)sub_1403010a0(a1->f0x20_64, a1->f0x28_16, a2->f0x10_32);
                if (v15 != NULL) {
                    v16 = v13 + v14;
                    a2->f0x14_32 = *(uint32_u *)sub_1400230a0(v15);
                    sub_1414b43f0(v16, v15);
                }
            }
        }
    }
    v17 = a2->f0x18_32;
    if (v17 == 0x1ffff) {
        return;
    }
    v18 = *(ptr_u *)&g_14abb6918;
    v19 = v17 & 0x1ffff;
    v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
    if ((~v20 & v18->f0x30_32) == 0 && (v20 & 0x7fe0000) == (v17 & 0xfffe0000)) {
        v21 = v18->f0x0_64;
        if (v21 != 0) {
            v22 = v19 * v18->f0x8_32;
            v23 = (struct s_1414b43f0_1 *)sub_1403010a0(a1->f0x20_64, a1->f0x28_16, a2->f0x1c_32);
            if (v23 != NULL) {
                v24 = v21 + v22;
                a2->f0x20_32 = *(uint32_u *)sub_1400230a0(v23);
                sub_1414b43f0(v24, v23); return;
            }
        }
    }
    return;
}

void sub_1414b43f0(uint64_t a1, struct s_1414b43f0_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1414b4400(a1, a2->f0x4_32); return;
}

void sub_1414b4400(uint64_t a1, uint32_t a2)
{
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(uint64_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_142d09fe0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_20);
    return;
}

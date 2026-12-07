#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b1c740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_14522d140.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"
#include "americas/src/sub_story/game/text/text_14599fa90.h"
#include "americas/src/sub_story/game/physics/physics_145ba6530.h"

void sub_145b1c740(struct class_1463bf710 *a1)
{
    struct s_145b1c740_32 *v1;
    struct s_145b1c740_33 *v2;
    uint32_t v3, v6, v8, v9;
    uint64_t v4, v7;
    struct s_14598fe20_1 *v5;
    struct s_145b1c740_35 *v10;
    uint8_t local_98[48];
    uint8_t local_68[56];

    v1 = (struct s_145b1c740_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145b1c740_33 *)sub_144f3f020(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_145b1c860(v1, (void *)a1 + 340, (void *)a1 + 432, (void *)a1 + 488); return;
    }
    if ((a1->f0x131_8 & 0x10) != 0) {
        v3 = (uint32_t)sub_14522d140(v2, local_68, 6, 1, 0);
        if (v3 == 0) {
            sub_145b1c860(v1, (void *)a1 + 340, (void *)a1 + 432, (void *)a1 + 488); return;
        }
        v4 = 0;
        do {
            v5 = *(ptr_u *)(local_98 + (v4 << 3) + 48);
            if (v5 != NULL) {
                sub_145ba6850(a1, v5);
            }
            v4 = v4 + 1;
        } while (v3 != v4);
    } else {
        v6 = a1->f0x16c_32;
        if (v6 == 0) {
            sub_145b1c860(v1, (void *)a1 + 340, (void *)a1 + 432, (void *)a1 + 488); return;
        }
        v7 = 0;
        v8 = v6;
        do {
            v9 = *(uint32_u *)(sub_140081ac0(v2->f0x30_64, v2->f0x40_64, *(uint32_u *)((void *)a1 + (v7 << 2) + 368)) + 8);
            v10 = (struct s_145b1c740_35 *)sub_144de7c70(v9);
            if (v10 != NULL && ((uint32_t)28 >> (v10->f0x30_32 & 0x1f)) & 1) {
                sub_145ba6850(a1, v10);
                v8 = a1->f0x16c_32;
            }
            v7 = v7 + 1;
        } while (v7 < v8);
    }
    sub_145b1c860(v1, (void *)a1 + 340, (void *)a1 + 432, (void *)a1 + 488); return;
}

void sub_145b1c860(struct s_145b1c860_0 *a1, struct s_14598fe20_0 *a2, struct s_145b1c860_2 *a3, void *a4)
{
    uint32_t v1, v4, v7, v9, v10;
    struct s_145b1c860_32 *v2;
    void *v3, *v11, *v12;
    uint64_t v5;
    struct s_145b1c860_33 *v6;
    struct s_145b1c860_34 *v8;
    uint8_t local_58[20];

    *(uint32_u *)a4 = 0;
    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_145b1c860_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)a3 + 8;
    v4 = 0;
    v5 = (uint64_t)v1 << 4;
    do {
        v6 = (struct s_145b1c860_33 *)sub_140533e30(v2->f0x17c_32, v2->f0x180_64, v3);
        if (v6 == NULL) goto continue_b5;
        v7 = v6->f0x18_32;
        if (v7 != 0x1ffff) {
            v8 = *(ptr_u *)&g_14abbe2e8;
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) == 0) {
                if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                    v11 = (void *)v8->f0x0_64;
                    if (v11 != NULL) {
                        sub_14598fe20(a2, v11 + v9 * v8->f0x8_32);
                        goto continue_b5;
                    }
                }
            }
        }
        *(uint128_t *)local_58 = *(uint128_u *)v3;
        *(uint32_u *)&local_58[16] = 0;
        if ((uint32_t)sub_14599fa90(v2, local_58) != -1) {
            v12 = a4 + ((uint64_t)(v4 >> 5) << 2);
            *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
        }
    continue_b5:
        v3 = v3 + 16;
        v4 = v4 + 1;
        v5 = v5 - 16;
    } while (v5 != 0);
    return;
}

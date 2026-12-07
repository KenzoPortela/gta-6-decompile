#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142098fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_1400709b0.h"
#include "americas/src/sub_story/game/scene/scene_1400709f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/camera/camera_140dd2cf0.h"
#include "americas/src/sub_story/game/network/network_141626510.h"
#include "americas/src/sub_story/game/peds/peds_141bdd7a0.h"
#include "americas/src/sub_story/game/network/network_143de05b0.h"
#include "americas/src/sub_story/game/network/network_144045fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142098fb0(struct s_142098fb0_0 *a1, uint8_t a2, struct s_143de06c0_0 *a3)
{
    void *v1, *v9, *v21;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v13, v15, v16, v17;
    uint64_t v8, v12, v14, v18, v19, v20;
    uint8_t local_40[8];

    if ((a2 & 0x20) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((uint8_t)sub_143de06c0(a3, a1, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208)) != 0) {
            return;
        }
    }
    v1 = (void *)a1 + 792;
    sub_140004b40(v1);
    v2 = a1->f0x304_32;
    if (v2 == a1->f0x300_32) {
        if (v2 == 0) {
            v3 = v2;
            v4 = v2 + 1;
        } else {
            v5 = a1->f0x310_32;
            if (v5 == 4) {
                v3 = v2;
                v4 = v2 + 1;
            } else {
                sub_140644b10(local_40, v5);
                a1->f0x310_32 = 4;
                sub_141626580(a1->f0x308_64);
                sub_140644920(local_40);
                v6 = a1->f0x304_32;
                v7 = v2 + 1;
                if (v6 != a1->f0x300_32) {
                    v8 = v6;
                    v9 = (void *)a1->f0x308_64;
                    v4 = v7;
                    goto L_b13;
                }
                v3 = v6;
                v4 = v7;
            }
        }
        v10 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
        v11 = a1->f0x304_32;
        if (v11 != 0) {
            memcpy(v9, a1->f0x308_64, (uint64_t)v11 << 3);
        }
        v12 = a1->f0x308_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x308_64 = (uint64_t)v9;
        a1->f0x300_32 = v10;
        v8 = a1->f0x304_32;
    L_b13:
        a1->f0x304_32 = v8 + 1;
        *(ptr_u *)(v9 + ((uint64_t)(uint32_t)v8 << 3)) = a3;
        v13 = a1->f0x300_32;
        v14 = v13 - v4;
        if (v13 > v4) {
            memset(((uint64_t)v4 << 3) + a1->f0x308_64, 0, v14 << 3);
            v15 = a1->f0x300_32;
        } else {
            v15 = v13;
        }
        if (v15 == 0) {
            sub_144d9dab0(v1); return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1->f0x310_32 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208);
        v16 = a1->f0x314_32;
        if (v16 != 0) {
            v17 = v16 - 1;
            if (v17 > 3) {
                sub_144d9dab0(v1); return;
            }
            switch ((uint64_t)v17) {
            case 0:
                v18 = (uint64_t)a1->f0x300_32 << 3;
                sub_144046b90(a1->f0x308_64, v18, v18 + 2);
                break;
            case 1:
                sub_1400709b0(a1->f0x308_64, (uint64_t)a1->f0x300_32 << 3);
                break;
            case 2:
                sub_141bdd7a0(a1->f0x308_64, (uint64_t)a1->f0x300_32 << 3);
                break;
            case 3:
                v19 = (uint64_t)a1->f0x300_32 << 3;
                sub_144046bd0(a1->f0x308_64, v19, v19 + 2);
                break;
            default:
                __unreachable();
            }
        } else {
            v20 = (uint64_t)a1->f0x300_32 << 3;
            sub_1400709f0(a1->f0x308_64, v20, v20 + 2);
        }
    } else {
        v21 = (void *)a1->f0x308_64;
        a1->f0x304_32 = v2 + 1;
        *(ptr_u *)(v21 + ((uint64_t)v2 << 3)) = a3;
    }
    sub_144d9dab0(v1); return;
}

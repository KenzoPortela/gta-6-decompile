#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142da0e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_1400c7b00.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/network/network_1414796c0.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/renderer/renderer_14286fd60.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void sub_142da0e70(struct s_142da0e70_0 *a1, struct s_142da0e70_1 *a2, uint32_t a3, struct s_142da0e70_3 *a4, uint32_t a5, uint8_t a6)
{
    uint64_t rbx;
    uint8_t v1, v14, v16;
    uint32_t v2, v3, v4, v8, v9;
    uint64_t v5, v6, v11, v12, v13, v17;
    struct s_142da0e70_32 *v7;
    struct s_142da0e70_33 *v10;
    struct s_142da0e70_1 *v15;

    v1 = a6;
    v2 = a5;
    v3 = (rbx & 0xffffffffffffff00) | v1;
    if ((uint8_t)sub_142800d50(a2) != 0) {
        return;
    }
    v4 = a1->f0x60_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        v6 = 0;
    } else {
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = v7->f0x30_32;
            v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
            v6 = (((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0;
        }
    }
    v10 = (struct s_142da0e70_33 *)sub_1428713e0(a2->f0x9c_32);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = sub_142871450(v10->f0x4_32);
    }
    if (a4 != NULL) {
        v12 = VCALL(a4, 34)(a4);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 39))(a4, a2)   != 0) {
            return;
        }
        v13 = VCALL(a4, 38)(a4, a3);
        v14 = a2->f0x30_8;
        if (v14 == 3) {
            v15 = a2;
        } else {
            if (v14 != 2) goto L_b14;
            v15 = (struct s_142da0e70_1 *)sub_144eb3750(a2->f0x9c_32);
            v13 = (uint32_t)v13;
        }
        if (((v15 == NULL) | (uint8_t)v13) == 0 && a4->f0x68_32 == 9 && *(uint32_u *)&g_146d3189c != 4) {
            if ((uint8_t)sub_1427fe400(sub_1406efeb0(a1->f0x8_64), v15, 1) > 18) goto L_b15;
            sub_1414796c0(a2, v1); return;
        }
    L_b14:
        if ((uint8_t)v13 == 0) {
            sub_1414796c0(a2, v1); return;
        }
    L_b15:
        v16 = ror8((uint8_t)((uint8_t)a3 - 2), 1);
        if (v16 <= 7) {
            switch ((uint64_t)v16) {
            case 0:
                if (a2->f0x30_8 != 3) {
                    sub_1414796c0(a2, v1); return;
                }
                v17 = VCALL(a4, 44)(a4, a2);
                break;
            case 1:
                if (a2->f0x30_8 != 2) {
                    sub_1414796c0(a2, v1); return;
                }
                v17 = VCALL(a4, 43)(a4, a2);
                break;
            case 2: case 4: case 5: case 6:
                goto L_b30;
            case 3:
                v17 = VCALL(a4, 46)(a4, a2, 1);
                break;
            case 7:
                if ((a2->f0xb1_8 & 8) == 0) goto L_b30;
                sub_1414796c0(a2, v1); return;
            default:
                __unreachable();
            }
            if ((uint8_t)v17 == 0) {
                sub_1414796c0(a2, v1); return;
            }
        }
    L_b30:
        VCALL(a4, 47)(a4, a2, v3, 0, (uint8_t)v12 ^ 1, v2);
        return;
    }
    if (((v6 == (uint64_t)a2) | (uint8_t)v11) != 0) {
        return;
    }
    sub_1414796c0(a2, v1); return;
}

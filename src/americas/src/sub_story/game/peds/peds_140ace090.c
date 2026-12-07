#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ace090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14013ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a440.h"
#include "americas/src/sub_story/game/physics/physics_1401dd680.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_142788400.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144fdde80.h"
#include "americas/src/sub_story/game/renderer/renderer_144ffef50.h"

uint64_t sub_140ace090(struct s_140ace090_0 *a1, struct s_140ace090_1 *a2)
{
    struct s_140ace090_36 *v1;
    struct s_140ace090_0 *v2;
    uint32_t v3, v6;
    struct s_140ace090_32 *v4;
    struct s_140ace090_33 *v5, *v7;
    uint64_t v8, v10, v14;
    void *v9, *v11, *v13, *v15;
    int32_t v12;

    v1 = (struct s_140ace090_36 *)sub_1401dd6b0(a2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = *(ptr_u *)&g_14a922bd0;
    v1 = (struct s_140ace090_36 *)sub_14015a440(a2);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_140ace090_32 *)sub_144fff0e0(v3);
    if (v4 == NULL) {
        if (a2->f0x30_8 != 4) goto L_b10;
        v5 = (struct s_140ace090_33 *)a2->f0x20_64;
        if (v5 == NULL || (v5->f0x54_8 & 4) == 0) goto L_b10;
        if ((uint8_t)sub_144fdde80(v3) != 0) {
            a2 = (struct s_140ace090_1 *)(*(uint64_u *)(sub_144fff0e0(v3) + 8) & 0xfffffffffffffff0);
            v1 = (struct s_140ace090_36 *)sub_1401dd6b0(a2);
            if ((uint8_t)(uint64_t)v1 == 0) {
                return (uint64_t)v1;
            }
            for (;;) {
                v1 = (struct s_140ace090_36 *)sub_14015a440(a2);
                if ((uint8_t)(uint64_t)v1 != 0) {
                    return (uint64_t)v1;
                }
                v6 = a2->f0x9c_32;
                v4 = (struct s_140ace090_32 *)sub_144fff0e0(v6);
                if (v4 != NULL) {
                    a1 = v2;
                    goto L_b5;
                }
                if (a2->f0x30_8 == 4) {
                    v7 = (struct s_140ace090_33 *)a2->f0x20_64;
                    if (v7 != NULL && (v7->f0x50_64 & 0x400000000) != 0) {
                        if ((uint8_t)sub_144fdde80(v6) == 0) break;
                        goto continue_140ace216;
                    }
                }
                a1 = v2;
                goto L_b10;
            continue_140ace216:
                a2 = (struct s_140ace090_1 *)(*(uint64_u *)(sub_144fff0e0(v6) + 8) & 0xfffffffffffffff0);
                v1 = (struct s_140ace090_36 *)sub_1401dd6b0(a2);
                if ((uint8_t)(uint64_t)v1 == 0) {
                    return (uint64_t)v1;
                }
            }
        }
        v1 = (struct s_140ace090_36 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a2, 27, 0, 1, 5);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v8 = v1->f0x70_64;
        v9 = (void *)(((uint64_t)v1 + 31) & 0xfffffffffffffff0);
        if (v8 != 0) {
            ((fn_t)v8)(v9);
        }
        if (v9 != NULL) {
            *(ptr_u *)(v9 + 8) = a2;
        }
        v1->f0x60_64 = (uint64_t)sub_142788400;
        v1->f0x68_64 = (uint64_t)sub_1408d04c0;
        v1->f0x70_64 = (uint64_t)sub_140004380;
        return (uint64_t)sub_142788400;
    }
L_b5:
    v10 = sub_14013ee80(a1, a2);
    if (v10 != 0) {
        v4->f0x12_16 = (((uint32_t)v10 - (uint32_t)(uint64_t)a1 - 16) >> 5) * 0xffff8ba3;
    }
L_b10:
    v11 = (void *)a1 + 0x23118;
    sub_140004b40(v11);
    v12 = a1->f0x23110_32;
    v13 = (void *)a1 + 0x1f110;
    v14 = (int64_t)v12 << 3;
    v15 = (void *)a1 + v14 + 0x1f110;
    if (v12 != 0) {
        while (*(uint64_u *)v13 != (uint64_t)a2) {
            if (v14 == 8) {
                v13 = v15;
                break;
            }
            v13 = v13 + 8;
            v14 = v14 - 8;
        }
    }
    if (v12 != 2048 && v13 == v15) {
        a1->f0x23110_32 = v12 + 1;
        *(ptr_u *)v15 = a2;
    }
    return sub_144d9dab0(v11);
}

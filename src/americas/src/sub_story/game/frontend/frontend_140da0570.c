#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140da0570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/script/script_1400c7b00.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/audio/audio_14282dc20.h"
#include "americas/src/sub_story/game/peds/peds_142da0e70.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1df0.h"

void sub_140da0570(struct s_140da05c0_0 *a1)
{
    struct s_140da0570_32 *v1;
    struct s_140da0570_33 *v2;
    uint64_t v3;

    v1 = (struct s_140da0570_32 *)sub_1451d1df0();
    if (((v1 == NULL) | ((uint8_t)sub_1403132d0() ^ 1)) == 0) {
        v2 = (struct s_140da0570_33 *)v1->f0x60_64;
        if (v2 != NULL) {
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | (v2->f0xdb_8 & 1);
            sub_140da05c0(a1, v3, (uint32_t)v3); return;
        }
    }
    v3 = 0;
    sub_140da05c0(a1, v3, (uint32_t)v3); return;
}

void sub_140da05c0(struct s_140da05c0_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_140da05c0_32 *v1;
    bool v2;
    struct s_140da05c0_33 *v3;
    uint8_t v4;
    uint128_t v5;
    struct s_140da05c0_34 *v6;
    int32_t v7, v9, v11;
    uint32_t v8, v10, v12, v15;
    void *v13, *v14;

    v1 = (struct s_140da05c0_32 *)sub_1406efeb0(a1->f0x8_64);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = a2 != 0;
    if (v2) {
        *(uint32_u *)&g_147c32fa4 = 0;
        v3 = (struct s_140da05c0_33 *)sub_1451d1df0();
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 34))(v3);
        }
    } else {
        v3 = (struct s_140da05c0_33 *)sub_1451d1df0();
        if (v3 == NULL) {
            return;
        }
        v4 = 0;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_140d0ca20)(v1,   &v5);
    v6 = *(ptr_u *)&g_14abbe8c8;
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x10_32;
    if (v7 < 1) {
        return;
    }
    v8 = *(uint32_u *)&g_147c32fa4;
    v9 = f32_to_i32_trunc(f32_round_ceil(f32_min_x86(*(float_u *)&g_14a943774 * 10.0f, 1.0f) * (float)(int64_t)(uint64_t)(uint32_t)v7));
    v10 = v8;
    v11 = 0;
    for (;;) {
        v12 = v10 & 0x1ffff;
        v13 = (void *)v6->f0x0_64;
        if (((v13 == NULL) | ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v12 << 2)) & v6->f0x30_32) != 0)) == 0) {
            v14 = v13 + v12 * v6->f0x8_32;
            if ((uint8_t)a3 != 0) {
                if ((uint8_t)sub_144ebbeb0(v14) == 0) goto L_b13;
            }
            sub_142da0e70(a1, v14, (__clobbered_r8 & 0xffffffffffffff00) | 4, v3, (uint32_t)v5, v4);
            v11 = v11 + 1;
            if (*(uint8_t *)(v14 + 250) == 5) {
                sub_14282dd70(v14);
            }
        }
    L_b13:
        v15 = *(uint32_u *)&g_147c32fa4 + 1;
        *(uint32_u *)&g_147c32fa4 = v15;
        if (v11 == v7) {
            *(uint32_u *)&g_147c32fa4 = v8;
            break;
        }
        if (v15 != v6->f0xc_32) {
            if (v2) {
                v10 = v15;
                continue;
            }
            v10 = v15;
        } else {
            *(uint32_u *)&g_147c32fa4 = 0;
            if (a2 != 0) break;
            v10 = 0;
        }
        if (v8 == v10) break;
        if (v11 >= v9) break;
    }
    return;
}

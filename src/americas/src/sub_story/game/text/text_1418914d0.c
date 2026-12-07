#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418914d0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c95a0.h"
#include "americas/src/sub_story/game/system/system_14047cbb0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/text/text_141891660.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_1418914d0(struct s_1418914d0_0 *a1, int32_t a2, int32_t a3)
{
    uint32_t v1, v5, v10, v12, v14;
    struct s_1418914d0_33 *v2;
    struct s_1418914d0_34 *v3;
    struct s_1418914d0_36 *v4;
    struct s_1418914d0_38 *v6;
    int32_t v7, v8, v15;
    struct s_1418914d0_39 *v9;
    struct s_1418914d0_40 *v11;
    uint64_t v13, v16;
    struct s_1418914d0_37 *v17;

    v1 = *(uint32_u *)(sub_145310cd0(a1->f0x8_64) + 156);
    v2 = (struct s_1418914d0_33 *)sub_14523f870(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1418914d0_34 *)sub_1450ab140(v2, 0xffffffff, 1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1418914d0_36 *)sub_14047cbb0(*(uint32_u *)(v3->f0x10_64 + 40));
    if (v4 == NULL) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 13))(v4)   != 1) {
        return;
    }
    v5 = v3->f0x20_32;
    sub_141891660(a1, v5);
    sub_141419550(a1, v5);
    if ((uint8_t)sub_140d155e0(a1->f0x18_64) != 0) {
        v6 = (struct s_1418914d0_38 *)v2->f0x28_64;
        if (v6 == NULL) {
            v7 = 0;
            sub_141419540(a1, (uint32_t)(a2 < 0 ? v7 : a2));
            v8 = a1->f0x34_32;
            sub_140dfa360(v2, (uint32_t)(a3 > -1 ? a3 : (v7 > v8 ? v7 : v8)), 0xffffffff); return;
        }
        v9 = (struct s_1418914d0_39 *)v6->f0x28_64;
        if (v9 == NULL) {
            v7 = 0;
            sub_141419540(a1, (uint32_t)(a2 < 0 ? v7 : a2));
            v8 = a1->f0x34_32;
            sub_140dfa360(v2, (uint32_t)(a3 > -1 ? a3 : (v7 > v8 ? v7 : v8)), 0xffffffff); return;
        }
        v10 = v2->f0x11a0_32;
        v11 = (struct s_1418914d0_40 *)v9->f0xe8_64;
        if (v11 == NULL || v11->f0x8_16 == 0) {
            v12 = 0;
        } else {
            v12 = *(uint32_u *)(v11->f0x0_64 + 12);
        }
        v7 = v12 * v10;
    } else {
        v13 = *(uint64_u *)&g_146df5b88;
        v14 = v4->f0x1c_32;
        v15 = v4->f0x20_32 - v14 + 1;
        v16 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
        v17 = *(ptr_u *)&g_14aad4508;
        *(uint64_u *)&g_146df5b88 = v16;
        v7 = f32_to_i32_trunc(v17->f0x100_f32 * v17->f0xfc_f32 * (float)(int32_t)(f32_to_i32_trunc((float)v15 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v16 & 0x7fff)) + v14));
    }
    sub_141419540(a1, (uint32_t)(a2 < 0 ? v7 : a2));
    v8 = a1->f0x34_32;
    sub_140dfa360(v2, (uint32_t)(a3 > -1 ? a3 : (v7 > v8 ? v7 : v8)), 0xffffffff); return;
}

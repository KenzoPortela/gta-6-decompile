#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a48800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/audio/audio_14199e6a0.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/task/ai_143b7e0b0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/peds/peds_14546cbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a48a70.h"

void sub_145a48800(struct class_14652e0f0 *a1, struct s_145a48800_1 *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_145a48800_32 *v2;
    struct s_145a48800_33 *v6;
    struct s_145a48800_34 *v7;
    uint64_t v8, v9;

    if ((uint8_t)sub_1419dbe60(a1, a2) != 0) {
        return;
    }
    v1 = a1->f0x9c8_32;
    if (__builtin_expect(!!(v1 != 4), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_14546cbb0(a2->f0x9c_32) != 0), 0)) {
            return;
        }
        if ((uint8_t)sub_145a489d0(a1) == 0) {
            return;
        }
        if (__builtin_expect(!!(v1 == 0), 0)) {
            sub_1419dbd80(a1); return;
        }
    }
    v2 = (struct s_145a48800_32 *)a1->f0x20_64;
    if (((v2 == NULL) | (a1->f0x68_32 == 0)) == 0 && (a1->f0xca_8 & 1) == 0) {
        v3 = v2->f0xd0_32;
        if ((v3 & 0x7ff) != 153) {
            return;
        }
        v4 = (int32_t)(v3 << 7) >> 25;
        if (v4 > 4) {
            return;
        }
        if (!(((uint32_t)25 >> (v4 & 0x1f)) & 1)) {
            return;
        }
    }
    v5 = a1->f0x820_64;
    if (__builtin_expect(!!(!(a1->f0xd4_f32 >= *(float_u *)&g_149298a78) && (v5 & 0x200) == 0 && (a1->f0x838_32 & 0x2000000) == 0), 1)) {
        return;
    }
    if (!((v5 >> 11) & 1)) {
        v6 = (struct s_145a48800_33 *)a1->f0x3c0_64;
        if (v6 != NULL) {
            v7 = (struct s_145a48800_34 *)sub_144ed0b20(v6->f0xc_32);
            if (v7 != NULL && (v7->f0x215_8 & 2) != 0 && (int32_t)v7->f0x208_32 < 3) goto L_b18;
        }
        if ((uint8_t)sub_14199ebf0(a1) == 0 && (int8_t)a1->f0x839_8 >= 0) {
            sub_14020d670(a1, sub_145a48a70(a2), 1);
        }
    }
L_b18:
    if ((int8_t)a1->f0x820_8 < 0) {
        sub_1419de4b0(a1, 8); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_145a48a10(a1) != 0), 0)) {
        v8 = 14;
    } else {
        v8 = (uint8_t)sub_14199ebf0(a1) != 0 ? (uint32_t)13 : 19;
    }
    sub_1419de4b0(a1, v8);
    v9 = a1->f0x820_64;
    if (((uint8_t)v9 & 0x20) == 0) {
        a1->f0x820_64 = v9 | 0x20;
    }
    return;
}

int8_t sub_145a489d0(struct class_14652e0f0 *a1)
{
    struct s_145a489d0_32 *v1;
    uint8_t v2;

    v1 = (struct s_145a489d0_32 *)a1->f0x28_64;
    v2 = 1;
    if (((v1 == NULL) | (a1->f0x68_32 < 2)) == 0 && (v1->f0xd0_32 & 0x7fe) == 452) {
        v2 = (a1->f0xca_8 & 8) >> 3;
    }
    return v2;
}

int32_t sub_145a48a10(struct class_14652e0f0 *a1)
{
    struct s_145a48a10_32 *v1;
    struct s_145a48a10_33 *v2;

    if (__builtin_expect(!!((a1->f0x839_8 & 0x20) != 0), 1)) {
        return 0;
    }
    v1 = (struct s_145a48a10_32 *)a1->f0x10_64;
    if ((a1->f0x820_8 & 8) != 0) {
        v2 = (struct s_145a48a10_33 *)sub_1409ebe80(v1->f0x9c_32);
    } else {
        v2 = (struct s_145a48a10_33 *)sub_144fc0880(v1);
    }
    if (v2 != NULL) {
        return sub_143b847e0(a1->f0x820_64, v2->f0x9c_32);
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145796d50.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/audio/audio_1411d2e40.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c9e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

void sub_145796d50(struct class_146663950 *a1)
{
    float v1;
    uint64_t v2, v4;
    uint128_t v3;
    struct s_1403e5eb0_0 *v5;
    void *v6;
    uint32_t v7, v8;

    v1 = a1->f0xd4_f32;
    v2 = a1->f0x4c0_64;
    ((void (*)(FD_ANYARGS))sub_145796ed0)(v2,   &v3);
    if (v1 > as_f32((uint32_t)v3)) {
        if ((v2 >> 18) & 1) {
            a1->f0x31c_32 = a1->f0x310_32;
            v4 = 5;
            sub_140ecd880(a1, v4); return;
        }
        a1->f0x4c0_64 = v2 | 0x40000;
    }
    if ((uint8_t)sub_14167c9e0(a1) != 0) {
        return;
    }
    if ((uint8_t)sub_14167ccb0(a1) != 0) {
        return;
    }
    if ((uint8_t)sub_1410ea7d0(a1, 0) != 0) {
        return;
    }
    if ((uint8_t)sub_1411d2e40(a1) != 0) {
        return;
    }
    v5 = (struct s_1403e5eb0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v5 != NULL) {
        if ((uint8_t)sub_1451565c0(a1->f0x5d8_32, a1->f0x5f0_32) != 0) {
            v6 = (void *)a1 + 1432;
            if ((uint8_t)sub_1403e5eb0(v5, v6) == 0) {
                if ((uint8_t)sub_1407fb410(v5, v6) == 0) {
                    return;
                }
            }
        }
    }
    v7 = a1->f0x5d8_32;
    if (((v7 != -1) & (uint8_t)sub_1451565c0(v7, a1->f0x5f0_32)) == 1) {
        a1->f0x5d8_32 = 0xffffffff;
    }
    v8 = (uint32_t)sub_1411d2930(a1);
    if (*(uint8_t *)(g_14666d4d0 + v8) == 0) {
        if ((v8 & 0xfffffffe) == 2) {
            v4 = 14;
            sub_140ecd880(a1, v4); return;
        }
        if (v8 == 4) {
            v4 = 11;
            sub_140ecd880(a1, v4); return;
        }
    }
    v4 = 8 - (uint32_t)((a1->f0x1c9_8 & 0x40) == 0);
    sub_140ecd880(a1, v4); return;
}

void sub_145796ed0(uint64_t a1)
{
    return;
}

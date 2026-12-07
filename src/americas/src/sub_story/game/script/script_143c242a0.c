#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c242a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_143be5b60.h"
#include "americas/src/sub_story/game/task/ai_143be64b0.h"
#include "americas/src/sub_story/game/peds/peds_143be6680.h"
#include "americas/src/sub_story/game/script/script_143c24510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_14501adc0.h"
#include "americas/src/sub_story/game/task/ai_145a6af40.h"

void sub_143c242a0(struct s_143c242a0_0 *a1, void *a2, uint8_t a3, uint128_t a4, uint8_t a5)
{
    uint64_t v1, v2, v5, v10;
    struct s_143c242a0_32 *v3;
    uint8_t v4;
    uint32_t v6, v8, v15;
    struct s_140651480_0 *v7;
    struct s_143c242a0_34 *v9;
    void *v11;
    struct s_143c242a0_33 *v12;
    uint128_t v13;
    float v14;
    uint8_t local_8c[20];
    uint8_t local_78[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_78 = v1;
    *(uint64_u *)&local_78[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c242a0_32 *)sub_1407ba630(local_78);
    if (v3 == NULL) {
        return;
    }
    v4 = a5;
    v5 = sub_14501adc0(v3->f0x9c_32);
    class_1462e6510__vf70((struct class_1462e6510 *)v3, local_78);
    v6 = *(uint32_u *)&local_78[8];
    v7 = *(ptr_u *)&g_14ab56e30;
    *(uint128_u *)&local_8c[4] = *(uint128_u *)a2;
    v8 = v3->f0x9c_32;
    if ((uint8_t)sub_14501adc0(v8) == 0) {
        v9 = (struct s_143c242a0_34 *)sub_140651480(v7, v3, 47, 0, 1, 5);
        if (v9 == NULL) {
            return;
        }
        v10 = v9->f0x70_64;
        v11 = (void *)(((uint64_t)v9 + 31) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11);
        }
        if (v11 != NULL) {
            *(uint8_t *)v11 = v5;
            *(uint8_t *)(v11 + 1) = a3;
            *(uint8_t *)(v11 + 2) = v4;
            *(uint32_u *)(v11 + 4) = a4;
            *(uint32_u *)(v11 + 8) = v6;
            *(uint128_u *)(v11 + 12) = *(uint128_u *)local_8c;
            *(uint32_u *)(v11 + 28) = *(uint32_u *)&local_8c[16];
            *(ptr_u *)(v11 + 32) = v3;
        }
        v9->f0x60_64 = (uint64_t)sub_143c24510;
        v9->f0x68_64 = (uint64_t)sub_1405591b0;
        v9->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v12 = (struct s_143c242a0_33 *)sub_140adfbd0(v8);
        if ((uint8_t)v5 == 0) {
            v13 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < 0.0f), 0, 32), (uint128_t)v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), a4);
            sub_143be5b60(v12, v13);
            v12->f0x100_32 = 0x2710;
            *(uint64_u *)((void *)v12 + 368) = 0x3f8000003f800000;
            *(uint64_u *)((void *)v12 + 376) = 0x3f8000003f800000;
            sub_145a6af40(v12);
            v14 = as_f32((uint32_t)v13);
        } else {
            v14 = as_f32((uint32_t)a4);
        }
        if (v14 >= 0.0f) {
            v12->f0x11c_f32 = v14;
        }
        sub_143be6680(v12, 1, a3);
        *(uint128_t *)local_78 = *(uint128_u *)&local_8c[4];
        sub_143be64b0(v12, local_78, (v14 > 0.0f) & (a3 ^ 1), 0, 0, 0, 0);
        v15 = v12->f0x10_32;
        if ((uint8_t)((v15 & 0x20) >> 5) != v4) {
            v12->f0x10_32 = (v15 & 0xffffffdf) | ((uint32_t)v4 << 5);
            if ((v12->f0x28_64 | v12->f0x18_64) != 0) {
                ((fn_t)v12->f0x30_64)((void *)v12 + 24, 5);
            }
        }
    }
    return;
}

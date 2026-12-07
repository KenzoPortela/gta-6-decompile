#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f72100.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/audio/audio_1404a4f40.h"
#include "americas/src/sub_story/game/audio/audio_1404fe0a0.h"
#include "americas/src/sub_story/game/scene/scene_140c8b950.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_1454bfbc0.h"

struct s_141f72100_1 *class_1461de130__vf17(uint64_t a1, struct s_141f72100_1 *a2, struct s_141f72100_2 *a3)
{
    uint32_t v1, v2, v6;
    struct s_1404fea20_0 *v3;
    uint64_t v4;
    struct s_1404fea20_0 *v5;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    a2->f0x0_32 = *(uint32_u *)&g_14ab4344c;
    a2->f0x4_32 = 0xffffffff;
    if (sub_144da31b0(a3) == 0) {
        return a2;
    }
    v1 = a3->f0x164_32;
    if ((uint8_t)sub_1454bfbc0(a3, v1, &local_34) == 0 || local_34 != *(uint32_u *)&g_1475a4660 || v1 >= a3->f0xc_32) {
        if ((uint8_t)sub_1454bfbc0(a3, v1, &local_34) != 0 && local_34 == *(uint32_u *)&g_1475a4664) {
            if (v1 < a3->f0xc_32) {
                v2 = 1;
                goto L_b5;
            }
        }
        if ((uint8_t)sub_1454bfbc0(a3, v1, &local_34) != 0 && local_34 == *(uint32_u *)&g_1475a4668) {
            if (v1 < a3->f0xc_32) {
                v2 = 2;
                goto L_b5;
            }
        }
        if ((uint8_t)sub_1454bfbc0(a3, v1, &local_34) == 0 || local_34 != *(uint32_u *)&g_1475a466c) {
            return a2;
        }
        if (v1 >= a3->f0xc_32) {
            return a2;
        }
        v2 = 3;
    } else {
        v2 = 0;
    }
L_b5:
    a3->f0x164_32 = v1 + 1;
    local_30 = 0;
    local_2c = 0;
    v3 = (struct s_1404fea20_0 *)sub_144da31b0(a3);
    v4 = v2 << 2;
    sub_1404fea20(v3, *(uint32_u *)(g_1475a1b70 + v4), &local_2c);
    v5 = (struct s_1404fea20_0 *)sub_144da31b0(a3);
    sub_1404fea20(v5, *(uint32_u *)(g_1475a1b80 + v4), &local_30);
    v6 = local_2c;
    if (v6 != 0) {
        a2->f0x0_64 = ((uint64_t)local_30 << 32) | v6;
    }
    return a2;
}

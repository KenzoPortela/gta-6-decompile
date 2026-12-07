#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bcc0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_1455c4c20.h"

float sub_140040580(void)
{
    float v1, v3, v4;
    struct s_140040580_32 *v2;
    uint32_t v5;

    v1 = *(float_u *)&g_146d31b54;
    if (1.0f > v1) {
        return v1;
    }
    v2 = (struct s_140040580_32 *)sub_144e59290();
    if (v2 == NULL) {
        v3 = 1.0f;
    } else {
        v3 = v2->f0x10_f32;
        if (*(uint32_u *)&g_149e25660 != 0) {
            v3 = v3 * v2->f0x14_f32;
        }
    }
    v4 = f32_min_x86(*(float_u *)&g_146c0c148, f32_min_x86(*(float_u *)&g_146d31b58, v3));
    if ((uint8_t)sub_1455c4c20() == 0) {
        v5 = as_u32(v4);
    } else {
        v5 = as_u32(f32_max_x86(v4, *(float_u *)(*(uint64_u *)&g_14927f7a8 + 192)));
    }
    return as_f32(v5);
}

uint64_t sub_140040610(void)
{
    uint64_t v1;
    struct s_140040610_33 *v2;
    int32_t v3, v4, v6, v7, v8, v9, v11;
    struct s_140040610_34 *v5;
    float v10;

    v1 = sub_144e59360();
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32);
    v3 = (uint32_t)sub_144e4bcc0(v2->f0x5c_32, v2->f0x58_32);
    v4 = v3 < (int32_t)v1 ? (uint32_t)v3 : (uint32_t)v1;
    v5 = *(ptr_u *)&g_149283b60;
    if (v5 == NULL) {
        v6 = v4;
    } else {
        v7 = (uint32_t)sub_144e59390(v5->f0x10_32);
        v6 = v4 <= v7 ? v7 : v4;
    }
    v8 = *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12);
    v9 = v8 < v6 ? v8 : v6;
    v10 = (float)(int32_t)(v9 - (uint32_t)sub_144e59350());
    v11 = f32_to_i32_trunc(as_f32((uint32_t)sub_140040580()) * v10);
    return (uint32_t)(~(v11 >> 31) & v11);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145579fe0.h"
#include "americas/src/sub_story/game/system/system_14006aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/renderer/renderer_140f491d0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_14509fb10.h"
#include "americas/src/sub_story/game/network/network_1452d02f0.h"

void sub_145579fe0(void *a1, struct s_145579fe0_1 *a2)
{
    uint128_t v1, v4, v8, v9;
    uint64_t v2;
    float v3;
    struct s_145579fe0_32 *v5;
    struct s_145579fe0_33 *v6;
    uint8_t v7;

    if (a2->f0x2c_32 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0.0f;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(a2->f0x30_64 + (v2 << 3));
            v6 = (struct s_145579fe0_33 *)v5->f0xe0_64;
            if ((uint8_t)sub_14509fb10(v5) != 0) {
                v7 = (uint8_t)sub_144e8f2f0(v5->f0xe8_64, &g_149fd6430);
            } else {
                v7 = 0;
            }
            if ((int32_t)v6->f0xf0_32 < 0 || (v5->f0xf9_8 & 2) != 0) goto continue_b8;
            if ((v7 | (uint8_t)sub_1452d02f0(v5)) == 1) {
                v8 = *(uint128_u *)((void *)v6 + 32);
                v3 = v3 + v6->f0x2c_f32;
                v4 = v_fmuladd32x4(v_sitof32x4(pshufb(*(uint128_t *)((void *)v6 + 48), u128(0x8080800f8080800e, 0x8080800d8080800c))), v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_shuffle32x4(v8, v8, 3, 3, 3, 3)), v4);
            }
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < a2->f0x2c_32);
        *(uint128_t *)a1 = v4;
        if (!(v3 > 0.0f)) {
            return;
        }
        v9 = (uint128_t)as_u32(1.0f / v3);
        v1 = v_fmul32x4(v4, v_shuffle32x4(v9, v9, 0, 0, 0, 0));
    }
    *(uint128_t *)a1 = v1;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

float sub_1403c9130(uint32_t a1)
{
    struct s_1403c9130_32 *v1;
    struct s_1403c9130_35 *v2;
    uint32_t v3, v5, v6;
    struct s_1403c9130_36 *v4;
    struct s_1403c9130_33 *v7;
    float v8;

    v1 = (struct s_1403c9130_32 *)sub_144db7b80(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if ((*(uint8_t *)(sub_144e59150(a1) + 43) & 2) != 0) {
            return -1.0f;
        }
        v2 = (struct s_1403c9130_35 *)sub_145226dc0(a1);
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            return 180.0f;
        }
        v3 = v2->f0x664_32;
        if (v3 == 0x1ffff) {
            return 180.0f;
        }
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
        if ((~v5 & v4->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                if (__builtin_expect(!!(v4->f0x0_64 != 0), 1)) {
                    return -1.0f;
                }
            }
        }
        v6 = 0x43340000;
    } else {
        v7 = (struct s_1403c9130_33 *)v1->f0x20_64;
        v8 = v7->f0x20_f32;
        v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 != -1.0f), (uint128_t)as_u32(v8), (uint128_t)v7->f0x18_32);
    }
    return as_f32(v6);
}

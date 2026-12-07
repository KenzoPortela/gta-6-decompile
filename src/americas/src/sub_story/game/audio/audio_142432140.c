#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142432140.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_144854c30.h"
#include "americas/src/sub_story/game/audio/audio_144854c40.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

float sub_142432140(uint32_t a1)
{
    struct s_144854c40_0 *v1;
    uint64_t v2;
    uint32_t v3, v4;
    struct s_142432140_32 *v5;
    struct s_142432140_33 *v6;
    uint16_t v7;

    v1 = *(ptr_u *)(g_147594a40 + ((uint64_t)(uint8_t)sub_144e72530(a1) << 3));
    if (v1 != NULL) {
        v2 = sub_144854c40(v1);
        v3 = 0;
        v4 = 0;
        for (;;) {
            if (v3 >= (uint32_t)v2) {
                return as_f32(v4);
            }
            v5 = (struct s_142432140_32 *)sub_144854c30(v1, v3);
            if (v5 == NULL) goto continue_b8;
            v6 = (struct s_142432140_33 *)v5->f0x20_64;
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v7 = v6->f0x7_16;
            }
            v4 = as_u32(f32_max_x86(as_f32(v4), (float)(int32_t)(uint32_t)v7));
        continue_b8:
            v3 = v3 + 1;
        }
    }
    return 0.0f;
}

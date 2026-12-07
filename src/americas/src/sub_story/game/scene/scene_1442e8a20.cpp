#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442e8a20.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/frontend/frontend_140db7a60.h"
#include "americas/src/sub_story/game/audio/audio_1412a94d0.h"
#include "americas/src/sub_story/game/scene/scene_1442e89e0.h"

int8_t class_1465cb6c0::vf4(struct s_140a7ba40_1 *a2)
{
    uint64_t r9;
    struct s_140a7bac0_0 *v1;
    struct s_1442e8a20_32 *v2;
    struct s_1442e8a20_33 *v3;
    uint64_t v4, v8;
    uint128_t v5, v6, v7;
    uint8_t v9;

    v1 = (struct s_140a7bac0_0 *)a2->f0x90_64;
    v2 = (struct s_1442e8a20_32 *)sub_140a7bac0(v1);
    if (v2 == NULL) {
        v3 = (struct s_1442e8a20_33 *)sub_140db7a60(v1);
        if (v3 == NULL) {
            return 0 & (uint8_t)(uint64_t)v1;
        }
        v4 = (r9 & 0xffffffffffffff00) | this->f0x18_8;
        v5 = v3->f0x4c_32;
        v6 = this->f0x10_32;
        v7 = this->f0x14_32;
    } else {
        v4 = (r9 & 0xffffffffffffff00) | this->f0x18_8;
        v5 = (uint128_t)as_u32(f32_min_x86(v2->f0x50_f32, v2->f0x54_f32));
        v6 = this->f0x10_32;
        v7 = this->f0x14_32;
    }
    v8 = ((uint64_t)(sub_1412a94d0(v5, v6, v7, v4)));
    v9 = 1;
    return v9 & (uint8_t)(uint64_t)(uint32_t)v8;
}

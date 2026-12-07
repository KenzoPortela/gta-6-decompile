#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d943b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_14012d160.h"
#include "americas/src/sub_story/game/task/ai_140576de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b416a0.h"
#include "americas/src/sub_story/game/scene/scene_143797680.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"

int8_t class_14650c4e0::vf5(struct s_140086830_43 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v4, v9;
    struct s_145d943b0_34 *v5;
    struct s_145d943b0_35 *v6;
    struct s_145d943b0_36 *v7;
    struct s_145d943b0_37 *v8;

    v1 = a2->f0x8_8;
    v2 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), v1))) + 156);
    v3 = sub_144f47530(v2);
    if ((uint8_t)v3 == 0) {
        return (v3 & 0xffffffffffffff00) | 2;
    }
    if (this->f0x10_8 == 0) {
        v4 = sub_144f474e0(v2, v1);
        if ((uint8_t)v4 == 0) {
            return (v4 & 0xffffffffffffff00) | 2;
        }
    }
    v5 = (struct s_145d943b0_34 *)sub_1452f0240(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2) + 1616))));
    if (v5 == NULL) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    }
    v6 = (struct s_145d943b0_35 *)v5->f0x128_64;
    if (v6 == NULL || (v6->f0xb0_8 & 0x20) == 0) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    }
    v7 = (struct s_145d943b0_36 *)v5->f0x5f0_64;
    if (v7 != NULL) {
        v8 = (struct s_145d943b0_37 *)v5->f0x10_64;
        if (v8 != NULL) {
            v4 = sub_1413c4ae0(v7->f0x39_8, (uint8_t)v7->f0x678_32, v8->f0x9c_32);
            if ((uint8_t)v4 != 0) {
                return (v4 & 0xffffffffffffff00) | 2;
            }
        }
    }
    v9 = sub_141b416a0(((struct s_1413a8250_32 *)(v7)));
    v5 = (struct s_145d943b0_34 *)((v9 & 0xffffffffffffff00) | 2);
    if ((uint8_t)v9 == 0) {
        return (uint64_t)v5;
    }
    return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
}

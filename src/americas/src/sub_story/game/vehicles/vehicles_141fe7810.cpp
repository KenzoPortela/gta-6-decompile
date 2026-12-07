#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe7810.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1730.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/stats/stats_1405e6f70.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/task/ai_14532b190.h"

int8_t class_1463ae520::vf11(struct s_1404bed30_32 *a2, void *a3)
{
    void *v1;
    uint8_t v2, v7;
    struct s_141fe7810_33 *v3;
    struct s_141fe7810_34 *v4;
    uint32_t v5;
    struct s_144db9200_0 *v6;
    uint64_t v8, v10, v11, v12;
    struct s_141fe7810_32 *v9;
    uint8_t local_41;

    v1 = (void *)a2->f0xc8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((struct s_140005d90_32 *)(*(ptr_u *)(*(uint64_u *)v1 + 16)));
        v4 = (struct s_141fe7810_34 *)sub_1405e63c0(v3->f0x8_32, ((void *)(v3->f0x10_64)), this->f0x28_32);
        if (v4 == NULL) {
            v2 = 0;
        } else {
            v5 = v4->f0x4_32;
            if (v5 != 0) {
                v6 = (struct s_144db9200_0 *)v4->f0x8_64;
                v7 = 0;
                v8 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5);
                do {
                    v9 = ((struct s_141fe7810_32 *)(*(ptr_u *)v1));
                    v10 = ((uint64_t)(sub_14532b9f0(v9->f0x18_32, ((void *)(v9->f0x20_64)), v6)));
                    if (v10 == 0) goto continue_b6;
                    local_41 = 0;
                    v11 = sub_1405d1730(((struct s_14003aff0_32 *)(this)), ((void *)(v10)), a2, a3, ((uint64_t)(&local_41)));
                    if ((uint8_t)v11 != 0) {
                        return (uint8_t)((v11 & 0xffffffffffffff00) | local_41) & 1;
                    }
                    v7 = 1;
                continue_b6:
                    v6 = ((struct s_140008d40_0 *)(((char *)((void *)v6)) + 48));
                    v8 = v8 - 48;
                } while (v8 != 0);
                v12 = sub_1405d1710(((void *)(this->f0x10_64)), v7 & 1);
                return (uint8_t)v12 & 1;
            }
            v2 = 0;
        }
    }
    v12 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
    return (uint8_t)v12 & 1;
}

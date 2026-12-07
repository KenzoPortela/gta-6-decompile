#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142d3b580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/animation/animation_142d3b200.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

int32_t class_146372970::vf12(struct s_140001440_32 *a2)
{
    struct s_142d3b580_32 *v1;
    void *v2, *v4, *v9, *v10;
    int32_t v3;
    uint64_t v5, v11;
    uint8_t v6;
    struct s_142d3b580_33 *v7;
    struct s_142d3b580_34 *v8;
    uint32_t v12;

    v1 = (struct s_142d3b580_32 *)sub_144fdf400(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 768;
        sub_140004b40(((struct s_140004b40_0 *)(v2)));
        v3 = v1->f0x2fc_32;
        if (v3 < 1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
        } else {
            v4 = ((char *)((void *)v1)) + 440;
            v5 = 0;
            v6 = 1;
            do {
                v7 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v4)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v5 << 1) + 732) << 4) + 8)));
                if (v7 != NULL && v7->f0x10_32 == 45) break;
                v5 = v5 + 1;
                v6 = v5 < (uint64_t)v3;
            } while (v5 != (uint64_t)v3);
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
            if ((v6 & 1) != 0) {
                return 0;
            }
        }
    }
    v8 = (struct s_142d3b580_34 *)sub_144da10f0(a2->f0x9c_32);
    if (this->f0x28_8 != 1) {
        if (v8 == NULL) {
            return ((uint64_t)this & 0xffffffffffffff00) | 1;
        }
        v9 = (void *)v8->f0x650_64;
        v10 = (void *)v8->f0x660_64;
        v11 = 402;
        v12 = ((uint64_t)this & 0xffffffffffffff00) | 1;
    } else {
        if (v8 == NULL) {
            return ((uint64_t)this & 0xffffffffffffff00) | 1;
        }
        v9 = (void *)v8->f0x650_64;
        v10 = (void *)v8->f0x660_64;
        if (sub_145203960(v9, v10, 137, 1) != 0) {
            return 0;
        }
        v12 = ((uint64_t)this & 0xffffffffffffff00) | 1;
        if (sub_145203960(v9, v10, 132, 1) != 0) {
            return 0;
        }
        v11 = 133;
    }
    if (sub_145203960(v9, v10, v11, 1) == 0) {
        return v12;
    }
    return 0;
}

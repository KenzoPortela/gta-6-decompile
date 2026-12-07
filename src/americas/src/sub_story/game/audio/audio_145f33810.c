#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f33810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140536190.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t sub_145f33810(struct s_145f33810_0 *a1, uint8_t a2, uint64_t a3)
{
    uint64_t rsi;
    uint32_t v1, v6;
    struct s_145f33810_32 *v2;
    struct s_145f33810_33 *v3;
    struct s_145f33810_34 *v4;
    struct s_145f33810_35 *v5;

    if (((a1 == NULL) | a2) != 0) {
        return (rsi & 0xffffffffffffff00) | (uint8_t)(a1 != NULL);
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_140fdfc60(v1) == 0) {
        return 0;
    }
    v2 = (struct s_145f33810_32 *)sub_1450e1520(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145f33810_33 *)v2->f0x90_64;
    if (v3 != NULL) {
        v4 = (struct s_145f33810_34 *)v3->f0x20_64;
        if (v4 != NULL) {
            v5 = (struct s_145f33810_35 *)v4->f0x28_64;
            if (v5 != NULL) {
                v6 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                if ((uint8_t)sub_140fe1230(a1, v5->f0x10_64, (a3 & 0xffffffffffffff00) | 1) != 0) {
                    return v6;
                }
            }
        }
    }
    return 0;
}

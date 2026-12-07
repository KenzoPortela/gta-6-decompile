#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144994e50.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_14159b490.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

int8_t sub_144994e50(struct s_144994e50_0 *a1)
{
    uint32_t v1, v5;
    struct s_144994e50_33 *v2;
    struct s_144994e50_34 *v3;
    uint8_t v4;

    v1 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
    v2 = (struct s_144994e50_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return 1;
    }
    v3 = (struct s_144994e50_34 *)v2->f0x1eb0_64;
    if (v3 != NULL) {
        v4 = a1->f0x3c_8 | (uint8_t)(v3->f0x48c_8 == 0 ? (uint32_t)v3->f0x48d_8 : 1);
        a1->f0x3c_8 = v4;
        if (v4 == 0) {
            v5 = v3->f0x104_32;
            a1->f0x38_32 = v5;
            v3->f0x104_32 = 0xffffffff;
            if (v5 != -1) {
                sub_14159b490(v3, v3->f0x78_64);
            }
        }
    }
    return 1;
}
